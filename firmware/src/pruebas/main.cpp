// Pruebas de las reglas de seguridad. Ejecutar: pio run -e pruebas -t exec
#include <stdio.h>
#include <string>
#include <string.h>
#include "api.h"
using namespace xilema;
static int fallos = 0, total = 0;
#define VER(c) do { total++; if (!(c)) { fallos++; printf("FALLA linea %d: %s\n", __LINE__, #c); } } while (0)

struct Banco {                                      // planta mínima
  Nucleo n; Entradas e; float qReal = 1.04f, acum = 0; bool pegada = false, pegadaTotal = false;
  Banco(Modo m = Modo::MANUAL, Persistente p = {}) {
    p.modo = (uint8_t)m; n.iniciar(Config(), p); e.ms = 1000; e.epoch = 1800000000u / 86400 * 86400 + 6 * 3600; e.horaOk = true;
    e.nivelOk = true; e.fuga = false; e.vbat = 13.2f; e.tAire = 22; e.hr = 60; e.tAgua = 18;
    if (m == Modo::MANUAL) { n.tick(e); n.ponerModo(m); }
  }
  void correr(float s) {
    for (int k = 0; k < (int)(s * 10); k++) {
      bool pasa = pegadaTotal || ((n.out.bomba || pegada) && n.out.maestro);
      if (pasa) acum += qReal / 600 * n.cfg.pulsosL;
      e.pulsos = (uint32_t)acum; e.ms += 100; if (k % 10 == 9) e.epoch++;
      n.tick(e);
    }
  }
  const char* regar(uint32_t s) { return n.regar(s, true); }
};
struct Nulo : Entorno {
  bool simulado() override { return true; } void guardarConfig(const Config&) override {} void ponerHora(uint32_t) override {}
  uint32_t wifiRestante() override { return 0; } void mantenerWifi() override {}
  const char* ponerWifi(const std::string&, const std::string&) override { return nullptr; } const char* ponerClave(const std::string&) override { return nullptr; }
};
int main() {
  { Banco b; b.correr(70); VER(!b.regar(60)); b.correr(80); VER(b.n.estado() == Estado::REPOSO); VER(!b.n.out.bomba && !b.n.out.maestro);
    VER(fabsf(b.n.ultimoLitros - 1.04f) < .05f); VER(fabsf(b.n.per.litrosDia - 1.04f) < .06f); VER(b.n.per.segDia == 60); VER(b.n.alarma() == Alarma::NINGUNA); }
  { Banco b; VER(b.regar(60) != nullptr); }                                                         // descanso al arrancar
  { Banco b; b.correr(70); VER(b.regar(181) != nullptr); VER(b.regar(4) != nullptr); }
  { Banco b; b.correr(70); b.regar(30); b.correr(40); VER(b.regar(30) != nullptr); b.correr(65); VER(!b.regar(30)); }
  { Banco b; b.correr(70); b.regar(120); b.correr(20); VER(b.n.out.bomba); b.e.fuga = true; b.correr(.1f);
    VER(!b.n.out.bomba && !b.n.out.maestro); VER(b.n.alarma() == Alarma::FUGA); b.correr(5); VER(b.n.estado() == Estado::REPOSO); VER(!b.n.reconocer()); b.e.fuga = false; b.correr(5); VER(b.regar(30) != nullptr); VER(b.n.reconocer()); }
  { Banco b; b.correr(70); b.regar(120); b.correr(20); b.e.nivelOk = false; b.correr(1.5f); VER(!b.n.out.bomba); VER(b.n.alarma() == Alarma::NINGUNA);
    b.correr(90); VER(b.regar(30) != nullptr); b.e.nivelOk = true; b.correr(30); VER(b.regar(30) != nullptr); b.correr(40); VER(!b.regar(30)); }
  { Banco b; b.qReal = 0; b.correr(70); b.regar(120); b.correr(20); VER(b.n.alarma() == Alarma::SIN_CAUDAL); VER(!b.n.out.maestro); }
  { Banco b; b.qReal = 2.2f; b.correr(70); b.regar(120); b.correr(25); VER(b.n.alarma() == Alarma::EXCESO); VER(!b.n.out.bomba); }
  { Banco b; b.pegada = true; b.correr(70); b.regar(60); b.correr(6); VER(b.n.alarma() == Alarma::BOMBA_PEGADA); VER(!b.n.out.maestro); }
  { Banco b; b.correr(70); b.pegadaTotal = true; b.correr(15); VER(b.n.alarma() == Alarma::BOMBA_PEGADA); }
  { Banco b; b.qReal = .6f; b.correr(70); b.regar(40); b.correr(130); VER(b.n.alarma() == Alarma::NINGUNA); b.regar(40); b.correr(60); VER(b.n.alarma() == Alarma::DESVIO); }
  { Banco b; b.correr(70); b.regar(120); b.correr(20); b.e.vbat = 10.5f; b.correr(4); VER(!b.n.out.bomba); VER(b.regar(30) != nullptr); }
  { Banco b; b.e.vbat = NAN; b.correr(70); VER(b.regar(30) != nullptr); }                            // sin medida no se riega
  { Banco b; b.e.vbat = 12.1f; b.correr(70); VER(!b.regar(30)); b.correr(120); b.e.vbat = 11.9f; b.correr(1); b.e.vbat = 12.1f; b.correr(1); VER(b.regar(30) != nullptr); b.e.vbat = 12.4f; b.correr(1); VER(!b.regar(30)); }
  { Banco b; int v = 0; b.n.cfg.litrosDia = 5; b.correr(70); for (int k = 0; k < 20; k++) { if (!b.regar(60)) v++; b.correr(140); } VER(v == 4); VER(b.n.per.litrosDia <= 5.05f); }
  { Banco b; b.n.cfg.caudal = .2f; b.qReal = .2f; b.n.cfg.litrosDia = 30; int s = 0; b.correr(70); for (int k = 0; k < 40; k++) { if (!b.regar(180)) s += 180; b.correr(250); } VER(s <= (int)MAX_DIA_S); VER(s >= 2600); }
  { Banco b; b.correr(70); b.n.ponerModo(Modo::PARADO); VER(b.regar(30) != nullptr); VER(b.n.regar(30, false) != nullptr); b.correr(86400); VER(b.acum == 0); }
  { Banco b(Modo::AUTOMATICO); b.n.cfg.clima = false; b.correr(86400); VER(b.n.alarma() == Alarma::NINGUNA); float L = b.acum / b.n.cfg.pulsosL; VER(fabsf(L - 6.5f) < .2f); VER(b.n.nMuestras > 140); }
  { Banco b(Modo::AUTOMATICO); b.e.tAire = 35; b.e.hr = 35; b.correr(86400); float L = b.acum / b.n.cfg.pulsosL; VER(L > 8 && L <= 12.1f); VER(b.n.factorClima() == 1.6f); }
  { Banco b(Modo::AUTOMATICO); b.e.tAire = NAN; b.correr(10); VER(b.n.factorClima() == 1); }
  { Banco b(Modo::AUTOMATICO); b.e.horaOk = false; b.correr(3600 * 8); VER(b.acum > 0); VER(b.acum / b.n.cfg.pulsosL < 5); }
  { Banco b(Modo::AUTOMATICO); b.correr(4.5f * 3600); float a = b.acum; VER(a > 0); b.e.epoch -= 7200; b.correr(60); VER(b.acum == a); }           // la hora retrocede
  { Banco b(Modo::AUTOMATICO); while (b.n.estado() != Estado::RIEGA) b.correr(1); Persistente p = b.n.per;                                        // reinicio a mitad de riego
    VER(p.segDia == 75); VER(p.ultimo > 0); Banco c(Modo::AUTOMATICO, p); c.e.epoch = b.e.epoch + 20; c.correr(600); VER(c.acum == 0); VER(c.n.per.segDia == 75); }
  { Banco b; b.correr(70); b.regar(60); b.correr(20); b.e.fuga = true; b.correr(1); Persistente p = b.n.per; Banco c(Modo::MANUAL, p); c.correr(120); VER(c.n.alarma() == Alarma::FUGA); VER(c.regar(30) != nullptr); }
  { Banco b; b.correr(1900); VER(b.n.modo() == Modo::AUTOMATICO); }
  { Banco b; b.correr(70); b.regar(60); b.correr(70); VER(!b.n.calibrar(1.0f)); VER(fabsf(b.n.cfg.pulsosL - 6115) < 60); VER(b.n.calibrar(NAN) != nullptr); }
  { Banco b; Nulo z; auto p = [&](const char* r, const char* c) { return atender(b.n, z, "POST", r, c).codigo; }; b.correr(70);
    VER(p("/api/config", "{\"durS\":999}") == 400); VER(p("/api/config", "{\"durS\":-5}") == 400); VER(p("/api/config", "{\"durS\":\"x\"}") == 400); VER(p("/api/config", "{\"clima\":3}") == 400);
    VER(p("/api/config", "{\"vCorte\":13,\"vMin\":12}") == 400); VER(b.n.cfg.durS == 75); VER(p("/api/config", "{\"durS\":90}") == 200); VER(b.n.cfg.durS == 90);
    VER(p("/api/manual", "{\"accion\":\"regar\",\"s\":9999}") == 409); VER(p("/api/manual", "{\"accion\":\"regar\",\"s\":-1}") == 400); VER(p("/api/manual", "no") == 400); VER(p("/api/modo", "{\"modo\":\"x\"}") == 400);
    VER(p("/api/hora", "{\"epoch\":5}") == 400); VER(p("/api/config", std::string(3000, ' ').c_str()) == 413); VER(p("/api/manual", "{\"accion\":\"regar\",\"s\":30}") == 200); b.correr(10); VER(b.n.out.bomba);
    VER(p("/api/manual", "{\"accion\":\"parar\"}") == 200); VER(!b.n.out.bomba); VER(atender(b.n, z, "GET", "/api/estado", "").codigo == 200); VER(atender(b.n, z, "GET", "/x", "").codigo == 404);
    VER(atender(b.n, z, "GET", "/api/config", "").cuerpo.find("clave") == std::string::npos); }
  printf("%d comprobaciones, %d fallos\n", total, fallos); return fallos ? 1 : 0;
}
