# Firmware de Xilema

Control de riego para **Seeed XIAO ESP32-S3**, con servidor web propio (sin internet). Compila y pasa las pruebas en el PC; **no se ha probado en una placa real**.

| Carpeta | Contenido |
|---|---|
| `lib/xilema/` | Núcleo de control y API: el mismo código en placa, simulador y pruebas |
| `src/esp32/` | Placa: pines, sensores, WiFi, servidor |
| `src/sim/` | Web simulada |
| `src/pruebas/` | Pruebas de las reglas de seguridad |
| `web/index.html` | Página web, incrustada en el firmware |

## Usar

```bash
# una sola vez, en la raíz del proyecto
python3 -m venv .venv && .venv/bin/pip install platformio

cd firmware
../.venv/bin/pio run -e sim -t exec        # web simulada: http://localhost:8765
../.venv/bin/pio run -e pruebas -t exec    # pruebas
../.venv/bin/pio run -e xiao -t upload     # grabar la placa
../.venv/bin/pio device monitor            # muestra la contraseña inicial
```

Si el puerto está ocupado: `.pio/build/sim/program 9000`.

## Conexiones

| Pin | Señal | Montaje |
|---|---|---|
| D0 | Nivel del depósito | Flotador **cerrado con agua**, a GND |
| D1 | Fuga en la cubeta | Flotador **cerrado en seco**, a GND |
| D2 | Batería | Divisor 120 kΩ / 27 kΩ, 100 nF a GND |
| D3 | Bomba | MOSFET ≥ 15 A apto para 3,3 V, 10 kΩ a GND, diodo en la bomba |
| D4 / D5 | I2C SDA / SCL | DS3231 (0x68) y SHT31 (0x44), a 3,3 V |
| D7 | Pulsador | A GND: enciende el WiFi; 10 s: contraseña nueva |
| D8 | Relé maestro | Activo alto, 10 kΩ a GND, **en serie** con la bomba |
| D9 | Caudalímetro YF-S401 | Señal adaptada a 3,3 V |
| D10 | DS18B20 | 4,7 kΩ a 3,3 V |

En nivel y fuga, un cable suelto cuenta como fallo y no se riega. D6 queda libre: emite datos al arrancar.

**Protección física obligatoria, independiente del ESP32:** flotador de nivel en serie con la bomba, temporizador de 4 min, fusible de bomba de 7,5 A y general de 10 A. Si el relé maestro y el MOSFET fallan a la vez, el firmware no puede cortar el agua.

## Primer arranque

1. Conecta por USB y apunta la contraseña del monitor serie (aleatoria, distinta en cada placa).
2. Entra en la red `Xilema-XXXX` y abre `http://192.168.4.1`, usuario `xilema`, misma contraseña.
3. Configuración: hora, calibrar caudal, comparar la batería con un polímetro.
4. Arranca en modo **parado**. Pasa a automático cuando hayas probado el riego manual.

## Reglas

- Límites fijos, no modificables desde la web: 180 s por riego, 60 s de descanso, 45 min de bomba en 24 h, 30 L al día.
- Antes de cada riego cierra el relé maestro 5 s con la bomba apagada: si pasa agua, alarma.
- Alarmas que bloquean hasta reconocerlas, también tras un reinicio: fuga, sin caudal, exceso, agua con la bomba apagada, dos riegos fuera de volumen.
- Nivel bajo, batería baja o sin medida: no riega; se recupera solo.
- Un reinicio a mitad de riego no lo repite. Sin hora válida, riega por intervalo.
- Ajuste por clima: frecuencia × (0,6 + 0,4 · DPV), entre 0,6 y 1,6. **Coeficientes propuestos, sin validar**: ajústalos pesando macetas.

## Pendiente de comprobar en placa

Sensores reales, ruido del caudalímetro, arranque sin pulso en la bomba, calibración del ADC, corte por watchdog, alcance WiFi y consumo. No hay sueño profundo: con el WiFi apagado baja a 80 MHz. El historial (7 días) está en RAM y se pierde al reiniciar. La web usa HTTP con autenticación digest: no la expongas a internet.
