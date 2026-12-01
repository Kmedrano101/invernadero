#include "nucleo.h"
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

namespace xilema {
const char* nombre(Modo m) { const char* n[] = {"parado", "automatico", "manual"}; return n[(int)m]; }
const char* nombre(Estado e) { const char* n[] = {"reposo", "preparando", "regando", "cerrando"}; return n[(int)e]; }
const char* nombre(Alarma a) {
  const char* n[] = {"", "Fuga en la cubeta", "La bomba arranca pero no pasa agua", "Caudal excesivo: posible manguera suelta",
                     "Pasa agua con la bomba apagada", "Dos riegos seguidos fuera de volumen"};
  return n[(int)a];
}
static bool en(float v, float a, float b) { return v >= a && v <= b; }   // falso también con NaN

const char* validar(const Config& c) {
  if (c.hIni > 23 || c.hFin < 1 || c.hFin > 24 || c.hIni >= c.hFin) return "Franja horaria no válida";
  if (c.riegos < 1 || c.riegos > 12) return "Riegos al día: de 1 a 12";
  if (c.durS < 10 || c.durS > MAX_RIEGO_S) return "Duración: de 10 a 180 s";
  if (!en(c.caudal, .2f, 5)) return "Caudal esperado: de 0,2 a 5 L/min";
  if (!en(c.pulsosL, 500, 20000)) return "Pulsos por litro: de 500 a 20000";
  if (!en(c.litrosDia, .5f, MAX_DIA_L)) return "Tope diario: de 0,5 a 30 L";
  if (!en(c.vMin, 10.5f, 14)) return "Batería mínima: de 10,5 a 14 V";
  if (!en(c.vCorte, 10, 13) || c.vCorte >= c.vMin) return "Corte de batería: de 10 a 13 V y menor que la mínima";
  if (!en(c.vFactor, 1, 12)) return "Factor del divisor: de 1 a 12";
  if (!en(c.tAguaMax, 10, 40)) return "Aviso de agua: de 10 a 40 °C";
  if (c.respaldoMin < 60 || c.respaldoMin > 720) return "Intervalo de respaldo: de 60 a 720 min";
  if (c.wifiMin < 5 || c.wifiMin > 120) return "WiFi: de 5 a 120 min";
  return nullptr;
}

void Nucleo::iniciar(const Config& c, const Persistente& p) {
  if (!validar(c)) cfg = c;
  per = p;
  if (per.modo > 2) per.modo = 0;
  if (per.alarma > (uint8_t)Alarma::DESVIO) per.alarma = (uint8_t)Alarma::DESVIO;
  if (!en(per.litrosDia, 0, 1000)) per.litrosDia = MAX_DIA_L;
  if (modo() == Modo::MANUAL) per.modo = (uint8_t)Modo::AUTOMATICO;   // el modo manual no sobrevive a un reinicio
  out = Salidas(); est = Estado::REPOSO; vivo = false;
}

void Nucleo::evento(const char* fmt, ...) {
  Evento& e = eventos[iEvento]; e.t = in.horaOk ? in.epoch : 0;
  va_list a; va_start(a, fmt); vsnprintf(e.txt, sizeof e.txt, fmt, a); va_end(a);
  iEvento = (iEvento + 1) % NE; if (nEventos < NE) nEventos++;
}

void Nucleo::enclavar(Alarma a) {
  bool nueva = alarma() == Alarma::NINGUNA;
  if (nueva || a == Alarma::FUGA) {
    if (per.alarma != (uint8_t)a) { per.alarma = (uint8_t)a; evento("ALARMA: %s", nombre(a)); guardar = true; }
  }
  if (est == Estado::PREPARA || est == Estado::RIEGA) cerrar(false);
  out.bomba = false; out.maestro = false;         // ante alarma se corta todo a la vez
}

bool Nucleo::reconocer() {
  if (alarma() == Alarma::NINGUNA) return true;
  if (in.fuga || est != Estado::REPOSO || q > .15f) return false;
  evento("Alarma reconocida: %s", nombre(alarma()));
  per.alarma = 0; per.desvios = 0; guardar = true; return true;
}

const char* Nucleo::bloqueo(uint32_t s) const {
  if (!vivo) return "Arrancando";
  if (alarma() != Alarma::NINGUNA) return "Hay una alarma sin reconocer";
  if (in.fuga) return "Fuga o cable del sensor suelto";
  if (modo() == Modo::PARADO) return "Modo parado";
  if (est != Estado::REPOSO) return "Ya hay un riego en curso";
  if (!nivel) return "Depósito bajo o flotador desconectado";
  if (!bateria) return "Batería baja o sin medida";
  if (tFin && !hace(tFin, DESCANSO_S)) return "Descanso de 60 s entre riegos";
  if (per.segDia + s > MAX_DIA_S) return "Tiempo máximo de bomba en 24 h";
  if (per.litrosDia + s * cfg.caudal / 60 > cfg.litrosDia) return "Tope de litros del día";
  return nullptr;
}

const char* Nucleo::regar(uint32_t s, bool manual) {
  if (s < 5 || s > MAX_RIEGO_S) return "Duración: de 5 a 180 s";
  if (manual && modo() != Modo::MANUAL) return "Cambia antes a modo manual";
  if (const char* b = bloqueo(s)) return b;
  dur = s; reserva = s; completo = false; tAct = in.ms;
  per.segDia += s;                                // se apunta antes: un reinicio a mitad no permite repetir
  per.litrosDia += s * cfg.caudal / 60;
  if (in.horaOk) per.ultimo = in.epoch;
  tAutoUlt = in.ms; guardar = true;
  evento("Riego %s: %u s", manual ? "manual" : "automático", (unsigned)s);
  out.maestro = true; out.bomba = false; pulsoIni = in.pulsos; cambiar(Estado::PREPARA);
  return nullptr;
}

void Nucleo::cerrar(bool normal) {
  completo = normal; out.bomba = false;
  uint32_t hecho = est == Estado::RIEGA ? (uint32_t)((in.ms - tEst) / 1000) : 0;
  if (hecho > reserva) hecho = reserva;
  per.segDia -= (per.segDia >= reserva ? reserva - hecho : per.segDia);
  float lit = litrosEvento(), esp = hecho * cfg.caudal / 60;
  per.litrosDia += fmaxf(lit, 0) - reserva * cfg.caudal / 60; if (per.litrosDia < 0) per.litrosDia = 0;
  pulsoDia = in.pulsos; ultimoLitros = lit; pulsosUlt = in.pulsos - pulsoIni; reserva = 0; tFin = in.ms; guardar = true;
  cambiar(Estado::CIERRA);
  if (hecho) evento("Fin: %.2f L en %u s", lit, (unsigned)hecho);
  if (normal && hecho >= 20) {
    if (lit < .75f * esp || lit > 1.3f * esp) {
      per.desvios++; evento("Volumen fuera de lo esperado (%.2f L)", esp);
      if (per.desvios >= 2) enclavar(Alarma::DESVIO);
    } else per.desvios = 0;
  }
}

void Nucleo::parar(const char* motivo) {
  if (est == Estado::PREPARA || est == Estado::RIEGA) { evento("Parada: %s", motivo); cerrar(false); }
}

void Nucleo::ponerModo(Modo m) {
  if (m == modo()) return;
  parar("cambio de modo"); per.modo = (uint8_t)m; tAct = in.ms; guardar = true; evento("Modo %s", nombre(m));
}

const char* Nucleo::calibrar(float l) {
  if (!en(l, .1f, 10)) return "Litros medidos: de 0,1 a 10";
  if (est != Estado::REPOSO || pulsosUlt < 50) return "Haz antes un riego completo";
  Config c = cfg; c.pulsosL = pulsosUlt / l;
  if (!aplicar(c)) return "Resultado fuera de rango: repite la medida";
  evento("Calibrado: %.0f pulsos/L", c.pulsosL); return nullptr;
}

float Nucleo::dpv() const {
  if (!en(in.tAire, -30, 70) || !en(in.hr, 0, 100)) return NAN;
  return .6108f * expf(17.27f * in.tAire / (in.tAire + 237.3f)) * (1 - in.hr / 100);
}
float Nucleo::factorClima() const {
  float d = dpv(); if (!cfg.clima || isnan(d)) return 1;
  float f = .6f + .4f * d; return f < .6f ? .6f : f > 1.6f ? 1.6f : f;     // 1 kPa = frecuencia base
}
uint32_t Nucleo::intervaloS() const {
  float m = (cfg.hFin - cfg.hIni) * 60.0f / cfg.riegos / factorClima();
  return (uint32_t)(60 * (m < 45 ? 45 : m));
}
uint32_t Nucleo::proximo() const {
  if (modo() != Modo::AUTOMATICO || !in.horaOk) return 0;
  uint32_t t = per.ultimo + intervaloS(); if (t < in.epoch) t = in.epoch;
  uint32_t d = t / 86400 * 86400, s = t - d;
  if (s < cfg.hIni * 3600u) return d + cfg.hIni * 3600u;
  if (s >= cfg.hFin * 3600u) return d + 86400 + cfg.hIni * 3600u;
  return t;
}
uint32_t Nucleo::restante() const {
  if (est != Estado::RIEGA) return est == Estado::PREPARA ? dur : 0;
  uint32_t h = (uint32_t)((in.ms - tEst) / 1000); return h < dur ? dur - h : 0;
}

void Nucleo::automatico() {
  if (est != Estado::REPOSO) return;
  if (in.horaOk) {
    if (per.ultimo > in.epoch) { per.ultimo = in.epoch; guardar = true; }   // la hora retrocedió: no repetir
    uint32_t s = in.epoch % 86400;
    if (s < cfg.hIni * 3600u || s >= cfg.hFin * 3600u || in.epoch - per.ultimo < intervaloS()) { ultBloq = nullptr; return; }
  } else if (!hace(tAutoUlt, cfg.respaldoMin * 60u)) return;
  const char* b = regar(cfg.durS, false);
  if (b && b != ultBloq && strcmp(b, "Descanso de 60 s entre riegos")) evento("Riego omitido: %s", b);
  ultBloq = b;
}

void Nucleo::muestrear() {
  if (!hace(tMu, 600)) return;
  tMu = in.ms; uint32_t p = in.pulsos - pulsoMu; pulsoMu = in.pulsos;
  if (!in.horaOk) return;
  auto d = [](float v, float k) -> int16_t { return isnan(v) ? -999 : (int16_t)lroundf(v * k); };
  float ml = p / cfg.pulsosL * 1000;
  muestras[iMuestra] = {in.epoch, d(in.tAgua, 10), d(in.tAire, 10), d(in.hr, 1), (uint16_t)(ml > 65535 ? 65535 : ml), (uint16_t)(isnan(in.vbat) ? 0 : in.vbat * 100)};
  iMuestra = (iMuestra + 1) % NM; if (nMuestras < NM) nMuestras++;
}

void Nucleo::tick(const Entradas& e) {
  in = e;
  if (!vivo) {                                    // primer ciclo
    vivo = true; tQ = tMu = tDia = tAct = tEst = tNivel = tV = tEx = tPeg = in.ms; tAutoUlt = in.ms;
    pulsoQ = pulsoDia = pulsoMu = pulsoIni = in.pulsos; nivel = in.nivelOk; bateria = in.vbat >= cfg.vMin;
    evento("Arranque"); tFin = in.ms ? in.ms : 1;  // descanso inicial
  }
  // Caudal en ventanas de 2 s
  if (in.ms - tQ >= 2000) { q = (in.pulsos - pulsoQ) / cfg.pulsosL * 60000.0f / (in.ms - tQ); pulsoQ = in.pulsos; tQ = in.ms; }
  // Agua que pasa sin riego en curso también cuenta para el día
  if (est == Estado::REPOSO || est == Estado::CIERRA) { uint32_t p = in.pulsos - pulsoDia; pulsoDia = in.pulsos; per.litrosDia += p / cfg.pulsosL; }
  // Nivel: baja en 1 s, se recupera tras 60 s estables
  if (in.nivelOk == nivel) tNivel = in.ms; else if (hace(tNivel, in.nivelOk ? 60 : 1)) { nivel = in.nivelOk; tNivel = in.ms; evento(nivel ? "Nivel recuperado" : "Depósito bajo"); }
  // Batería con histéresis, medida solo sin carga
  if (est == Estado::REPOSO) { if (!(in.vbat >= cfg.vMin)) bateria = false; else if (in.vbat >= cfg.vMin + (bateria ? 0 : .3f)) bateria = true; }
  // Cambio de día
  uint32_t dia = in.epoch / 86400;
  if (in.horaOk && dia != per.dia && est == Estado::REPOSO) { per.dia = dia; per.litrosDia = 0; guardar = true; }
  if (hace(tDia, 86400)) { tDia = in.ms; per.segDia = reserva; if (!in.horaOk) per.litrosDia = reserva * cfg.caudal / 60; guardar = true; }

  if (in.fuga) enclavar(Alarma::FUGA);
  switch (est) {
    case Estado::REPOSO:
      out = Salidas();
      if (q > .15f && hace(tFin, 10)) { if (hace(tPeg, 5)) enclavar(Alarma::BOMBA_PEGADA); } else tPeg = in.ms;
      break;
    case Estado::PREPARA:                         // maestro cerrado y bomba apagada: no debe pasar agua
      if (hace(tEst, 4) && q > .15f) enclavar(Alarma::BOMBA_PEGADA);
      else if (!nivel) parar("depósito bajo");
      else if (hace(tEst, 5)) { out.bomba = true; pulsoIni = in.pulsos; tEx = tV = in.ms; cambiar(Estado::RIEGA); }
      break;
    case Estado::RIEGA:
      if (in.vbat >= cfg.vCorte) tV = in.ms;
      if (!(q > 1.6f * cfg.caudal)) tEx = in.ms;
      if (hace(tEst, MAX_RIEGO_S) || hace(tEst, dur)) cerrar(true);
      else if (!nivel) parar("depósito bajo");
      else if (hace(tV, 3)) parar("batería baja");
      else if (hace(tEst, 10) && q < .25f * cfg.caudal) enclavar(Alarma::SIN_CAUDAL);
      else if (hace(tEx, 5)) enclavar(Alarma::EXCESO);
      break;
    case Estado::CIERRA:
      out.bomba = false;
      if (hace(tEst, 1)) { out.maestro = false; tPeg = in.ms; cambiar(Estado::REPOSO); }
      break;
  }
  if (modo() == Modo::MANUAL && est == Estado::REPOSO && hace(tAct, 1800)) { evento("Manual sin uso 30 min"); ponerModo(Modo::AUTOMATICO); }
  if (modo() == Modo::AUTOMATICO) automatico();
  muestrear();
}
}  // namespace xilema
