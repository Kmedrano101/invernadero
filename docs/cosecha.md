# Cosecha — hoja de ruta (futuro)

> Estado: **propuesta**. Nada de esto está implementado todavía. No cambia el diseño
> actual de la torre Xilema ni el firmware; recoge ideas para siguientes pasos.

Para 12 plantas no compensa automatizar el corte. Se propone automatizar **cuándo**
cosechar y hacer que la cosecha manual dure segundos.

## 1. Saber cuándo cosechar

| Indicador | Cómo | Coste |
|---|---|---|
| Grados-día | Suma de temperatura (SHT31 / DS18B20) desde el trasplante de cada maceta. Umbral por variedad, a calibrar con la primera tanda. | Solo firmware |
| Consumo de agua | El caudalímetro YF-S401 mide el riego total; la transpiración sube y se estanca cuando las plantas llegan a tamaño. | Ya disponible |
| Peso de la torre | 3–4 células de carga (HX711) bajo la base, medida a la misma hora tras el drenaje → biomasa total. | Bajo |
| Cámara | XIAO ESP32-S3 **Sense**: área verde (tamaño) y detección de espigado. Una cámara ve ~1/3 de la torre; pesa en batería. | Opcional |

## 2. Planificación en el firmware

- Ficha por maceta (12): variedad, fecha de trasplante, grados-día, cosecha prevista, estado.
- Siembra escalonada: un tallo cada 2–3 semanas → cosecha continua.
- Pestaña **"Cosecha"** en la web con aviso de "lista" o "pasándose".

## 3. Protocolo de cosecha rápida

**Idea base:** no se cosecha en la torre, **se cambia el cartucho**. Se saca la maceta
con la planta y se pone otra con plántula ya preparada. Corte y limpieza se hacen
después, en mesa, sin que caigan restos en los conductos.

### Por tallo (4 macetas)

**Día anterior**
1. La web marca las macetas listas.
2. Preparar cartuchos de repuesto del semillero (plántulas de 3–4 hojas, sustrato húmedo).

**Cosecha** (a primera hora, planta fresca y turgente)

3. Pulsar **"Modo cosecha"**: pausa el riego unos 15 min (no gotea ni riega posiciones vacías).
4. Por maceta: sacar → bandeja → poner cartucho nuevo → registrar el cambio en la web con
   un toque (fecha y reinicio de grados-día de esa posición).
5. Salir del modo cosecha; el riego se reanuda.

**Postcosecha** (en mesa)

6. Cortar a la altura de la tapa y pasar a caja limpia y fresca. Opcional: pesar y anotar.
7. Sacar el cepellón, lavar maceta y rejilla, comprobar que el orificio de 2 mm no esté obstruido.
8. Rellenar sustrato; el cartucho vuelve al semillero.

**Objetivo:** < 1 min por planta en la torre, ~5 min por tallo.

## 4. Requisitos que impondría

- **Diseño:** maceta extraíble con una mano, sin derramar la reserva y con la tapa saliendo
  con la planta. Posiciones numeradas 1–12 en tallo o maceta, coincidentes con las fichas.
- **Cartuchos de repuesto:** ~4 por tallo escalonado.
- **Firmware:** botón "Modo cosecha" con pausa temporizada, registro de cosecha por
  posición e historial persistente (hoy solo está en RAM).
- **Útiles:** bandeja de transporte, cuchillo limpio, caja de cosecha, báscula opcional.

## 5. Automatización mecánica (descartada para el piloto)

- Cuchilla en la boca de la tapa: 12 actuadores en ambiente húmedo, limpieza y seguridad alimentaria.
- Torre giratoria: complica el mástil anclado y exige junta rotativa para el agua.
- Brazo robótico: desproporcionado para 12 plantas.

## 6. Limitaciones del diseño actual

- La corona riega las 12 macetas a la vez: no se puede cortar el riego de una sola antes
  de cosecharla sin válvulas o cambiar la corona.
- WiFi a demanda por batería: sin avisos push salvo cambio en la gestión de energía.
- Historial solo en RAM: para registrar cosechas hace falta flash o SD.

## 7. Qué medir en el piloto

- Tiempo real por maceta y si gotea al sacarla.
- Ciclo real hasta cosecha y grados-día acumulados (calibrar el aviso de "lista").
- Si el sustrato de coco aguanta otro ciclo o hay que renovarlo.

## Decisiones pendientes

1. Tipo de cosecha: lechuga entera u hoja a hoja.
2. Alcance: solo avisar, o también automatizar el cambio de macetas.
3. Presupuesto de batería para cámara y células de carga.
