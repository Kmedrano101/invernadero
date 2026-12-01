// Xilema en XIAO ESP32-S3. La tarea de control no depende del WiFi ni de la web.
#include <Arduino.h>
#include <DallasTemperature.h>
#include <ESPmDNS.h>
#include <OneWire.h>
#include <Preferences.h>
#include <WebServer.h>
#include <WiFi.h>
#include <Wire.h>
#include <esp_task_wdt.h>
#include "api.h"
using namespace xilema;

// Pines (XIAO ESP32-S3). Relés activos a nivel ALTO, con 10 kΩ a GND.
constexpr int P_NIVEL = D0, P_FUGA = D1, P_VBAT = D2, P_BOMBA = D3, P_SDA = D4, P_SCL = D5, P_BOTON = D7, P_MAESTRO = D8, P_FLUJO = D9, P_AGUA = D10;

static Nucleo N; static SemaphoreHandle_t mtx; static Preferences nvs; static WebServer web(80);
static OneWire ow(P_AGUA); static DallasTemperature ds(&ow);
static volatile uint32_t pulsos = 0; static volatile uint32_t ultPulso = 0;
static volatile float sAgua = NAN, sAire = NAN, sHr = NAN;
static volatile uint32_t wifiHasta = 0, horaBase = 0, horaMs = 0; static volatile bool horaOk = false, wifiPedido = false, reiniciarWifi = false;
static volatile uint32_t ponerRtc = 0; static volatile bool cfgSucia = false; static Config cfgNueva;
static String clave, ssid, pass; static bool wifiOn = false;
extern const char HTML[] asm("_binary_web_index_html_start");

static void IRAM_ATTR isrFlujo() { uint32_t t = micros(); if (t - ultPulso > 1500) { pulsos = pulsos + 1; ultPulso = t; } }   // filtra rebotes (<1500 µs)

// --- DS3231 y SHT31, acceso directo por I2C (solo desde la tarea de sensores)
static uint8_t bcd(uint8_t v) { return v / 10 * 16 + v % 10; } static uint8_t dec(uint8_t v) { return v / 16 * 10 + v % 16; }
static uint32_t dias(int y, int m, int d) { y -= m <= 2; int e = y / 400, yoe = y - e * 400, doy = (153 * (m + (m > 2 ? -3 : 9)) + 2) / 5 + d - 1, doe = yoe * 365 + yoe / 4 - yoe / 100 + doy; return e * 146097 + doe - 719468; }
static uint32_t leerRtc() {
  Wire.beginTransmission(0x68); Wire.write(0x0F); if (Wire.endTransmission() || Wire.requestFrom(0x68, 1) != 1 || (Wire.read() & 0x80)) return 0;   // el oscilador se paró
  Wire.beginTransmission(0x68); Wire.write(0); if (Wire.endTransmission() || Wire.requestFrom(0x68, 7) != 7) return 0;
  uint8_t r[7]; for (auto& x : r) x = Wire.read();
  int s = dec(r[0] & 0x7F), mi = dec(r[1] & 0x7F), h = dec(r[2] & 0x3F), d = dec(r[4] & 0x3F), mo = dec(r[5] & 0x1F), y = 2000 + dec(r[6]);
  if (s > 59 || mi > 59 || h > 23 || d < 1 || d > 31 || mo < 1 || mo > 12 || y < 2026) return 0;
  return dias(y, mo, d) * 86400 + h * 3600 + mi * 60 + s;
}
static void escribirRtc(uint32_t e) {
  time_t t = e; tm x; gmtime_r(&t, &x);
  Wire.beginTransmission(0x68); Wire.write(0); for (int v : {x.tm_sec, x.tm_min, x.tm_hour, x.tm_wday + 1, x.tm_mday, x.tm_mon + 1, x.tm_year - 100}) Wire.write(bcd(v)); Wire.endTransmission();
  Wire.beginTransmission(0x68); Wire.write(0x0F); Wire.write(0); Wire.endTransmission();
}
static uint8_t crc(const uint8_t* p) { uint8_t c = 0xFF; for (int i = 0; i < 2; i++) { c ^= p[i]; for (int b = 0; b < 8; b++) c = c & 0x80 ? c << 1 ^ 0x31 : c << 1; } return c; }
static void leerSht() {
  float t = NAN, h = NAN; uint8_t r[6];
  Wire.beginTransmission(0x44); Wire.write(0x24); Wire.write(0x00);
  if (!Wire.endTransmission()) { delay(20); if (Wire.requestFrom(0x44, 6) == 6) { for (auto& x : r) x = Wire.read(); if (crc(r) == r[2] && crc(r + 3) == r[5]) { t = -45 + 175.0f * (r[0] << 8 | r[1]) / 65535; h = 100.0f * (r[3] << 8 | r[4]) / 65535; } } }
  sAire = t; sHr = h;
}
static void tareaSensores(void*) {
  for (uint32_t k = 0;; k++) {
    if (uint32_t e = ponerRtc) { escribirRtc(e); ponerRtc = 0; }
    if (k % 30 == 0) { uint32_t e = leerRtc(); horaOk = e != 0; if (e) { horaBase = e; horaMs = millis(); } }
    if (k % 5 == 0) leerSht();
    if (k % 5 == 1) ds.requestTemperatures();
    if (k % 5 == 3) { float t = ds.getTempCByIndex(0); sAgua = t < -20 || t > 80 || t == 85 ? NAN : t; }
    vTaskDelay(pdMS_TO_TICKS(1000));
  }
}
static void tareaControl(void*) {
  esp_task_wdt_add(nullptr); uint32_t ultV = 0; float v = NAN; Persistente copia; bool escribir = false;
  for (;;) {
    Entradas e; e.ms = esp_timer_get_time() / 1000; e.horaOk = horaOk; e.epoch = horaBase + (millis() - horaMs) / 1000;
    e.nivelOk = digitalRead(P_NIVEL) == LOW; e.fuga = digitalRead(P_FUGA) != LOW;      // contactos NC a GND: un cable suelto cuenta como fallo
    e.pulsos = pulsos; e.tAgua = sAgua; e.tAire = sAire; e.hr = sHr;
    xSemaphoreTake(mtx, portMAX_DELAY);
    if (isnan(v) || millis() - ultV > 200) { uint32_t mv = 0; for (int i = 0; i < 8; i++) mv += analogReadMilliVolts(P_VBAT); float m = mv / 8000.0f * N.cfg.vFactor; v = isnan(v) ? m : v * .7f + m * .3f; ultV = millis(); }
    e.vbat = v > 5 && v < 16 ? v : NAN;
    N.tick(e);
    digitalWrite(P_BOMBA, N.out.bomba && N.out.maestro); digitalWrite(P_MAESTRO, N.out.maestro);
    if (N.guardar) { copia = N.per; N.guardar = false; escribir = true; }
    xSemaphoreGive(mtx);
    if (escribir) { nvs.putBytes("per", &copia, sizeof copia); escribir = false; }
    esp_task_wdt_reset(); vTaskDelay(pdMS_TO_TICKS(50));
  }
}
static String aleatoria() { const char* a = "abcdefghjkmnpqrstuvwxyz23456789"; String s; for (int i = 0; i < 12; i++) s += a[esp_random() % 31]; return s; }
static uint32_t minWifi() { return N.cfg.wifiMin * 60000UL; }

struct Placa : Entorno {
  bool simulado() override { return false; }
  void guardarConfig(const Config& c) override { cfgNueva = c; cfgSucia = true; }
  void ponerHora(uint32_t e) override { horaBase = e; horaMs = millis(); horaOk = true; ponerRtc = e; }
  uint32_t wifiRestante() override { int32_t r = wifiHasta - millis(); return r > 0 ? r / 1000 : 0; }
  void mantenerWifi() override { wifiHasta = millis() + minWifi(); }
  const char* ponerWifi(const std::string& s, const std::string& c) override {
    if (s.size() > 32 || (c.size() && (c.size() < 8 || c.size() > 63))) return "Red o contraseña no válidas";
    ssid = s.c_str(); pass = c.c_str(); nvs.putString("ssid", ssid); nvs.putString("pass", pass); reiniciarWifi = true; return nullptr;
  }
  const char* ponerClave(const std::string& c) override {
    if (c.size() < 10 || c.size() > 63) return "Contraseña: de 10 a 63 caracteres";
    for (char x : c) if (x < 33 || x > 126) return "Contraseña: solo letras, números y signos sin espacios";
    clave = c.c_str(); nvs.putString("clave", clave); reiniciarWifi = true; return nullptr;
  }
} ent;

static void pedir(bool post) {
  if (!web.authenticate("xilema", clave.c_str())) return web.requestAuthentication(DIGEST_AUTH, "Xilema");
  if (post && web.header("X-Xilema") != "1") return web.send(403, "application/json", "{\"error\":\"Falta cabecera\"}");
  xSemaphoreTake(mtx, portMAX_DELAY);
  Respuesta r = atender(N, ent, post ? "POST" : "GET", web.uri().c_str(), post ? std::string(web.arg("plain").c_str()) : "");
  xSemaphoreGive(mtx);
  web.sendHeader("Cache-Control", "no-store"); web.sendHeader("X-Content-Type-Options", "nosniff");
  web.send(r.codigo, r.tipo.c_str(), r.cuerpo.c_str());
}
static void wifi(bool si) {
  if (si == wifiOn) return;
  wifiOn = si;
  if (!si) { web.stop(); MDNS.end(); WiFi.softAPdisconnect(true); WiFi.disconnect(true); WiFi.mode(WIFI_OFF); setCpuFrequencyMhz(80); Serial.println("WiFi apagado"); return; }
  setCpuFrequencyMhz(240); WiFi.mode(ssid.length() ? WIFI_AP_STA : WIFI_AP);
  char n[20]; snprintf(n, sizeof n, "Xilema-%04X", (unsigned)(ESP.getEfuseMac() >> 32 & 0xFFFF));
  WiFi.softAP(n, clave.c_str()); if (ssid.length()) WiFi.begin(ssid.c_str(), pass.c_str());
  MDNS.begin("xilema"); web.begin(); Serial.printf("WiFi %s  http://192.168.4.1\n", n);
}
void setup() {
  for (int p : {P_BOMBA, P_MAESTRO}) { digitalWrite(p, LOW); pinMode(p, OUTPUT); digitalWrite(p, LOW); }   // lo primero: todo apagado
  for (int p : {P_NIVEL, P_FUGA, P_BOTON, P_FLUJO}) pinMode(p, INPUT_PULLUP);
  Serial.begin(115200); mtx = xSemaphoreCreateMutex(); nvs.begin("xilema");
  Config c; Persistente p;                         // si el tamaño no coincide (otra versión), se usan los valores por defecto
  if (nvs.getBytesLength("cfg") == sizeof c) nvs.getBytes("cfg", &c, sizeof c);
  if (nvs.getBytesLength("per") == sizeof p) nvs.getBytes("per", &p, sizeof p);
  N.iniciar(c, p);
  clave = nvs.getString("clave", ""); if (clave.length() < 10) { clave = aleatoria(); nvs.putString("clave", clave); Serial.printf("\nContraseña inicial (WiFi y web, usuario xilema): %s\n", clave.c_str()); }
  ssid = nvs.getString("ssid", ""); pass = nvs.getString("pass", "");
  Wire.begin(P_SDA, P_SCL); Wire.setTimeOut(50); ds.begin(); ds.setWaitForConversion(false);
  analogSetPinAttenuation(P_VBAT, ADC_11db); attachInterrupt(digitalPinToInterrupt(P_FLUJO), isrFlujo, FALLING);
  esp_task_wdt_init(8, true);                      // si el control se cuelga, reinicia con las salidas apagadas
  xTaskCreatePinnedToCore(tareaControl, "control", 8192, nullptr, 10, nullptr, 1);
  xTaskCreatePinnedToCore(tareaSensores, "sensores", 4096, nullptr, 2, nullptr, 1);
  const char* cab[] = {"X-Xilema"}; web.collectHeaders(cab, 1);
  web.on("/", HTTP_GET, [] { if (!web.authenticate("xilema", clave.c_str())) return web.requestAuthentication(DIGEST_AUTH, "Xilema"); web.send_P(200, "text/html; charset=utf-8", HTML); });
  web.onNotFound([] { if (web.method() == HTTP_GET) pedir(false); else if (web.method() == HTTP_POST) pedir(true); else web.send(405, "text/plain", ""); });
  wifiHasta = millis() + minWifi();
}
void loop() {
  static uint32_t pul = 0; static bool largo = false;
  if (digitalRead(P_BOTON) == LOW) {
    if (!pul) pul = millis() | 1;
    if (millis() - pul > 60 && !largo) wifiHasta = millis() + minWifi();
    if (millis() - pul > 10000 && !largo) { largo = true; clave = aleatoria(); ssid = pass = ""; nvs.putString("clave", clave); nvs.remove("ssid"); nvs.remove("pass"); Serial.printf("Contraseña nueva: %s\n", clave.c_str()); reiniciarWifi = true; }
  } else { pul = 0; largo = false; }
  if (reiniciarWifi) { reiniciarWifi = false; delay(300); wifi(false); }
  wifi((int32_t)(wifiHasta - millis()) > 0);
  if (cfgSucia) { xSemaphoreTake(mtx, portMAX_DELAY); Config c = cfgNueva; cfgSucia = false; xSemaphoreGive(mtx); nvs.putBytes("cfg", &c, sizeof c); }
  if (wifiOn) web.handleClient();
  delay(wifiOn ? 2 : 50);
}
