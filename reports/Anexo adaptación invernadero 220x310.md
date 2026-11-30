# Anexo: adaptación al invernadero de 220 × 310 cm

Complementa `Piloto automatizado de riego radicular.md` y **sustituye sus cotas de estructura** (§1) donde difieran. [C] = cálculo propio; [P] = propuesta; [?] = falta dato. Nada está probado. Se supone que las medidas son interiores y que la puerta está centrada en el frente de 220 cm.

## 0. Versión vigente: validación mínima con 12 plantas

**Prevalece sobre el resto del anexo y sobre el informe en número de plantas, tubos, zonas, depósito, calendario y presupuesto.** Las secciones 1-7 quedan como referencia para ampliar a 48. [C] cálculo propio; [P] propuesta; [?] falta dato.

| Elemento | Versión mínima |
|---|---|
| Tubos | **1 barra de 3 m DN110 → 3 tubos de 1,0 m** (uno por nivel; el corte resta unos milímetros) |
| Plantas | 4 por tubo, centros a 12,5 / 37,5 / 62,5 / 87,5 cm → **12** |
| Ejes | 0,40 / 0,70 / 1,00 m de altura; 0,55 / 0,35 / 0,15 m de la pared; caída 13 mm |
| Riego | 12 goteros de 2 L/h, **una zona**: 24 L/h = 0,40 L/min; 1 electroválvula y 1 caudalímetro |
| Potencia hidráulica a 1,5 bar [C] | 1,0 W; la bomba de 60 W va muy sobrada |
| Bomba | 12 V, 60 W, 0,8 MPa, 5 L/min máx.: **vale en principio, con bypass y regulador (§5)** |
| Agua [C] | 3,6 L/día (300 mL/planta) a 9 L/día (750 mL/planta) |
| Depósito | 30 L opaco [P]; con 27 L útiles, 7,5 a 3 días |
| Drenaje | ≤1,8 L/día (20 % de la punta); caja de 10 L |
| Sustrato | 22,2 L; preparar 25 L |
| Peso [C] | 28 kg normal, 33 kg anegado, 36 kg de cálculo |
| Estabilidad [C] | 33 × 9,81 × 0,30 = 96 N·m frente a 250 N·m de empujón: **vuelca sin anclaje** |
| Energía [C] | 60 + 60 × 22,5/60 = ~83 Wh/día en punta (peor caso); batería: LiFePO4 40 Ah, o AGM de 50 Ah |

**Riesgo de medida:** 0,40 L/min queda cerca del mínimo declarado del YF-S401 (0,3 L/min). Calíbralo por masa; si no es fiable, mide por peso del depósito. Un gotero obstruido cambia el caudal un 8,3 %, por debajo de la alarma del 20 %: afora semanalmente.

### Cultivo y calendario [P]

| Fase | Plantas | Objetivo |
|---|---|---|
| Dic 2026-feb 2027 | Ninguna | Banco: bomba, goteros, fallos inducidos, prueba de aire |
| 8 mar-~3 may | 12 lechugas | Riego y crecimiento por nivel |
| 17 may-~28 jun | 6 lechugas + 6 albahacas (2 + 2 por tubo) | Repetir y probar albahaca |
| Julio | Cierre | Decidir si ampliar |

### Qué demuestra y qué no

| Sí | No |
|---|---|
| Que el agua llega a cada raíz (aforo de los 12 goteros) | Ventaja de la verticalidad: no hay control plano |
| Que el control es seguro ante fallos | Comparar niveles: 4 plantas por nivel dan un IC95 de ±56 % a CV 35 % [C] |
| Que lechuga y albahaca crecen en el tubo | El top 5, la rentabilidad o el ahorro de agua |
| Peso medio, con IC95 de ±22 % a CV 35 %, n = 12 [C] | Comportamiento invernal ni suministro a clientes |

### Criterios para ampliar [P]

1. Los 12 goteros dentro de ±10 % de su media (objetivo 333 mL en 10 min).
2. Aire del sustrato ≥10 % tras drenar.
3. Corte eléctrico, sonda desconectada, WiFi caído, depósito vacío y un nivel cerrado: detectados o en parada segura en <15 min, sin inundación.
4. Al menos 11 de 12 lechugas vivas y comerciales en el primer ciclo.
5. 14 días seguidos sin intervención manual en el riego.

Si cumple, el siguiente paso es la versión de 48 con control plano; si no, se corrige con 12.

### Presupuesto [C sobre precios observados el 30-11-2026]

| Grupo | € |
|---|---|
| Control: 2 ESP32 19,90; ADS1115 6,95; MOSFET 8,59; RTC 2,75; buck 1,95; fusibles 7,76; diodos 5,99; caja 11,99; flotadores 10,88; conectores 8,99 | 85,75 |
| Hidráulica: válvula 13,99; caudalímetro 9,99; filtro 12,95; goteros (paquete) 20,95; PE16 (rollo) 23,00; estacas (paquete) 10,99; ventosa 10,50 | 102,37 |
| Medida: 4 sondas 7,80; SHT31 10,81; DS18B20 13,65; pluma EC/pH 27,07; tampones 7,62; balanza 21,65 | 88,60 |
| Tubo: 1 barra | 8,29 |
| **Observado** | **285,01** |
| Estimado del informe sin el cubo Z2 (conservador) | ~133 |
| **Total conocido** | **≈418** |

Algunos precios unitarios salen de dividir lotes o parejas. No incluye batería, bastidor, anclajes, abrazaderas, tapones, depósito, caja, sustrato, nutrientes ni plantas. Supone usar tu bomba, panel y regulador, y que no haya red.

## 1. Qué cambia y por qué

| Elemento | Informe | Ahora | Motivo |
|---|---|---|---|
| Tubos | 8 × 1,50 m | **8 × 1,40 m** | Dos de 1,50 dejan solo 10 cm en 310 para tapones, salidas y colector; dos de 1,40 dejan 30 cm |
| Ejes N1/N2/N3 | 0,55 / 0,95 / 1,35 m | **0,40 / 0,70 / 1,00 m** | Con N3 a 1,35 la planta llegaría a 1,705 m y el techo ahí está a 1,51 m |
| Centros de agujero | 12,5 … 137,5 cm | **7,5 / 32,5 / 57,5 / 82,5 / 107,5 / 132,5 cm** | Mantiene 6 huecos a 25 cm |
| Caída del tubo | 20 mm | **19 mm** (1,33 %) | Tubo más corto |
| Drenaje Z1 | Bidón de 60 L | **Caja baja opaca de 20-25 L** [P] | La base del tubo N1 queda a 0,345 m del suelo; el bidón no cabe debajo por gravedad |
| Control Z2 | Alterna este/oeste | **Posición fija** | No hay sitio para alternar; es una limitación a declarar |

Siguen igual: 36 + 12 plantas, un gotero de 2 L/h por planta, 6 huecos por tubo, cuatro barras de 3 m (sobran 20 cm por barra).

## 2. Geometría [C]

- Suelo 6,82 m²; sección 3,96 m²; volumen 12,3 m³; envolvente 25,0 m² (sin suelo).
- Pendiente del techo 36°. Altura a x metros de la pared lateral: 1,40 + 0,727·x.

| Nivel | Distancia del eje a la pared | Altura del eje | Copa (planta de 30 cm) | Techo | Holgura |
|---|---|---|---|---|---|
| N3 | 0,15 m | 1,00 m | 1,355 m | 1,51 m | **15 cm** |
| N2 | 0,35 m | 0,70 m | 1,055 m | 1,65 m | 60 cm |
| N1 | 0,55 m | 0,40 m | 0,755 m | 1,80 m | 105 cm |

Con una planta de 40 cm, N3 se queda en 5 cm: poda la albahaca a 30 cm. Revisa quemaduras y condensación en N3.

```
SECCIÓN (desde la puerta)                 PLANTA
            /\  2,20                      fondo (2,20 m)
          /    \                          +--------------------------+
        /        \                        | N3 N2 N1 |      |tanque  |
 1,40 /            \ 1,40                 | 2º tubo  |      |bomba   |
     |N3            |                     | ---- colector 30 cm ---- | 3,10
     |  N2          |                     | 1er tubo |pasillo|Z2     |
     |    N1   C1 C2|                     | N3 N2 N1 | 0,95  |C1 C2  |
     +--------------+                     +--------puerta------------+
      0,65   0,95  0,60
```

- **Lado A:** escalinata (Z1), nivel alto pegado a la pared. Franja de 0,65 m.
- **Pasillo:** 0,95 m; el techo tiene 1,84 m o más sobre todo el pasillo.
- **Lado B:** dos tubos de control (Z2), ejes a 0,15 y 0,45 m de la pared, a 0,70 m de altura; franja de 0,60 m. Ocupan media longitud.
- **Resto del lado B:** depósito de 120 L, bomba y cuadro. Depósito en el suelo y opaco; el cuadro eléctrico, por encima y lejos del agua.

Coloca la escalinata en el lado **norte** si la cumbrera va este-oeste; si va norte-sur, en cualquiera y anótalo. Orientación [?].

Cargas: Z1 = 8,4 m → 78 kg normal, 92 kg anegada, 101 kg de cálculo. Empuje de 250 N a 1,0 m = 250 N·m frente a 269 N·m estabilizadores: mejora, pero el margen es mínimo. **Sigue siendo obligatorio anclar**, y no a los arcos ni a los paneles.

Sustrato 82,9 L (compra 100 L); 1,73 L por planta. La relación de densidad escalinata/plano (1,25× como máximo) no cambia.

## 3. Calor y frío

12,3 m³ se calientan y enfrían rápido. Prevé abertura en cumbrera y puerta, malla de sombreo y un registrador a la altura de N3 antes del ciclo de julio. Calefactar a ΔT 8 K durante 14 h con U 6 W/m²K costaría ~16,8 kWh por noche [C con supuestos]: no es viable con el panel. El plan sigue siendo no cultivar en invierno hasta C4.

## 4. Panel y regulador

**Los datos no cuadran:** 170 W / 24 V = 7,1 A, y 170 W / 8 A = 21 V. Un panel «de 24 V» suele tener Voc cercana a 44 V; uno de ~21 V de trabajo es un panel nominal de 12 V. Lee en la etiqueta Pmax, Vmp, Voc, Imp e Isc.

| Si Voc es | Con frío (−10 °C, −0,30 %/K supuesto) [C] | Regulador |
|---|---|---|
| ~25 V | ~27,6 V | Comprobar entrada máxima para batería de 12 V |
| ~44 V | ~48,6 V | Muy cerca de 50 V, límite de muchos modelos: **no conectar sin leer la ficha** |

Los 30 A del regulador son corriente, no tensión: no garantizan nada sobre la entrada. Averigua también si es PWM o MPPT. Nunca conectes el panel directamente a la bomba ni al ESP32.

**Energía diaria [C]:** versión de 12 plantas, ~83 Wh/día en el peor caso (bomba a 60 W, 22,5 min); con 48 plantas, 60 + 60 × 45/60 = 105 Wh. Sin Raspberry Pi ni luces.

**Producción en diciembre:** PVGIS da 3,82 kWh/m²·d a 60° sur en Ávila. 0,17 × 3,82 × 0,75 = **~487 Wh/día** con MPPT; con PWM y panel de 24 V sobre batería de 12 V, del orden de la mitad [P]. Sobra en ambos casos si no hay sombra ni nieve.

**Batería:** no la has mencionado y es imprescindible. Tres días sin sol (12 plantas) = 248 Wh → 24 Ah en LiFePO4 (80 %) o 41 Ah en AGM (50 %). Recomendación: **12 V 40 Ah LiFePO4, o 50 Ah AGM** [P], coherente con la simulación de PVGIS de las notas (480 Wh). Si es LiFePO4, que el BMS corte la carga por debajo de 0 °C; en Ávila es relevante.

Monta el panel **fuera** del invernadero, a ~60° sur. Fusible junto a la batería y en panel. El «no a la solar» del informe se refería a comprarla: como ya la tienes, **úsala si no hay red cerca**. Si hay red, la fuente de 12 V con diferencial sigue siendo más sencilla que comprar batería.

## 5. Bomba: 12 V, 60 W, 0,8 MPa, 5 L/min máx.

Datos de placa facilitados por el promotor. 0,8 MPa = 8 bar. La presión y el caudal máximos no se dan a la vez; falta la curva. El perfil apunta a una bomba de diafragma [?]. **60 W / 12 V = 5 A, no 1,2 A**: confirma midiendo; hasta entonces se dimensiona con 5 A.

Punto de trabajo (12 goteros): 0,40 L/min a 1,5 bar = 1,0 W hidráulico, el 8 % del caudal máximo. Tiene capacidad de sobra; el problema es el exceso: hasta ~4,6 L/min y 8 bar frente a goteros de 1-2,5 bar.

**Orden hidráulico:** depósito → prefiltro → bomba → T con **válvula de alivio/bypass ajustada a ~2 bar, retorno al depósito** → antirretorno → filtro 120 mesh → **regulador 1,5 bar** → manómetro → válvula NC → caudalímetro → 3 niveles. Antes del regulador, todo debe soportar 8 bar (tubo, filtro y racores) o quedar protegido por el alivio. No montes PE16 de baja presión antes del regulador.

**Secuencia:** abrir válvula → 1 s → bomba; parar bomba → 1 s → cerrar válvula. No arrancar contra válvula cerrada.

| Protección | Antes | Ahora [P] |
|---|---|---|
| Fusible general | 5 A | **10 A** |
| Fusible de la bomba | 1-3 A | **7,5 A**, sujeto a la corriente medida de arranque |
| Conmutación | MOSFET 4 canales (corriente [?]) | Relé o MOSFET de **≥15 A continuos**, con diodo |
| Cable de bomba | Sin definir | 2,5 mm², lo más corto posible |
| Tiempo por evento | ≤4 min | **≤3 min** |
| Temporizador físico | 6 min | **4 min** |
| Cubeta de derrame | Sin definir | **≥30 L**: a 5 L/min, 4 min son 20 L [C]; cubre el depósito entero |

Si se usa red, la fuente de 60 W (5 A) queda sin margen: haría falta una de ≥10 A. El regulador de 30 A no es el límite, pero la bomba se alimenta de la batería a través de su fusible.

**Prueba de la bomba con agua:**

1. Con bypass totalmente abierto, arranca y mide amperios.
2. Cierra poco a poco hasta 1,5 bar a la salida del regulador con los 12 goteros. Debe dar 0,40 L/min (4 L en 10 min) y cada gotero ~333 mL.
3. Comprueba que el alivio abre cerca de 2 bar con la salida cerrada, sin pasar de 2,5 bar, y solo unos segundos.
4. Anota si tiene presostato interno y a qué presión corta: no sustituye al alivio.

## 6. Efecto en el presupuesto

- La bomba existente sustituye a la de 28,99 €. Se añaden válvula de alivio, relé ≥15 A y fusibles (precio [?]).
- Si funciona solo con solar, sobran fuente y diferencial de red (17,16 + 20,35 = 37,51 €), pero hace falta batería. Única referencia observada: LiFePO4 12 V 20 Ah a 89,99 €; 40 Ah [?].
- La caja baja de drenaje sustituye al bidón de 60 L (24,99 €); precio [?].
- Siguen sin precio las partidas del informe: bastidor, anclajes, abrazaderas, tapones, etc.

## 7. Datos que faltan

1. Fotos de las etiquetas del panel y el regulador; corriente real de la bomba; si hay batería.
2. Orientación de la cumbrera, material de cubierta y posición/tamaño de puerta y ventanas.
3. Medidas interiores o exteriores; tipo de suelo, para anclar.
4. Si hay red eléctrica y toma de agua cerca.

## 8. Alternativa: torre modular impresa en 3D (sin imprimir ni probar)

Geometría en `cad/torre.py`, STL en `cad/stl/`. Cama de 256 mm (serie X supuesta), cuerpo de 170 mm. **Configuración elegida [P]: 3 módulos × 4 plantas, girados 45° → 12 plantas**; mástil DN32 anclado, bloque de 20 cm, ~90 cm de alto. PETG ≈2,32 kg y sustrato ≤12,2 L (≤1,02 L/planta) [C].

| Plantas/módulo | Separación mínima [C, copa a 16 cm del eje] | Sustrato máx./planta | 12 plantas | PETG | 6 torres × 4 módulos | Uso |
|---|---|---|---|---|---|---|
| 3 | 26 cm | 1,36 L | 4 módulos | 2,83 kg | 72 | Lechuga grande |
| 4 | 23 cm | 1,02 L | 3 módulos | 2,32 kg | 96 | Lechuga mediana, albahaca |
| 6 | 16 cm | 0,68 L | 2 módulos | 1,80 kg | 144 | Hierbas, rúcula, lechuga mini |

STL en `cad/stl/comun` y `cad/stl/nN`. Las piezas de N distinto no se mezclan en una torre.

**Riego por goteros:** montante exterior, 12 goteros; aguas arriba no cambia nada.

**Riego en cascada:** bomba → cubeta superior (~1 L/min) → 2 platos repartidores → base → depósito bajo (eurobox 60×40×17, ≤17 cm de alto). Exige recircular. Se eliminan regulador de 1,5 bar, goteros, estacas, válvula NC y ventosa; se mantienen alivio, prefiltro, bypass con llave de aguja y caudalímetro. Balance en punta (0,6 L/planta consumidos): aplicando 9 L/día entran 9/6,6/4,2 L por nivel (EC hasta ×2,1 abajo, cota superior sin absorción de sales); circulando 36 L/día, 36/33,6/31,2 L (≤×1,15). Bomba 36 min/día ≈36 Wh; total ~96 Wh/día. Contradice la decisión del informe de no recircular: riesgo sanitario aceptado solo si se elige esta opción. El agua consumida se mide por reposición del depósito. No valida riego directo a cada raíz.

**Retención del sustrato (versión vigente): canastilla comercial + aro impreso.** Boca fija de 56 mm (3 y 4 plantas) o 48 mm (6); aro adaptador de paso 44-52 o 38-44 mm en `stl/nN`, galga en `stl/comun`. Canastilla: borde ≤62 mm (≤54 en el de 6) y altura ≤52 mm. 12 plantas: 3 módulos n4 (420 g), PETG ≈2,44 kg con aros. Separación ~23 cm. Versiones anteriores en `cad/stl_anterior` y `cad/stl_bolsillo_integrado`: no mezclar.
