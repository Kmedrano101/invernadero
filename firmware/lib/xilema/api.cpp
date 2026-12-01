#include "api.h"
#include <ArduinoJson.h>
#include <stdio.h>
namespace xilema {
static Respuesta json(JsonDocument& d, int c = 200) { Respuesta r; r.codigo = c; serializeJson(d, r.cuerpo); return r; }
static Respuesta error(const char* m, int c = 400) { JsonDocument d; d["error"] = m; return json(d, c); }
static Respuesta ok() { JsonDocument d; d["ok"] = true; return json(d); }
static void num(JsonVariant dst, float v, double k = 100) { if (isnan(v)) dst.set(nullptr); else dst.set(round(v * k) / k); }

static void aJson(const Config& c, JsonDocument& d) {
  d["hIni"] = c.hIni; d["hFin"] = c.hFin; d["riegos"] = c.riegos; d["durS"] = c.durS; d["clima"] = c.clima;
  num(d["caudal"].to<JsonVariant>(), c.caudal); num(d["pulsosL"].to<JsonVariant>(), c.pulsosL, 1); num(d["litrosDia"].to<JsonVariant>(), c.litrosDia);
  num(d["vMin"].to<JsonVariant>(), c.vMin); num(d["vCorte"].to<JsonVariant>(), c.vCorte); num(d["vFactor"].to<JsonVariant>(), c.vFactor, 1000);
  num(d["tAguaMax"].to<JsonVariant>(), c.tAguaMax); d["respaldoMin"] = c.respaldoMin; d["wifiMin"] = c.wifiMin;
}
// Lee solo los campos presentes; si alguno tiene tipo erróneo, falla todo.
static bool deJson(JsonDocument& d, Config& c) {
  bool bien = true;
  auto ent = [&](const char* k, uint16_t& v) { if (d[k].isNull()) return; if (d[k].is<uint16_t>()) v = d[k]; else bien = false; };
  auto dec = [&](const char* k, float& v) { if (d[k].isNull()) return; if (d[k].is<float>()) v = d[k]; else bien = false; };
  ent("hIni", c.hIni); ent("hFin", c.hFin); ent("riegos", c.riegos); ent("durS", c.durS); ent("respaldoMin", c.respaldoMin); ent("wifiMin", c.wifiMin);
  dec("caudal", c.caudal); dec("pulsosL", c.pulsosL); dec("litrosDia", c.litrosDia); dec("vMin", c.vMin); dec("vCorte", c.vCorte); dec("vFactor", c.vFactor); dec("tAguaMax", c.tAguaMax);
  if (!d["clima"].isNull()) { if (d["clima"].is<bool>()) c.clima = d["clima"]; else bien = false; }
  return bien;
}
static Respuesta estado(Nucleo& n, Entorno& e) {
  JsonDocument d; const Entradas& i = n.in;
  d["sim"] = e.simulado(); d["modo"] = nombre(n.modo()); d["estado"] = nombre(n.estado()); d["alarma"] = nombre(n.alarma());
  const char* b = n.bloqueo(5); if (b) d["bloqueo"] = b; else d["bloqueo"] = nullptr;
  d["bomba"] = n.out.bomba; d["maestro"] = n.out.maestro; d["nivelOk"] = i.nivelOk; d["fuga"] = i.fuga; d["horaOk"] = i.horaOk; d["epoch"] = i.epoch;
  num(d["caudal"].to<JsonVariant>(), n.caudal()); num(d["litrosHoy"].to<JsonVariant>(), n.per.litrosDia); num(d["topeL"].to<JsonVariant>(), n.cfg.litrosDia); num(d["nominal"].to<JsonVariant>(), n.cfg.caudal);
  num(d["tAgua"].to<JsonVariant>(), i.tAgua, 10); num(d["tAire"].to<JsonVariant>(), i.tAire, 10); num(d["hr"].to<JsonVariant>(), i.hr, 1); num(d["vbat"].to<JsonVariant>(), i.vbat); num(d["dpv"].to<JsonVariant>(), n.dpv());
  num(d["factor"].to<JsonVariant>(), n.factorClima()); d["intervaloS"] = n.intervaloS(); d["proximo"] = n.proximo(); d["ultimo"] = n.per.ultimo; d["restante"] = n.restante(); num(d["ultimoL"].to<JsonVariant>(), n.ultimoLitros);
  d["aguaCaliente"] = i.tAgua > n.cfg.tAguaMax; d["bateriaBaja"] = !(i.vbat >= n.cfg.vMin); d["wifiS"] = e.wifiRestante();
  JsonArray a = d["eventos"].to<JsonArray>();
  for (int k = 0; k < n.nEventos && k < 30; k++) { const Evento& v = n.eventos[(n.iEvento - 1 - k + 2 * Nucleo::NE) % Nucleo::NE]; JsonObject o = a.add<JsonObject>(); o["t"] = v.t; o["txt"] = v.txt; }
  return json(d);
}
static Respuesta historial(Nucleo& n, bool csv) {
  Respuesta r; r.cuerpo = csv ? "epoch_local,agua_C,aire_C,humedad_aire_pct,agua_ml,bateria_V\n" : "[";
  r.cuerpo.reserve(n.nMuestras * 44 + 100); if (csv) r.tipo = "text/csv; charset=utf-8";
  char b[96];
  for (int k = 0; k < n.nMuestras; k++) {
    const Muestra& m = n.muestras[(n.iMuestra - n.nMuestras + k + Nucleo::NM) % Nucleo::NM];
    auto f = [&](char* s, int16_t v, int div) { if (v == -999) snprintf(s, 12, csv ? "" : "null"); else snprintf(s, 12, div == 10 ? "%.1f" : "%.0f", v / (double)div); };
    char x[12], y[12], z[12]; f(x, m.agua, 10); f(y, m.aire, 10); f(z, m.hr, 1);
    if (csv) snprintf(b, sizeof b, "%u,%s,%s,%s,%u,%.2f\n", (unsigned)m.t, x, y, z, (unsigned)m.ml, m.cv / 100.0);
    else snprintf(b, sizeof b, "%s[%u,%s,%s,%s,%u,%.2f]", k ? "," : "", (unsigned)m.t, x, y, z, (unsigned)m.ml, m.cv / 100.0);
    r.cuerpo += b;
  }
  if (!csv) r.cuerpo += "]";
  return r;
}

Respuesta atender(Nucleo& n, Entorno& e, const std::string& met, const std::string& ruta, const std::string& cuerpo) {
  if (met == "GET") {
    if (ruta == "/api/estado") return estado(n, e);
    if (ruta == "/api/config") { JsonDocument d; aJson(n.cfg, d); return json(d); }
    if (ruta == "/api/historial") return historial(n, false);
    if (ruta == "/api/csv") return historial(n, true);
    return error("No existe", 404);
  }
  if (met != "POST") return error("Método no permitido", 405);
  if (cuerpo.size() > 2048) return error("Petición demasiado grande", 413);
  JsonDocument d; if (deserializeJson(d, cuerpo) || !d.is<JsonObject>()) return error("JSON no válido");
  e.mantenerWifi();
  if (ruta == "/api/modo") {
    std::string m = d["modo"] | "";
    for (Modo x : {Modo::PARADO, Modo::AUTOMATICO, Modo::MANUAL}) if (m == nombre(x)) { n.ponerModo(x); return ok(); }
    return error("Modo no válido");
  }
  if (ruta == "/api/manual") {
    std::string a = d["accion"] | "";
    if (a == "parar") { n.parar("desde la web"); return ok(); }
    if (a != "regar" || !d["s"].is<uint32_t>()) return error("Acción no válida");
    const char* m = n.regar(d["s"].as<uint32_t>(), true); return m ? error(m, 409) : ok();
  }
  if (ruta == "/api/reconocer") return n.reconocer() ? ok() : error("La causa sigue activa", 409);
  if (ruta == "/api/config") {
    Config c = n.cfg; if (!deJson(d, c)) return error("Algún valor no es válido");
    if (const char* m = validar(c)) return error(m);
    n.aplicar(c); e.guardarConfig(c); n.evento("Configuración cambiada"); return ok();
  }
  if (ruta == "/api/calibrar") {
    if (!d["litros"].is<float>()) return error("Indica los litros medidos");
    const char* m = n.calibrar(d["litros"]); if (m) return error(m, 409); e.guardarConfig(n.cfg); return ok();
  }
  if (ruta == "/api/hora") {
    if (!d["epoch"].is<uint32_t>()) return error("Hora no válida");
    uint32_t t = d["epoch"]; if (t < 1767225600u || t > 4102444800u) return error("Hora no válida");
    e.ponerHora(t); n.evento("Hora ajustada"); return ok();
  }
  if (ruta == "/api/wifi") { const char* m = e.ponerWifi(d["ssid"] | "", d["clave"] | ""); return m ? error(m) : ok(); }
  if (ruta == "/api/clave") { const char* m = e.ponerClave(d["clave"] | ""); return m ? error(m) : ok(); }
  if (ruta == "/api/mantener") return ok();
  return error("No existe", 404);
}
}  // namespace xilema
