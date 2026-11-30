# Construye 36 + 12 plantas y deja que el control decida
> **Versión vigente: 12 plantas** (§0 del anexo); lo que sigue es el diseño de 48, para ampliar. **Actualización:** para el invernadero real de 220 × 310 cm rigen las cotas de [Anexo adaptación invernadero 220x310.md](Anexo%20adaptaci%C3%B3n%20invernadero%20220x310.md) (tubos de 1,40 m, niveles a 0,40/0,70/1,00 m, panel y bomba existentes). Donde difieran, prevalece el anexo.


Construye un piloto de **48 plantas: 36 en una escalinata de tres niveles y 12 en un control plano simultáneo**, con ocho tubos DN110 idénticos de 1,5 m, un gotero autocompensante antidrenante de 2 L/h por planta, bomba de diafragma a ~1,5 bar y depósito de 120 L en el suelo. El riego llega a cada raíz mediante microtubo y estaca por el propio agujero de plantación, con todo lo obstruible fuera del tubo. El núcleo de control, hidráulica, medida y tubo suma **585,31 € observados + ~143 € estimados ≈ 728 €**; la versión con balanzas, Hanna y servidor, **943,65 € + ~163 € ≈ 1.107 €**. Ninguna de las dos es un total llave en mano: bastidor, abrazaderas, tapones, sustrato, plantas y otras partidas siguen sin precio. Recoge el drenaje y no lo recircules: el piloto medirá litros aplicados y drenados por kilo, pero **no podrá demostrar el «90 % de ahorro»**. El Top 5 económico es albahaca, lechuga premium, hierbabuena, rúcula y cebollino, con rangos solapados; el piloto ensaya de verdad lechuga y albahaca y solo criba las otras tres. Compra y banco hidráulico en diciembre-febrero, primer trasplante el 8 de marzo de 2027, decisión intermedia en octubre de 2027 y definitiva a finales de febrero de 2028. Antes de vender o regalar a restaurantes, pide respuesta escrita sobre REACYL, RETA y el reloj de 24 meses.

**Cómo leer las cifras.** Sin marca y con enlace: dato publicado o precio leído en la investigación. **[X]**: solo visto en un extracto de buscador, resumen o ficha parcial. **[C]**: cálculo propio. **[P]**: propuesta o supuesto de diseño, no norma. **[?]**: desconocido. Ningún dato procede de un prototipo propio: nada está medido todavía en Ávila.

## 1. Ocho tubos de 1,5 m resuelven el conflicto entre 24 y 36 plantas

**Elijo el híbrido 36 + 12.** Dos módulos iguales de 24 (48 en escalinata) son fáciles de replicar, pero no tienen con qué comparar la verticalidad. El diseño de 36 plantas da seis bloques, 3 niveles × 2 lados (oeste y este) × 6 huecos, y deja 12 plantas para el control plano. Los tubos de 1,5 m, en vez de los 2 m de las notas, encajan exactamente: cada barra de 3 m da dos tubos y cada tubo seis huecos a 25 cm.

| Magnitud [C] | Escalinata (zona Z1) | Control plano (Z2) | Total |
|---|---|---|---|
| Tubos de 1,5 m × 6 plantas | 6 → 36 | 2 → 12 | 8 → **48** |
| Barras de 3 m | 3 | 1 | 4 (12 m, sin sobrante; descuenta el espesor de corte) |
| Goteros de 2 L/h | 36 | 12 | 48 (+4 repuestos) |
| Caudal | 72 L/h = 1,20 L/min | 24 L/h = 0,40 L/min | 96 L/h = 1,60 L/min |
| Sustrato, 7,4 L/m | 66,6 L | 22,2 L | 88,8 L; comprar 100 L |
| Peso húmedo normal, 9,3 kg/m | 83,7 kg | 27,9 kg | 111,6 kg |
| Tubo anegado, 10,9 kg/m | 98,1 kg | 32,7 kg | 130,8 kg |
| Carga de cálculo, 12 kg/m | 108 kg | 36 kg | 144 kg |
| Tapones / salidas / abrazaderas | 12 / 6 / 18 | 4 / 2 / 6 | 16 / 8 / 24 |

```
PLANTA (sur abajo, pasillo al sur)             ALZADO (escalinata, desde el este)

 Z1  N3 ======[6]====== | ======[6]======            N3  o   1,35 m
     N2 ======[6]====== | ======[6]======               N2  o   0,95 m   paso horiz.
     N1 ======[6]====== | ======[6]======                  N1  o   0,55 m   0,20 m
        lado OESTE    colector   lado ESTE           norte <------- sur
 Z2  (al lado, sin sombra de Z1)
     C2 ======[6]======   ejes a 0,30 m, altura 0,95 m
     C1 ======[6]======

SECCIÓN DEL TUBO
   lateral PE16 exterior con gotero 2 L/h
        |__ microtubo <=0,6 m __ estaca a 3-5 cm del tallo, lado alto
              ____[ agujero 50 mm ]____      >=15 mm libres bajo la corona
             |  coco:perlita 70:30     |     85 mm de sustrato, sin grava
              \____ salida en la generatriz inferior ____/  -> colector DN32-40
```

### La escalinata regala acceso; la densidad hay que ganarla

Cada planta queda a la vista, sin otra en su vertical y con su gotero extraíble. Las torres alimentadas por arriba reparten peor: solo el módulo superior recibe solución fresca, y en un ensayo interior la torre dio **95 ± 6 g por lechuga frente a 138 ± 6 g en tubos horizontales**, con luz de 491 a 134 µmol/m²/s de arriba abajo ([Touliatos 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)). El análogo más próximo, un A-frame de tres niveles con sustrato en Tailandia, rindió **1.500 frente a 1.993 g/m²** del plano ([CJAR 2023](https://oes.chileanjar.cl/files/CJAR220241-83-3-2023.pdf)). Hay evidencia en sentido contrario: con sol intenso, el nivel superior de unas estanterías fue el peor [X] ([PeerJ 17085](https://peerj.com/articles/17085)). Por eso se mide cada nivel.

Aquí aparece un problema de diseño que las notas no cierran. Con 0,30 m entre niveles, la escalinata tiene 4/0,30 = **13,3 plantas/m², exactamente igual que el plano a 25 × 30 cm [C]**; no puede mostrar ventaja geométrica. Fijo **0,20 m [P]**, que da 20 plantas/m² de huella y asume más sombra. Aun así, con pasillo de 0,60 m [P]: escalinata, 12 plantas por metro de frente / (0,60 + 0,60) = **10,0/m²**; bancada plana de tres filas, 12 / (0,90 + 0,60) = **8,0/m²**. La ventaja máxima es 10/8 = **1,25×**. Dos escalinatas espalda con espalda frente a bancada plana de doble acceso darían 24/1,80 = 13,3 y 24/2,40 = 10,0, o 1,33×, pero una cara miraría al norte [C]. El «×3-4» del [documento base](/home/kevin/src/invernadero/conocimiento_proyecto_produccion_hortalizas.md) no describe esta geometría.

El control usa el mismo tubo, sustrato, solución, gotero y regla de riego. Se aparta de la propuesta de riego manual por peso: cambiar a la vez geometría y riego impediría atribuir diferencias. Z2 tiene válvula y caudalímetro propios porque su evaporación puede diferir. Alterna Z2 entre el lado este y el oeste en cada ciclo [P]. La limitación persiste: hay dos tubos de control por ciclo y solo filas de borde; la comparación será exploratoria hasta acumular ciclos.

### Construcción: raíz accesible, salida libre y anclaje obligatorio

Compra PVC-U DN110 «compacto» de pared sólida EN 1329 con declaración de Pb <0,1 % y sin PVC recuperado. La UE permite hasta 1,5 % de plomo en capas intermedias recuperadas de tubos multicapa, y el taladro rompe la cobertura que las aísla ([Reg. 2023/923](https://boe.es/doue/2023/123/L00001-00006.pdf)). **El tubo de evacuación no es «apto alimentario»**; no se halló ningún estudio de migración de PVC-U a lechuga hidropónica [?]. Desbarba, lava y remoja varios días: la lixiviación de organoestánnicos se concentró en los días 1-5 [X] ([J. Environ. Monit. 2007](https://pubs.rsc.org/en/content/articlehtml/2007/em/b617711e)).

Taladra seis agujeros de 50 mm con centros a **12,5 / 37,5 / 62,5 / 87,5 / 112,5 / 137,5 cm**. Da una caída de 20 mm en 1,5 m (1,33 %, dentro del 1-2 %) hacia el hueco central de Z1. Usa tapones a presión o con junta EPDM, sin cola. La salida va en el punto más bajo, nunca como tubo sobresaliente que retenga agua. Coloca tres abrazaderas anchas por tubo (vanos de ~0,75 m); el apoyo central recibe del orden de 12 × 0,75 = 9 kg. El bastidor, de ángulo ranurado galvanizado o madera tratada, se arriostra y se fija a la cimentación, nunca a los arcos del túnel. Con base de 0,60 m, el momento estabilizador de los tubos es 98,1 × 9,81 × 0,30 = **289 N·m, menor que los 250 N × 1,35 m = 338 N·m de un empujón [C]**: sin anclaje puede volcar, y el cálculo no incluye viento. Prueba el bastidor con sacos a 12 kg/m antes de plantar.

El volumen no limita: 1,85 L por planta, cuatro veces los 0,46 L de los tubos de Touliatos [C]. Limita el aire. Con coco:perlita 75:25 se midió 20,9 % de aire a −10 cm de tensión ([Water 2018](https://www.mdpi.com/2073-4441/10/6/722)); interpolado linealmente en 8,5 cm de perfil quedan ~**9 % [C]**, por debajo del 10 % usado como puerta de aceptación [P]. Usa 70 L de coco lavado y tamponado + 30 L de perlita gruesa, sin compactar y con drenaje medido. Si no está tamponado, la referencia informal es ~1 g/L de nitrato cálcico 12-24 h y lixiviado final <0,5 mS/cm [X] ([guía de coco](https://coco-coir.pages.dev/blog/cocopeat-buffering-explained-essential-for-hydroponic-success.html), [Horiba](https://www.horiba.com/gbr/water-quality/applications/agriculture-crop-science/rapid-ph-and-nutrient-analysis-of-coco-coir-and-coco-peat-using-laquatwin-pocket-meters/)).

| Documento base | Decisión del piloto | Razón |
|---|---|---|
| Depósito a 1,5-2 m con autocompensantes | Depósito en suelo + diafragma | 2 m = 0,196 bar; los goteros estudiados piden 0,5-0,7 bar o más ([Netafim](https://www.netafim.com/contentassets/c7db1bc9db86474ba7f7e438c93b01ec/pcj-pro-dripper-technical-sheet.pdf)) |
| Sumergible 300-600 L/h | No para riego | Una de 5 m alcanza ~0,49 bar a caudal cero [C] |
| Hidrogel | Omitir | A 20 meq/L, tres geles absorbieron ≤1/4 y el tiempo hasta marchitez no mejoró ([Evans 1989](https://hortscans.ces.ncsu.edu/file/../uploads/t/h/the_effe_55a6bfb14108f.pdf)) |
| 20 % de compost | Omitir | Un coco con 12 % de compost arrancó a EC 2,55 y pH 7,5-7,6 ([Dias 2025](https://dspace.uevora.pt/rdpc/bitstream/10174/39296/1/Dias%20machado%20plants%202025%20.pdf)) |
| Grava de 3-5 cm | Omitir | Ocupa 24-48 % de la sección [C] |
| H2O2 al 0,3 % | Nunca con plantas | 0,3 % = 3.000 mg/L [C]; 37,5 mg/L ya redujo el crecimiento con fertilizante convencional ([Lau y Mattson 2021](https://www.mdpi.com/2311-7524/7/5/106)) |
| UV de 11-25 W | No instalar | La potencia sin caudal ni transmitancia no define dosis; bajo 50 plantas se recoge el drenaje |
| Solar | No, si hay red | Kit de ~157 € para ahorrar ~5 €/año [C]; más de 25 años de retorno |

## 2. Una bomba a 1,5 bar riega por zonas y falla en seco

### Los números hidráulicos del diseño

Elige el gotero autocompensante antidrenante genérico con precio localizado: 2 L/h, 1-2,5 bar, microtubo de 4,5 × 6,5 mm ([La Tienda del Jardín](https://www.latiendadeljardin.com/en/goteros/412-gotero-autocompensante-antidrenante-2l-100ud-8420082043269.html)). El «antidrenante» es texto comercial; compruébalo. Un Netafim PCJ LCNL (0,7-4 bar, cierre a 0,15 bar, ±7 %) es técnicamente mejor documentado, pero no hay precio en las notas. Si lo cotizas, la consigna baja a 1,3 bar.

| Concepto a 96 L/h [C] | bar |
|---|---|
| Mínimo del gotero genérico | 1,00 |
| Elevación, 1,6 m desde depósito bajo a N3 | 0,16 |
| 20 m de PE16, todo el caudal (caso conservador) | 0,011 |
| Microtubo | 0,002 |
| Filtro parcialmente sucio [P] | 0,20 |
| Válvula y accesorios [P] | 0,10 |
| **Suma → consigna** | **1,47 → 1,5 bar** |

Riega **Z1 y Z2 en secuencia**: la demanda cae a 1,20 y 0,40 L/min, y cada caudalímetro mide una sola geometría. Aun así exige ≥1,6 L/min a 1,5 bar para poder regar ambas y conservar margen. La potencia hidráulica a 96 L/h es 2,67×10⁻⁵ m³/s × 1,5×10⁵ Pa = **4,0 W**, unos 16 W eléctricos al 25 % de rendimiento [C/P]. La bomba localizada declara 4,3 L/min y 2,4 bar ([Amazon](https://www.amazon.es/dp/B06WVTYH2W)), pero no hay curva Q-H [?]: ambos máximos no ocurren a la vez. Necesita bypass de aguja al depósito o regulador, porque sobrarán hasta 3,1 L/min con Z1 y 3,9 L/min con Z2 [C].

El orden es: depósito de 120 L → prefiltro → bomba → antirretorno → filtro de 120 mesh → regulador/bypass → manómetro → T → válvula NC + caudalímetro Z1 / Z2 → lateral con llave y purga por nivel → goteros. Z1 tiene ~15 m de PE y Z2 ~8 m [P]; a 0,145 L/m, vaciar Z1 perdería 2,2 L, **el 60 % de un pulso de 3 min (3,6 L) [C]**. Por eso importa el antidrenaje. Coloca las ventosas al menos 150 mm por encima del gotero más alto ([Irrigation Tutorials](https://irrigationtutorials.com/?p=1643)). Las electroválvulas pilotadas suelen requerir 0,02-0,1 MPa ([IMD](https://industrialmonitordirect.com/blogs/knowledgebase/solenoid-valve-gravity-feed-not-working-direct-vs-pilot-operated-fix)); a 1,5 bar no hay el problema de gravedad, aunque falta su ficha de presión. Nada se conecta a red sin separación de aire.

Un minuto entrega 33,3 mL por planta. Una lechuga invernal controlada a VWC 0,40 recibió 4.410 mL en 50 días, o 88 mL/día, y pesó 267 g; el temporizador aplicó 5.310 mL y logró 273 g ([Montesano 2016](https://hortsci.agriculturejournals.cz/pdfs/hor/2016/02/03.pdf)). Es decir, **el temporizador no es un «error crítico»: es una línea base legítima**. El rango de diseño queda así:

| Escenario aplicado | mL/planta·d | Min/día a 2 L/h | Z1 / Z2 / total, L/d [C] | Autonomía con 108 L útiles [C] |
|---|---|---|---|---|
| Invierno, ensayo citado | 88 | 2,6 | 3,2 / 1,1 / 4,2 | 25,6 d (calidad de solución aparte) |
| Arranque templado [P] | 300 | 9 | 10,8 / 3,6 / 14,4 | 7,5 d |
| Punta de diseño [P] | 750 | 22,5 (8 × 2,8 min) | 27 / 9 / 36 | 3,0 d |

El valor de 0,75 L aplica 0,6 L de consumo y 20 % de drenaje; las recomendaciones reunidas para cultivo en coco van de 10 a 25 % por riego ([Dias 2025](https://dspace.uevora.pt/rdpc/bitstream/10174/39296/1/Dias%20machado%20plants%202025%20.pdf)). El caso de 1 L/d consumido recorta la reserva: si además se drena 20 %, requiere 60 L/d y dura 1,8 d [C]. El agua fácilmente disponible es ~0,57 L/planta, menos de un día a 0,6 L/d: la alarma debe llegar el mismo día.

### Control por volumen; el sensor puede vetar, nunca mandar solo

La sonda capacitiva barata pierde sensibilidad por encima de ~25 % VWC en ensayos de suelo ([Sensors 2026](https://www.mdpi.com/1424-8220/26/11/3291)), y aquí se trabaja a 30-50 %. La temperatura y salinidad también introducen errores en coco ([Bañón 2020](https://ideas.repec.org/a/gam/jsusta/v12y2020i16p6577-d398854.html)). La referencia de confianza será litros aplicados menos drenados, seguida del peso. Las sondas se calibran una a una en la mezcla, con su EC, en ≥6 puntos desde capacidad de contenedor.

| Capa | Regla inicial [P] |
|---|---|
| Volumen base | 88-300 mL/planta·d según estación y edad; pulsos ≥1 min repartidos en luz |
| Sensor/peso | Si Z está húmeda, omite; si la mediana está seca, añade un pulso; lechuga 0,40 de inicio y alarma 0,30; albahaca sola 0,30/0,20. En zona mixta manda la lechuga |
| Drenaje | Ajuste semanal por zona a 10-20 %; drenaje medido y destino externo |
| Topes | ≤4 min/evento; 27 L/d en Z1 y 9 L/d en Z2; contador persistente tras reinicio |
| Sonda inválida | Fuera de banda, congelada 24 h o discrepante: se ignora y sigue el volumen base |
| Presencia de agua | Sin pulsos a los 5 s: paro, un reintento y bloqueo; >130 % del nominal o caudal con bomba parada: bloqueo |
| Frío | Sustrato <5 °C: suspender; aire junto al tubo ≤2 °C: vaciar y avisar; 0-1 °C: bloqueo duro |

El ESP32 decide localmente con ESPHome y RTC; Home Assistant registra y avisa. Configura a `0s` los `reboot_timeout` de API/MQTT, porque ESPHome puede reiniciar a los 15 min sin cliente ([API ESPHome](https://esphome.io/components/api/)). Si se usa ESP-IDF, activa pánico del watchdog de tarea: por defecto puede limitarse a advertir ([Espressif](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/system/wdts.html)). No automatices EC/pH: prepara lotes y usa **EC 1,2-1,6 mS/cm y pH 5,8-6,2 [P]**, compromiso frente a los rangos de [OSU](https://pods.okstate.edu/fact-sheets/HLA-6722pod.pdf). No hay tabla equivalente localizada para hierbabuena, rúcula o cebollino [?].

| ESP32 A, control | Uso | Detalle físico |
|---|---|---|
| GPIO21 / 22 | I2C SDA / SCL | 2 ADS1115, SHT31, DS3231, luz |
| GPIO26 | Bomba | MOSFET, 10 kΩ a GND + 100-220 Ω de serie |
| GPIO25 / 27 | Válvula Z1 / Z2 | MOSFET + diodo por carga, mismo estado apagado |
| GPIO33 | Habilitación maestra | Relé independiente en serie |
| GPIO32 / 35 | Caudal Z1 / Z2 | 35 es solo entrada: pull-up externo; salida limitada a 3,3 V |
| GPIO4 | 1-Wire | 5 DS18B20 + 4,7 kΩ |
| GPIO13 / 14 | Nivel bajo / fuga | Solo entradas; flotador también corta por hardware |
| GPIO34 | Analógico de reserva | Polarización externa; sondas van al ADS |
| GPIO17 | LED de estado | Solo si el módulo no usa PSRAM |
| Evitar | 0, 2, 5, 12, 15; 6-11; 36/39 por interrupción | [Arranque](https://docs.espressif.com/projects/esp-hardware-design-guidelines/en/latest/esp32/schematic-checklist.html), flash y [GPIO](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/peripherals/gpio.html) |

El ESP32 B, independiente, usa GPIO18 como reloj HX711 compartido y GPIO19/23/32/33/25 para cuatro células de tubo y una de drenaje [P]. Un tercer ESP32 queda de repuesto. Pesar un tubo exige sustituir sus tres abrazaderas por dos apoyos libres con célula: 1,5 m × 9,3 kg/m = 14 kg, ~7 kg por extremo; cada alimentación y drenaje debe quedar floja. Instala una sonda en cada tubo de Z1 y en cada tubo de Z2: 6 + 2 = 8, más dos de repuesto. Comprueba en osciloscopio todos los arranques: varias recomendaciones de pines proceden de práctica comunitaria.

**Parada por hardware:** fuente 12 V SELV, fusible total de 5 A y ramales de 1-3 A, ESP32 por buck (la fuente de 60 W da 5 A: mide la corriente real de bomba + válvula antes de aceptarla), flotador en la alimentación de bomba, relé maestro y temporizador independiente de 6 min [P] en serie. Un MOSFET puede fallar cortocircuitado. Un fallo de 10 min sin restricción podría bombear 43 L; a caudal nominal, 16 L [C]. Opaca el bidón, colócalo bajo los goteros y usa una cubeta capaz de contener el derrame. Usa RCD de 30 mA y fuente fuera de la zona mojada; un instalador revisa la alimentación fija según [ITC-BT-30](https://www.plcmadrid.es/wp-content/uploads/ITC-BT-30.pdf) e [ITC-BT-36](https://www.plcmadrid.es/wp-content/uploads/ITC-BT-36.pdf).

El caudalímetro **no detecta un solo gotero obstruido**: 1/36 = 2,8 % en Z1 y 1/12 = 8,3 % en Z2, frente a una alarma de −20 % [C]. Por eso la prueba de fallo corta un nivel completo (12/36 = 33 %) y los goteros individuales se cazan con sonda por tubo y aforo en vaso.

### BOM consolidado: 728 € de núcleo conocido/estimado, más lo no cotizado

Los 136 € de la nota estructural incluyen 20,95 (goteros) + 11,93 (PE) + 41,01 (bomba) + 28,95 (depósito). Son alternativas de partidas del BOM automático. **Solo se añade el tubo: 136,00 − 102,84 = 33,16 €**. Desde los 896,68 € recomendados: −45,98 + 20,95 (un paquete antidrenante), +9,95 (tercer ESP32), +3,90 (diez sondas), +24,99 (drenaje Z1), +33,16 (tubo) = **943,65 €**.

Los precios son instantáneas de listado del 30-11-2026, no carritos; Amazon puede incluir promociones de Cyber Monday. El precio del tubo es [X]; stock, transporte, IVA de Hanna y ciertas especificaciones no están confirmados.

| Grupo | Partidas y cantidades (€ observados) | Subtotal |
|---|---|---|
| Control y seguridad | 3 [ESP32](https://www.tiendatec.es/buscar?controller=search&s=esp32) 29,85; 2 [ADS1115](https://www.tiendatec.es/buscar?controller=search&s=ads1115) 13,90; [MOSFET 4 canales](https://www.amazon.es/dp/B097PH8Z81) 8,59; [RTC](https://www.tiendatec.es/buscar?controller=search&s=ds3231) 2,75; [PSU](https://www.amazon.es/dp/B01MSD46RU) 17,16; 2 [buck](https://www.tiendatec.es/buscar?controller=search&s=LM2596) 3,90; [caja](https://www.amazon.es/dp/B0B2JBWSPN) 11,99; [fusibles](https://www.amazon.es/dp/B078X977PK) 7,76; [diodos](https://www.amazon.es/dp/B09Z2FHF66) 5,99; 2 [conectores](https://www.amazon.es/dp/B0BWJ6W87V) 17,98; [RCD](https://www.amazon.es/dp/B01N9NP1CV) 20,35; [4 flotadores](https://www.amazon.es/dp/B0FQ5X3M4P) 10,88 | **151,10** |
| Hidráulica | 2 [bombas](https://www.amazon.es/dp/B06WVTYH2W), una repuesto, 57,98; 2 [NC](https://www.amazon.es/dp/B085BYC9X2) 27,98; 2 [YF-S401](https://www.amazon.es/dp/B0DJX96H72) 19,98; [filtro](https://www.amazon.es/dp/B0B4GHCM88) 12,95; [100 goteros](https://www.latiendadeljardin.com/en/goteros/412-gotero-autocompensante-antidrenante-2l-100ud-8420082043269.html) 20,95; [100 m PE16](https://www.amazon.es/dp/B07CXFHDB2) 23,00; [50 estacas](https://www.amazon.es/dp/B0DK5J95FV) 10,99; [bidón alimentación 120 L](https://www.amazon.es/dp/B0D6Z4WYXC) 57,99; [bidón drenaje Z1 60 L](https://www.amazon.es/dp/B0GJFR34C1) 24,99; 2 [ventosas](https://www.amazon.es/dp/B075S6NKMW) 21,00 | **277,81** |
| Medida básica | 10 [capacitivas](https://www.tiendatec.es/buscar?controller=search&s=humedad+suelo) 19,50; [3 SHT31](https://www.amazon.es/dp/B0CYWMH7FC) 10,81; [5 DS18B20](https://www.amazon.es/dp/B0GXK8VQVM) 13,65; [balanza](https://www.amazon.es/dp/B0F9NP1N68) 21,65; [registrador](https://www.amazon.es/dp/B074PPMDCG) 22,94; [pluma](https://www.amazon.es/dp/B0CN9CLZWJ) 27,07; [tampones](https://www.amazon.es/dp/B0D41XW87C) 7,62 | **123,24** |
| Tubo | 4 [DN110 compactos](https://www.obramat.es/productos/tubo-110mm-3m-pvc-compacto-25073296.html) a 8,29 [X] | **33,16** |
| **Núcleo observado** | 151,10 + 277,81 + 123,24 + 33,16 | **585,31** |
| Añadido completo | [4 células + HX711](https://www.amazon.es/dp/B0FZW8HYS6) 19,89 (confirmar que son 4) + [1](https://www.amazon.es/dp/B0G6Y96Q6G) 9,49; [mini UPS](https://www.tiendatec.es/buscar?controller=search&s=fuente+12v) 42,95; host [Pi](https://www.tiendatec.es/buscar?controller=search&s=RASPBERRY+PI+5+2GB)/[SD](https://www.tiendatec.es/buscar?controller=search&s=microsd+32gb)/[PSU](https://www.amazon.es/dp/B07TZ89BT7) 101,08; [Hanna](https://www.hannainst.es/busqueda?controller=search&s=HI98129) en vez de pluma +184,93 | **+358,34** |
| **Completo observado** | 585,31 + 358,34 | **943,65** |

| Estimado, no observado [P] | Núcleo | Completo |
|---|---|---|
| Microtubo y accesorios 35; reguladores 20; temporizador 15; relé/flotadores 10; fugas 10; EC patrón 8; cable 15; envío 20; cubo Z2 10 | 143 | 143 |
| Soportes de células | 0 | 20 |
| **Observado + estimado [C]** | **≈728 €** | **≈1.107 €** |

**Sigue sin precio y por tanto fuera de ambos totales:** bastidor, anclajes y tornillería; 24 abrazaderas; 16 tapones; 8 salidas y colector DN32-40; taladro/corona; 100 L de sustrato; nutrientes, pH y lejía/limpieza; semillas, semillero y plantones; manta/aislamiento; cubeta de derrame; tres puntos de medida de luz o PAR; manómetro, antirretorno, llaves y válvula de aguja si no entran en la partida de accesorios; recirculación (0 en el diseño); mano de obra; posibles permisos y análisis de agua. El invernadero se supone existente. La lámpara de semillero de 100 W, opcional, se observó a 69,99 € ([Amazon](https://www.amazon.es/dp/B0BYMQL1FC)) y tampoco está sumada.

La operación eléctrica estimada, ~50-60 Wh/d, es ~20 kWh/año o 4-6 € [C]; una Pi añade 100-120 Wh/d. El calor cambia la escala: un supuesto de 30 m² de envolvente, U 6 W/m²K, ΔT 8 K y 14 h cuesta ~20 kWh y ~5 € por noche [C]. La primera campaña evita calefacción e iluminación de producción.

## 3. Lechuga y albahaca se ensayan; tres aromáticas se criban

### El ranking es una apuesta de ingresos, no un resultado

El cálculo usa kilos vendibles por hueco y año × precio directo supuesto. No hay precio de venta medido en Ávila ni precio al agricultor para las hierbas. El criterio publicado aquí es **ingreso bruto central**, con desempate técnico por confianza y trabajo. Esto **corrige el orden visual de la nota**, que ponía cebollino (2,7 €) sobre rúcula (3,0 €): el juicio era perennidad y menor trabajo, pero no cuantificaba ese ahorro y la evidencia de cebollino es más débil. En valor económico el cuarto y quinto puesto son un empate, no una victoria demostrada.

| Orden | Cultivo | €/hueco·año: central (rango) [C] | Base y factor decisivo | Riesgo | Confianza |
|---|---|---|---|---|---|
| 1 | Albahaca | 4,4 (2,4-6,8) | 0,22 kg × 20 €/kg; temporada ~20 semanas | Frío; almacén ≥12 °C | Media |
| 2 | Lechuga batavia/hoja de roble/mini | 3,8 (2,7-6,1) | 5 cosechas × 0,85 comercial × 0,90 € | Replante; pieza pequeña puede no valer 0,90 € | Media |
| 3 | Hierbabuena | 3,3 (1,8-6,0) | 0,22 kg × 15 €/kg; rebrote | Rendimiento y rizoma | Baja |
| 4 | Rúcula | 3,0 (1,6-5,6) | 0,30 kg × 10 €/kg; temporada fresca | Espiga y cosecha | Media |
| 5 | Cebollino | 2,7 (1,4-4,5) | 0,18 kg × 15 €/kg; perenne | UF lo retiró; rendimiento débil | Baja |

El [ensayo UF en torre de perlita](https://svaec.ifas.ufl.edu/media/svaecifasufledu/docs/pdf/svreports/crops/leafygreens/Fresh-cut-herbs-in-Vertical-hydroponic-Systems.pdf) dio 0,52 kg/planta de albahaca y 0,62 kg de rúcula en una temporada larga, calefactada y sin réplica; la nota recorta esos rendimientos mediante supuestos para Ávila. También retiró cebollino por problemas. Los precios se anclan entre Mercamadrid —aromáticas 12,97 €/kg y cebollino 5,20 €/kg en enero-septiembre de 2026 ([CSV 2026](https://datos.madrid.es/dataset/300357-0-mercamadrid-volumen-precio/resource/300357-15-mercamadrid-volumen-precio/download/volpre2026.csv))— y distribución, con albahaca a 14,47 €/kg [X] ([Harbest](https://home.harbestmarket.com/producto/albahaca-caja-de-1-kg-14-47e-kg/)). La lechuga a 0,90 € sigue sin validar.

Una prueba de estrés revela qué depende del canal. A precio mayorista de aromáticas, albahaca y hierbabuena rendirían 0,22 × 12,97 = **2,85 €/hueco**; cebollino, 0,18 × 5,20 = **0,94 €**; lechuga de 140 g a 2,5 €/kg, 4,25 × 0,14 × 2,5 = **1,49 € [C]**. El agregado «aromáticas» no desglosa menta ni albahaca. Los costes directos también mueven el orden: la nota supone, sin fuente, 0,6-1,2 €/año para lechuga y 0,3-0,6 € para perennes; tras restarlos, lechuga y hierbabuena quedan prácticamente empatadas. Falta medir mano de obra por especie. La rúcula puede absorber 1,1-1,4 €/kg solo en cosecha a ritmos de campo [X/C].

No hay «Top» empresarial con 48 huecos. La cartera ilustrativa de las notas suma **176 €/año [C]** si todo se vende; un reparto semanal de 30 min a 12,7 €/h supone 330 €/año [C]. El piloto compra conocimiento. Las flores parecen mejores por hueco, pero *Viola cornuta* consta como **nuevo alimento no autorizado** en el catálogo orientativo de la UE ([catálogo, POL-NF-06041](https://ec.europa.eu/food/food-feed-portal/screen/novel-food-catalogue/search)); microgreens usan otro sistema y azafrán/wasabi no encajan económicamente en el tubo. La hortaliza en sustrato fertirrigado tampoco puede venderse como ecológica: el anexo exige suelo vivo conectado al subsuelo, y la certificación proyectada no resuelve ese requisito ([Reg. 2018/848 consolidado](https://publications.europa.eu/resource/celex/02018R0848-20230221)).

### Qué ocupa los 48 huecos en cada ciclo

Las notas de validación pedían dos cultivares de lechuga y una hierba en 4-6 plantas. **Sustituyo el segundo cultivar por albahaca** porque el encargo económico la sitúa primera y solo puede probarse de mayo a septiembre. El cultivar de lechuga, una Batavia de hoja, permanece constante. Una comparación de cultivares queda para otro ensayo; mezclar especies sirve para estimar su rendimiento, no para declarar una diferencia entre ellas.

| Periodo propuesto | Z1, 36 plantas | Z2, 12 plantas | Qué responde |
|---|---|---|---|
| C1: 8 mar → ~3 may 2027 | 36 lechugas A | 12 lechugas A | Uniformidad, gradiente y geometría |
| C2: 17 may → ~28 jun | 18 lechugas A, 12 albahacas, 3 hierbabuenas, 3 cebollinos | 6 lechugas A, 6 albahacas | Repetición; inicio de albahaca |
| C3: 5 jul → ~16 ago | 18 lechugas A replantadas; las otras 18 continúan | 6 lechugas A; 6 albahacas continúan | Calor; albahaca por cortes hasta 27 sep |
| C3b: 6 sep → ~18 oct | 18 rúculas en huecos de lechuga; aromáticas continúan según calendario | 6 rúculas | Cribado de temporada fresca |
| C4: 8 nov 2027 → ≤11 feb 2028 | 36 lechugas A | 12 lechugas A | Invierno sin calefacción ni LED |

En C2-C3, cada uno de los seis tubos de Z1 contiene 3 lechugas + 2 albahacas + 1 cribado (una hierbabuena en un tubo de cada nivel y un cebollino en el otro); lado y hueco se sortean. Pone una sombra vegetal mixta que debe registrarse. Albahaca n=12 es una estimación; hierbabuena y cebollino n=3 por especie son **cribado visual sin ranking**. Rúcula es una observación no simultánea. Al final de temporada se retiran las perennes para no superar 48; por tanto, **el piloto no valida su perennidad ni su ingreso anual**.

La secuencia da 36 + 18 + 18 + 36 = 108 trasplantes de lechuga A en estructura. El IC de una media con CV de 30-40 % sería ~±15-20 % con n=18, y ±10-14 % con n=36 [C]. La DMD del peso entre 36 y 12 plantas independientes sería ~29 % a CV 30 % y 38 % a CV 40 % [C], pero la correlación por tubo empeora esa cifra. El [ensayo de uniformidad de lechuga](https://www.redalyc.org/journal/908/90859245003/90859245003.pdf) halló CV de 34-42 % por planta. El piloto **no puede ordenar estadísticamente cinco cultivos**, porque cambian especie, duración, estación, precio y número de plantas.

## 4. Quince meses de pruebas separan el éxito hidráulico del negocio

### Puesta en marcha y recirculación

La secuencia constructiva es corta, pero cada puerta detiene a la siguiente [P].

| Paso | Haz y deja evidencia | No avances si… |
|---|---|---|
| 1 | Hoja de decisiones, consulta legal, cotizaciones y curva de bomba | Compras sujetas a ayuda o especificaciones no están resueltas |
| 2 | Corta/desbarba/lava 8 tubos, remojo, marca ID y taladra; montaje seco | Hay tubo multicapa o sin declaración de Pb |
| 3 | Bastidor, anclaje y 12 kg/m durante 24 h | Deforma, vuelca o carga la cubierta |
| 4 | Conecta con agua, prueba fugas y sifón; 0 pulsos tras paro de 5 min | Hay escape, sifón o caudal residual |
| 5 | Aforo de cada gotero 10 min: objetivo 333 mL; media 317-350, cada uno ±10 %, DU ≥90 % | No cumple. El [manual BC](https://www2.gov.bc.ca/assets/gov/farming-natural-resources-and-industry/agriculture-and-seafood/agricultural-land-and-environment/water/irrigation/trickle-irrigation-manual/chapter4.pdf) recomienda 90 % de uniformidad |
| 6 | Lava/tampona coco, llena, satura y pesa drenaje 1 h | Aire <10 %, salida encharcada o EC lixiviada alta |
| 7 | Calibra sondas y caudal por masa; trabaja 24 h sin router/HA | Sonda no responde, control depende del servidor |
| 8 | Induce los fallos de la tabla siguiente | Detección o corte >15 min, o un fallo inunda |
| 9 | Planta; fotografía, etiqueta y congela reglas antes de C1 | Error de ID, lote o criterio abierto |

Las cuatro pruebas principales son corte eléctrico, sensor desconectado, **nivel cerrado para simular 12 goteros obstruidos** y WiFi/HA caído. Añade salida pegada y depósito vacío. Reemplazo la prueba de «un gotero atascado» porque el medidor no tiene esa sensibilidad; la obstrucción individual se detecta por aforo semanal. Una parada segura no repone automáticamente el riego perdido.

**No hay recirculación.** Drenaje Z1 y Z2 se recoge por separado, se pesa y se usa fuera del cultivo comestible o se elimina legalmente. Así se evita mezclar patógenos y se conserva una medida limpia. WUR considera que la recirculación requiere desinfección; para UV da 100 mJ/cm² contra bacterias/hongos y 250 para virus, sin residual posterior ([WUR](https://edepot.wur.nl/403803)). Con arranque templado y 15 % de drenaje, serían 14,4 × 0,15 = 2,2 L/d. La consecuencia es tajante: **litros aplicados/kg es la eficiencia medida; aplicados menos drenados es consumo neto, no ahorro probado de un circuito cerrado**. No hay cultivo de suelo ni recirculado. El histórico de Navarra, 16,7 L/lechuga en perlita abierta y 8,6 L en balsa cerrada, equivale a ~35 y ~18 L/kg a 475 g/pieza [C], con sistemas confundidos ([INTIA/Sádaba](https://www.mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FHortGlob%2FHortGlob%5F2010%5F289%5F32%5F40%2Epdf)). No prueba el 90 % del documento base.

### Protocolo, umbrales y decisiones

Antes de C1 preregistra ID/nivel/lado, causa de descarte, fecha de cosecha, hipótesis y exclusiones. En cosecha pesa todas las plantas, comercial sí/no, tipburn y defectos; masa seca de 6. Registra por zona L aplicados y drenados, EC/pH, eventos, kWh, T/HR, DLI por nivel, minutos por tarea y alarmas. Repite calibración al terminar. El modelo es masa de lechuga ~ geometría + nivel + tubo + ciclo, sin tratar 36 plantas como 36 réplicas de geometría. Las plantas muertas siguen en el denominador.

Los umbrales siguientes son **propuestas de este proyecto, no normas del sector**. «Go» técnico exige ≥3 ciclos, ≥100 lechugas acumuladas en Z1 y el ciclo invernal C4 antes de afirmar que sirve todo el año. Una decisión intermedia de octubre puede aprobar una ampliación estacional con «invierno pendiente».

| KPI | Go | Zona gris | No-go o acción |
|---|---|---|---|
| Plantas comerciales | ≥90 % acumulado y ningún ciclo <80 % | 80-90 % | <80 % en dos ciclos |
| Masa de lechuga A | Media ≥200 g y IC95 inferior ≥170 g | 150-200 g | <150 g |
| Nivel bajo/alto | ≥0,80 | 0,60-0,80 | <0,60: menos niveles, más separación o plano |
| Agua aplicada, incluida limpieza | ≤20 L/kg comercial | 20-35 | >35: rediseñar el riego y retirar el argumento hídrico |
| Drenaje neto y EC | Balance trazable; drenaje 10-20 % y EC sin deriva persistente | Ajuste de una semana | Salinidad, balance sin cerrar o vertido no gestionable |
| kg comerciales/m² de suelo con pasillo y ciclo | Z1 ≥1,30 × plano equivalente | 1,00-1,30 | <1,00: abandonar verticalidad |
| Trabajo | ≤4 min/planta recurrente en C3, bajando | 4-7 | >7: simplificar |
| Energía | ≤2 kWh/kg sin LED/calor | 2-8 | >10: solo si el precio lo soporta |
| Uniformidad/riego | DU ≥90 %; CV de masa ≤30 % | CV 30-40 % | CV >50 %: no comparar cultivos |
| Seguridad | Cuatro fallos inducidos en <15 min; 0 muertes por riego en 84 d | Un fallo sin pérdida | >5 plantas perdidas por un fallo único |
| Invierno | Cosecha ≤95 d en trasplante nov-feb | Marcar pendiente | Parada/descartes: plan estacional |
| Mercado | ≥3 cuentas con ≥3 recompras pagadas | 1-2 cuentas | 0 tras oferta legal |
| Margen | Precio neto − variables − trabajo a 10-12 €/h >0/pieza | Datos incompletos | ≤0: no escalar por negocio |

Las notas aplicaban 20/35 L/kg al agua repuesta de un circuito cerrado; aquí se aplican, con más exigencia, al total aplicado. El límite de 35 coincide con el benchmark de perlita abierta; para 200 g equivalen a **7/4 L aplicados por lechuga**. A 56 días, 35 L/kg deja 125 mL/d; a 35 días, 200 mL/d [C]. El ciclo C3 puede superarlo en verano: se informa por ciclo y acumulado, sin ocultarlo en la media. El KPI de «drenaje recirculado ≥90 %» de las notas queda sin evaluar.

La regla de densidad necesita una corrección: con 10,0 frente a 8,0 plantas/m², Z1 alcanza 1,30× solo si sus lechugas pesan **1,30/1,25 = 1,04 veces** las del control, ceteris paribus [C]. Con 0,80 × masa, queda 1,25 × 0,80 = **1,00×**. La escalinata no debe forzarse a ganar un KPI que su geometría casi impide: si riego y seguridad aprueban, pero la geometría falla, **escala el mismo riego en plano**.

La prueba de mercado va después de resolver el alta legal. Entrevista primero 12-15 cuentas, incluyendo el peso/precio de su lechuga actual; luego ofrece 0,80/1,00/1,30 € aleatorizados por cuenta para piezas equivalentes. Solo **recompra pagada** cuenta. No hay suficiente volumen para una cata a 10-15 cuentas simultáneas ni para demostrar suministro semanal; los resultados son señal comercial. Los protocolos deben contar el coste de entrega.

### Calendario desde 30 noviembre de 2026

Ávila hace del invierno un banco, no un ciclo. La media de enero es 3,0 °C, con mínima media −1,6 °C y 20,1 días de helada; hay 87,5 días anuales ([AEMET](https://www.aemet.es/es/serviciosclimaticos/datosclimatologicos/valoresclimatologicos?l=2444&k=cle)). El DLI interior estimado es 8,8 mol/m²·d en diciembre y 9,1 en enero, unos 5,0-5,2 en el nivel bajo si la caída fuera como el 43 % de Touliatos [C/P]; la transmisión del túnel no está medida. La guía Cornell de alta producción usa 17 ([Both 2003](https://www.haifa-group.com/sites/default/files/2024-03/AJBothTenYearsofHydroponicLettuceResearch2003.pdf)).

| Fecha [P] | Entrega |
|---|---|
| 30 nov-11 dic 2026 | Elegir municipio/espacio; preguntar por ayudas, REACYL, predoc y muestras; cotizar bastidor, emisor LCNL y bomba. No comprar activo a incluir en plan de mejora sin confirmación |
| 14 dic-15 ene | Cortar, remojar, bastidor/anclaje; montaje seco, cuadro 12 V y calibración |
| 18 ene-12 feb 2027 | Banco con agua, 12 kg/m, aforo, curva de bomba, fallos inducidos y prueba de aire; corregir |
| 15 feb | Siembra interior a 18-20 °C; registrador de microclima en hueco real |
| 1-5 mar | Puesta en marcha en sustrato; aceptación final y preregistro |
| 8 mar-~3 may | C1, uniforme; primera revisión 10 may |
| 17 may-28 jun | C2; albahaca a ventana real sin helada; manta disponible |
| 5 jul-16 ago | C3 calor; albahaca continúa. Regar temprano, sombrear si el sensor lo exige |
| 6 sep-18 oct | Rúcula C3b; decisión intermedia 18-29 oct |
| 8 nov-11 feb 2028 | C4 frío, 95 d máximo propuesto; drenar líneas en helada |
| 14-28 feb 2028 | Cierre de datos y go/no-go anual; no prometer rentabilidad anual sin ventas legales |

Hay margen entre ciclos para lavar, reponer sustrato y corregir. La duración es una hipótesis: en Navarra se midieron 31-92 días, incluidos 92 de noviembre-febrero ([INTIA/Sádaba](https://www.mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FHortGlob%2FHortGlob%5F2010%5F289%5F32%5F40%2Epdf)). El 11 de febrero es un corte de decisión, no una promesa de madurez.

## 5. El reloj administrativo puede costar más que el riego

### Pilotos distintos y elegibilidad: interpretación legal pendiente

El [documento base](/home/kevin/src/invernadero/conocimiento_proyecto_produccion_hortalizas.md) afirma un piloto de 100 m² «en marcha», pero su sección 12 no contiene cosecha, coste o ventas reales. Este informe trata 48 plantas como un piloto nuevo, separado y sin ventas iniciales. **Confirma qué explotación existe, quién es titular, desde cuándo y si ya hubo venta**: la respuesta puede cambiar el calendario.

**Interpretación jurídica, a confirmar por la autoridad competente:** en las bases de 2025, la ayuda de incorporación excluye a quien figure como jefe de explotación REACYL antes de los 24 meses previos a la solicitud o haya cotizado agrariamente antes de ese plazo; su fecha de establecimiento remite al primer alta agraria RETA/SETA. También exige plan de explotación, renta y al menos 0,5 UTA ([Orden AGR/693/2025](https://bocyl.jcyl.es/boletines/2025/06/30/pdf/BOCYL-D-30062025-6.pdf)). Por tanto, las ventas legales mediante REACYL pueden iniciar un reloj, y una explotación de 100 m² ya activa puede no ser «primera instalación». No hallé una convocatoria 2026 abierta en la búsqueda [?]. El plan de mejora admite inversiones **posteriores a su solicitud**; el de incorporación puede incluir gastos de hasta 24 meses anteriores, de modo que son reglas distintas.

El contrato predoctoral es otro filtro: las bases consideran compatibilidad con menos de 1.300 h/año y la tarea predoctoral exige plena dedicación ([LCTI](https://www.boe.es/buscar/act.php?id=BOE-A-2011-9617)); estimar ~1.600-1.700 h/año sugiere riesgo, no decide el expediente. No hay confirmación escrita sobre doctorado, SL, sustrato ni módulos UTA/RUT. Pregunta al **Servicio Territorial de Agricultura de Ávila** por ayuda, REACYL y elegibilidad; a la **TGSS** por RETA; a **Sanidad CyL** por higiene y flores; y a tu universidad por compatibilidad.

| Pregunta escrita | Evidencia que pedir | Riesgo si se supone |
|---|---|---|
| ¿Cuándo empieza la explotación y el reloj de 24 meses? | Criterio para el piloto de 100 m², REACYL y RETA, fechas exactas | Pérdida de «primera instalación» |
| ¿Es elegible sustrato bajo cubierta, ese municipio, SL o persona física? | Módulos UTA/RUT y convocatoria aplicable | Invertir en plan inadmisible |
| ¿Qué gasto puede ejecutarse antes? | Distinción escrita entre incorporación y mejora | Compra no subvencionable |
| ¿Puedo regalar muestras o hacer catas? | Documento de REACYL/higiene; modalidad exacta | Iniciar actividad sin alta |

Las muestras tampoco son un atajo seguro: el Reglamento 178/2002 incluye transferencias gratuitas en comercialización, y el RD 1086/2020 sujeta el suministro directo de producto primario a requisitos; la aplicación al piloto es una interpretación que confirmar ([Reg. 178/2002](https://www.boe.es/doue/2002/031/L00001-00024.pdf), [RD 1086/2020](https://www.boe.es/buscar/act.php?id=BOE-A-2020-15872)). El Decreto 1/2026 permite venta directa a restauración, con inscripción REACYL y comunicación previa ([BOCYL](https://bocyl.jcyl.es/boletines/2026/01/13/pdf/BOCYL-D-13012026-7-1.pdf)). Garrigues cita vigencia de 10-02-2026 y la literalidad apunta a inicios de febrero; consulta la fecha si afecta al acto. Las notas no confirmaron desde cuándo se considera «jefe» ni si un ensayo puramente propio cuenta.

### Qué falta antes de comprar

Estos huecos cambian la construcción y deben decidirse en este orden: municipio y espacio; anclaje y bastidor; curva de bomba y ficha del emisor; normas de ayuda; prueba de aire y sonda; suministro real de semillas y clientes. No bloquea el banco de pruebas que el precio del bastidor sea desconocido, pero sí cualquier afirmación de coste total, amortización o rentabilidad. Pide a ITACyL un ensayo local y descarga la estación SIAR más próxima: no se consultaron.

## Conclusión

El hallazgo decisivo no es que una escalinata produzca más, sino que **el piloto puede validar un riego radicular seguro incluso si descarta la verticalidad**. La prueba de la bancada plana cuesta 12 de los 48 huecos y evita que automatización, sombra, estación y densidad se vendan como una sola ventaja.

El primer gasto útil es la consulta administrativa y la curva real de la bomba; el primer dato útil es el aforo de 48 goteros, no la foto de una cosecha. Si el riego pasa y la geometría no, escala en plano. Si una aromática vende pero no hay mano de obra o recompra legal, conserva su fila como cribado, no como pronóstico de beneficio.
