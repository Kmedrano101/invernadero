// Núcleo de control de Xilema. Sin dependencias de hardware: lo usan la placa, el simulador y las pruebas.
#pragma once
#include <stdint.h>
#include <math.h>

namespace xilema {

// Límites absolutos: no se pueden cambiar desde la web.
constexpr uint32_t MAX_RIEGO_S = 180, MAX_DIA_S = 45 * 60, DESCANSO_S = 60;
constexpr float MAX_DIA_L = 30.0f;

struct Config {
  uint16_t hIni = 8, hFin = 20;     // franja de riego, horas locales
  uint16_t riegos = 5;              // riegos base en la franja
  uint16_t durS = 75;               // duración de cada riego
  bool clima = true;                // ajusta la frecuencia con el déficit de vapor del aire
  float caudal = 1.04f;             // caudal esperado, L/min
  float pulsosL = 5880;             // pulsos por litro del caudalímetro (calibrar)
  float litrosDia = 12;             // tope diario
  float vMin = 12.0f;               // batería mínima para empezar a regar
  float vCorte = 11.0f;             // batería mínima con la bomba en marcha
  float vFactor = 5.444f;           // divisor 120k/27k
  float tAguaMax = 26;              // aviso de agua caliente
  uint16_t respaldoMin = 180;       // intervalo si se pierde la hora
  uint16_t wifiMin = 15;            // minutos de WiFi tras pulsar el botón
};
const char* validar(const Config& c);   // nullptr si es válida

enum class Modo : uint8_t { PARADO, AUTOMATICO, MANUAL };
enum class Estado : uint8_t { REPOSO, PREPARA, RIEGA, CIERRA };
enum class Alarma : uint8_t { NINGUNA, FUGA, SIN_CAUDAL, EXCESO, BOMBA_PEGADA, DESVIO };
const char* nombre(Modo); const char* nombre(Estado); const char* nombre(Alarma);

struct Entradas {
  uint64_t ms = 0;                  // reloj monótono
  uint32_t epoch = 0;               // hora local en segundos
  bool horaOk = false, nivelOk = false, fuga = true;   // por defecto, lo más seguro
  uint32_t pulsos = 0;
  float tAgua = NAN, tAire = NAN, hr = NAN, vbat = NAN;
};
struct Salidas { bool bomba = false, maestro = false; };

struct Persistente {                // sobrevive a un reinicio
  uint32_t ultimo = 0, dia = 0, segDia = 0;
  float litrosDia = 0;
  uint8_t modo = (uint8_t)Modo::PARADO, alarma = 0, desvios = 0;
};
struct Muestra { uint32_t t; int16_t agua, aire; int16_t hr; uint16_t ml, cv; };   // -999 = sin dato
struct Evento { uint32_t t; char txt[72]; };

class Nucleo {
 public:
  static constexpr int NM = 1008, NE = 60;      // 7 días cada 10 min; 60 eventos
  Config cfg; Persistente per; Entradas in; Salidas out;
  bool guardar = false;                          // el entorno debe persistir `per`
  Muestra muestras[NM]; int nMuestras = 0, iMuestra = 0;
  Evento eventos[NE]; int nEventos = 0, iEvento = 0;

  void iniciar(const Config& c, const Persistente& p);
  void tick(const Entradas& e);
  const char* regar(uint32_t s, bool manual);    // nullptr si arranca; si no, el motivo
  void parar(const char* motivo);
  void ponerModo(Modo m);
  bool reconocer();                              // borra la alarma si su causa ha desaparecido
  const char* calibrar(float litrosReales);
  const char* bloqueo(uint32_t s) const;
  void evento(const char* fmt, ...);
  bool aplicar(const Config& c) { if (validar(c)) return false; cfg = c; return true; }

  Estado estado() const { return est; }
  Modo modo() const { return (Modo)per.modo; }
  Alarma alarma() const { return (Alarma)per.alarma; }
  float caudal() const { return q; }
  float factorClima() const;
  float dpv() const;                             // déficit de presión de vapor, kPa
  uint32_t intervaloS() const;
  uint32_t proximo() const;                      // epoch del próximo riego, 0 si no hay
  uint32_t restante() const;                     // s de riego pendientes
  float litrosEvento() const { return (in.pulsos - pulsoIni) / cfg.pulsosL; }
  float ultimoLitros = 0;

 private:
  Estado est = Estado::REPOSO;
  uint64_t tEst = 0, tFin = 0, tArr = 0, tQ = 0, tAct = 0, tDia = 0, tMu = 0, tAutoUlt = 0;
  uint64_t tNivel = 0, tV = 0, tEx = 0, tPeg = 0;
  uint32_t dur = 0, pulsoIni = 0, pulsoQ = 0, pulsoDia = 0, pulsoMu = 0, pulsosUlt = 0, reserva = 0;
  float q = 0;
  bool nivel = false, bateria = true, vivo = false, completo = false;
  const char* ultBloq = nullptr;
  void cambiar(Estado e) { est = e; tEst = in.ms; }
  void enclavar(Alarma a);
  void cerrar(bool normal);
  void automatico();
  void muestrear();
  bool hace(uint64_t t, uint32_t s) const { return in.ms - t >= (uint64_t)s * 1000; }
};
}  // namespace xilema
