// Web simulada: el mismo núcleo y la misma API, con un invernadero virtual. Solo escucha en 127.0.0.1.
// Uso (desde firmware/): pio run -e sim -t exec    ->   http://localhost:8765
#include <arpa/inet.h>
#include <ArduinoJson.h>
#include <chrono>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <poll.h>
#include <sstream>
#include <string.h>
#include <strings.h>
#include <sys/socket.h>
#include <unistd.h>
#include "api.h"
using namespace xilema;

struct Planta {                                   // valores inventados, solo para ver la web en marcha
  double t = 0, pulsos = 0, deposito = 24, bat = 13.1; int vel = 60;
  bool fuga = false, sinCaudal = false, exceso = false, pegada = false, flotador = false, sinClima = false, sinHora = false, sinBat = false;
  uint32_t base = 0; double aire = 18, hr = 70, agua = 17;
  double hora() const { return fmod(base + t, 86400) / 3600; }
  void paso(double dt, const Salidas& o) {
    t += dt; double sol = fmax(0, sin((hora() - 6.5) / 13 * M_PI));
    aire = 11 + 17 * sol + sin(t / 900) * .6; hr = 82 - 42 * sol + sin(t / 700) * 2; agua += (aire * .6 + 6 - agua) * dt / 14400;
    bat += ((sol > .05 ? 13.4 + .4 * sol : 12.9) - bat) * dt / 5400;
    bool pasa = o.maestro && (o.bomba || pegada); double q = !pasa || sinCaudal ? 0 : exceso ? 2.3 : 1.04 + .04 * sin(t / 3);
    if (deposito < .5) q = 0;
    pulsos += q / 60 * dt * 5880; deposito -= q / 60 * dt * .8;   // el 20 % drena y vuelve
    if (deposito < 0) deposito = 0;
  }
  Entradas leer(bool bomba) const {
    Entradas e; e.ms = (uint64_t)(t * 1000) + 1000; e.epoch = base + (uint32_t)t; e.horaOk = !sinHora; e.nivelOk = deposito > 4 && !flotador; e.fuga = fuga; e.pulsos = (uint32_t)pulsos;
    e.tAgua = agua; e.tAire = sinClima ? NAN : aire; e.hr = sinClima ? NAN : hr; e.vbat = (sinBat ? 11.2 : bat) - (bomba ? .25 : 0); return e;
  }
};
struct EntSim : Entorno {
  Planta* p; uint32_t wifi = 900;
  bool simulado() override { return true; } void guardarConfig(const Config&) override {}
  void ponerHora(uint32_t e) override { p->base = e - (uint32_t)p->t; p->sinHora = false; }
  uint32_t wifiRestante() override { return wifi; } void mantenerWifi() override { wifi = 900; }
  const char* ponerWifi(const std::string& s, const std::string& c) override { return s.size() > 32 || (c.size() && (c.size() < 8 || c.size() > 63)) ? "Red o contraseña no válidas" : nullptr; }
  const char* ponerClave(const std::string& c) override { return c.size() < 10 || c.size() > 63 ? "Contraseña: de 10 a 63 caracteres" : nullptr; }
};
static Planta P; static Nucleo N; static EntSim E;
static std::string simJson() {
  JsonDocument d; d["vel"] = P.vel; d["deposito"] = round(P.deposito * 10) / 10; d["fuga"] = P.fuga; d["sinCaudal"] = P.sinCaudal; d["exceso"] = P.exceso; d["pegada"] = P.pegada;
  d["flotador"] = P.flotador; d["sinClima"] = P.sinClima; d["sinHora"] = P.sinHora; d["sinBat"] = P.sinBat; std::string s; serializeJson(d, s); return s;
}
static void avanzar(double s) { while (s > 0) { double dt = s < .1 ? s : .1; P.paso(dt, N.out); N.tick(P.leer(N.out.bomba)); s -= dt; } }
static void enviar(int c, int cod, const std::string& tipo, const std::string& b) {
  std::ostringstream h; h << "HTTP/1.1 " << cod << " X\r\nContent-Type: " << tipo << "\r\nContent-Length: " << b.size() << "\r\nCache-Control: no-store\r\nX-Content-Type-Options: nosniff\r\nConnection: close\r\n\r\n" << b;
  std::string r = h.str(); size_t o = 0; while (o < r.size()) { ssize_t w = send(c, r.data() + o, r.size() - o, MSG_NOSIGNAL); if (w <= 0) break; o += w; }
}
static std::string cab(const std::string& q, const char* k) {
  std::istringstream s(q); std::string l; size_t n = strlen(k);
  while (std::getline(s, l) && l != "\r") if (l.size() > n && !strncasecmp(l.c_str(), k, n) && l[n] == ':') { l = l.substr(n + 1); while (!l.empty() && isspace((unsigned char)l.back())) l.pop_back(); while (!l.empty() && isspace((unsigned char)l[0])) l.erase(0, 1); return l; }
  return "";
}
static void cliente(int c, int puerto) {
  timeval tv{1, 0}; setsockopt(c, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof tv);
  std::string q; char b[4096]; size_t fin;
  while ((fin = q.find("\r\n\r\n")) == std::string::npos) { ssize_t r = recv(c, b, sizeof b, 0); if (r <= 0 || q.size() > 16384) return; q.append(b, r); }
  size_t len = strtoul(cab(q, "Content-Length").c_str(), nullptr, 10); if (len > 4096) return enviar(c, 413, "text/plain", "");
  while (q.size() < fin + 4 + len) { ssize_t r = recv(c, b, sizeof b, 0); if (r <= 0) return; q.append(b, r); }
  std::istringstream s(q); std::string met, ruta; s >> met >> ruta; ruta = ruta.substr(0, ruta.find('?')); std::string cuerpo = q.substr(fin + 4, len), host = cab(q, "Host"), pu = std::to_string(puerto);
  if (host != "localhost:" + pu && host != "127.0.0.1:" + pu) return enviar(c, 403, "text/plain", "host");
  if (met == "POST" && cab(q, "X-Xilema") != "1") return enviar(c, 403, "application/json", "{\"error\":\"Falta cabecera\"}");
  if (met == "GET" && ruta == "/") { std::ifstream f("web/index.html"); std::stringstream x; x << f.rdbuf(); return f ? enviar(c, 200, "text/html; charset=utf-8", x.str()) : enviar(c, 500, "text/plain", "Ejecuta desde firmware/"); }
  if (ruta == "/api/sim") {
    if (met == "POST") {
      JsonDocument d; if (deserializeJson(d, cuerpo)) return enviar(c, 400, "application/json", "{\"error\":\"JSON\"}");
      auto f = [&](const char* k, bool& v) { if (d[k].is<bool>()) v = d[k]; };
      f("fuga", P.fuga); f("sinCaudal", P.sinCaudal); f("exceso", P.exceso); f("pegada", P.pegada); f("flotador", P.flotador); f("sinClima", P.sinClima); f("sinHora", P.sinHora); f("sinBat", P.sinBat);
      if (d["vel"].is<int>()) { int v = d["vel"]; if (v >= 1 && v <= 600) P.vel = v; }
      if (d["deposito"].is<double>()) { double v = d["deposito"]; if (v >= 0 && v <= 30) P.deposito = v; }
    }
    return enviar(c, 200, "application/json", simJson());
  }
  Respuesta r = atender(N, E, met, ruta, cuerpo); enviar(c, r.codigo, r.tipo, r.cuerpo);
}
int main(int argc, char** argv) {
  int puerto = argc > 1 ? atoi(argv[1]) : 8765; signal(SIGPIPE, SIG_IGN); setvbuf(stdout, nullptr, _IOLBF, 0);
  time_t ya = time(nullptr); tm l = *localtime(&ya); uint32_t loc = (uint32_t)(ya + l.tm_gmtoff);
  P.base = loc - 3 * 86400; E.p = &P; Persistente per; per.modo = (uint8_t)Modo::AUTOMATICO; N.iniciar(Config(), per);
  for (int d = 0; d < 3; d++) { P.deposito = 24; avanzar(86400); } P.deposito = 24;     // tres días de historial de ejemplo
  int s = socket(AF_INET, SOCK_STREAM, 0), si = 1; setsockopt(s, SOL_SOCKET, SO_REUSEADDR, &si, sizeof si);
  sockaddr_in a{}; a.sin_family = AF_INET; a.sin_port = htons(puerto); a.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
  if (bind(s, (sockaddr*)&a, sizeof a) || listen(s, 16)) { perror("puerto"); return 1; }
  printf("Xilema simulado: http://localhost:%d  (Ctrl+C para salir)\n", puerto);
  auto t0 = std::chrono::steady_clock::now();
  for (;;) {
    pollfd p{s, POLLIN, 0}; if (poll(&p, 1, 50) > 0) { int c = accept(s, nullptr, nullptr); if (c >= 0) { cliente(c, puerto); close(c); } }
    auto t1 = std::chrono::steady_clock::now(); double dt = std::chrono::duration<double>(t1 - t0).count(); t0 = t1; avanzar(fmin(dt, 1) * P.vel);
  }
}
