// API HTTP común a la placa y al simulador.
#pragma once
#include <string>
#include "nucleo.h"
namespace xilema {
struct Respuesta { int codigo = 200; std::string tipo = "application/json", cuerpo; };
struct Entorno {                                   // lo que cambia entre placa y simulador
  virtual ~Entorno() {}
  virtual bool simulado() = 0;
  virtual void guardarConfig(const Config&) = 0;
  virtual void ponerHora(uint32_t epochLocal) = 0;
  virtual uint32_t wifiRestante() = 0;             // s
  virtual void mantenerWifi() = 0;
  virtual const char* ponerWifi(const std::string& ssid, const std::string& clave) = 0;
  virtual const char* ponerClave(const std::string& clave) = 0;
};
Respuesta atender(Nucleo&, Entorno&, const std::string& metodo, const std::string& ruta, const std::string& cuerpo);
}
