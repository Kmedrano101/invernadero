# Producción Hortalizas — Base de conocimiento del proyecto

> Invernadero de lechuga vertical en tubos PVC con sustrato, riego por goteo automatizado (ESP32) y recirculación cerrada, en Ávila (Castilla y León). Proyecto en transición de piloto a producción financiada.

*Compilado el 30/11/2026 a partir de la memoria del proyecto y de las conversaciones "Cultivo vertical de lechugas con riego automatizado" (jul 2026) y "Financiación para escalar a producción" (ago 2026). Las cifras de mercado y de ayudas son las encontradas en esas fechas: conviene revalidarlas antes de usarlas en un expediente.*

---

## Índice

1. [Resumen ejecutivo](#1-resumen-ejecutivo)
2. [Perfil del promotor y condicionantes](#2-perfil-del-promotor-y-condicionantes)
3. [Estado actual](#3-estado-actual)
4. [Diseño técnico del sistema](#4-diseño-técnico-del-sistema)
5. [Agronomía: clima, variedades y ciclo](#5-agronomía-clima-variedades-y-ciclo)
6. [Mercado y precios en Ávila](#6-mercado-y-precios-en-ávila)
7. [Viabilidad económica](#7-viabilidad-económica)
8. [Estrategia de financiación](#8-estrategia-de-financiación)
9. [Hoja de ruta y próximos pasos](#9-hoja-de-ruta-y-próximos-pasos)
10. [Principios y lecciones clave](#10-principios-y-lecciones-clave)
11. [Material de comunicación generado](#11-material-de-comunicación-generado)
12. [Datos pendientes y huecos](#12-datos-pendientes-y-huecos)
13. [Glosario](#13-glosario)

---

## 1. Resumen ejecutivo

- **Qué:** producción de lechuga (y a futuro hierbas/rúcula) en estructuras verticales de PVC rellenas de sustrato ligero, con riego por goteo controlado por sensores de humedad capacitivos y ESP32, recirculación del drenaje con filtro UV y apoyo de energía solar.
- **Dónde:** invernadero en la provincia de Ávila.
- **Fase:** piloto de ~100 m² en marcha → escalado previsto a **250–300 m²** (techo planteado: 1.000 m²).
- **Clientes objetivo:** restaurantes y comercio minorista de Ávila; **venta directa** como canal más rentable.
- **Forma jurídica prevista:** SL (pendiente de confirmar su efecto en la ayuda de incorporación).
- **Reto principal:** financiación con capital propio limitado (< 15.000 €).
- **Activos clave para el expediente:** datos cuantitativos del piloto (rendimiento/m², eficiencia hídrica, precios reales cobrados) + cartas de intención firmadas de restaurantes.

---

## 2. Perfil del promotor y condicionantes

| Aspecto | Situación |
|---|---|
| Edad / alta agraria | Menor de 41 años, sin alta agraria previa (perfil óptimo para "joven agricultor") |
| Forma jurídica | SL prevista |
| Capital propio | Menos de 15.000 € |
| Experiencia | Investigador predoctoral (TIDOP, USAL – EPSA Ávila); background en IoT, robótica e Industria 4.0 |
| Ubicación | Ávila (buena parte de la provincia es zona con limitaciones naturales → módulo adicional en la ayuda de incorporación) |

**Implicaciones directas:**
- El perfil "joven sin alta" es el mejor posible para la prima de incorporación.
- El capital < 15.000 € es el cuello de botella: descarta ENISA y obliga a dimensionar con prudencia.
- La SL aporta limitación de responsabilidad y facilita vender a restaurantes/retail, pero **no debe constituirse antes de consultar al técnico** cómo afecta al expediente de incorporación.

---

## 3. Estado actual

- Piloto de ~100 m² funcionando y generando datos cuantitativos.
- Planificando activamente el salto a producción.
- Plan empresarial para la solicitud de ayudas en preparación.
- Pendiente: verificar con la autoridad competente el encaje de la SL en la ayuda de incorporación.
- Pendiente: conseguir cartas de intención firmadas de restaurantes.

---

## 4. Diseño técnico del sistema

### 4.1 Estructura de tubos PVC

| Parámetro | Valor recomendado |
|---|---|
| Diámetro del tubo | 4" (≈10 cm) |
| Longitud máxima (multi-nivel) | ≤ 4 m |
| Orificios de siembra | Ø 4–5 cm, cada 20–25 cm |
| Disposición de orificios (torre) | En espiral, a 120° entre filas |
| Tipo de PVC | Baja presión **con protección UV** (sin UV: 2–3 años de vida; con UV: 8–12 años) |
| Inclinación (tubos horizontales) | 8–10 cm de desnivel entre extremos |
| Tubos verticales | Sin inclinación; tapón inferior con drenaje |
| Separación vertical entre niveles | ≥ 40–50 cm |

**Configuraciones comparadas:**

| Configuración | Ventaja | Desventaja | Mejor para |
|---|---|---|---|
| Torre vertical | Máximo aprovechamiento vertical | Plantas inferiores con menos luz | Espacios muy reducidos |
| Niveles horizontales en escalinata | Luz uniforme, acceso fácil | Más superficie en planta | Invernaderos medianos |
| A-frame (doble inclinación) | Dobla la capacidad por metro | El riego debe cubrir ambas caras | Producción intensiva |

Recomendación: escalinata o A-frame, para que los niveles superiores no sombreen a los inferiores.

### 4.2 Sustrato

La tierra de jardín sola **no sirve** (se compacta, bloquea el drenaje y pesa demasiado para el PVC).

**Mezcla maestra:**

| Componente | Proporción | Función |
|---|---|---|
| Fibra de coco | 40 % | Retención de agua, ligereza, pH 5,8–6,5, evita compactación |
| Perlita | 30 % | Aireación y drenaje |
| Compost maduro / tierra vegetal tamizada | 20 % | Nutrientes y microbiota |
| Vermiculita | 10 % | Retención de humedad, liberación lenta de nutrientes |
| Hidrogel de poliacrilamida | 1–2 g por litro de mezcla | Microdepósitos de agua |

**Comparativa de materiales:**

| Material | Retención | Peso | Coste | Aireación |
|---|---|---|---|---|
| Fibra de coco | ★★★★ | Muy ligero | Medio | ★★★ |
| Perlita | ★★ | Muy ligero | Bajo | ★★★★★ |
| Vermiculita | ★★★★ | Ligero | Bajo | ★★★ |
| Compost | ★★★ | Medio | Bajo | ★★★ |
| Tierra de jardín sola | ★★ | Pesado | Muy bajo | ★ (se compacta) |

Tras cada cosecha: limpiar el tubo y renovar ~30 % del sustrato.

### 4.3 Retención de humedad (anti-desperdicio)

1. **Hidrogel de poliacrilamida** — absorbe cientos de veces su peso en agua y la cede poco a poco; puede reducir la frecuencia de riego hasta ~50 %. **Siempre hidratarlo antes de mezclar** (en seco se expande y puede levantar plantas o romper el tubo).
2. **Geotextil interior de ~200 g/m²** forrando el tubo — retiene el sustrato en los orificios y reparte la humedad por capilaridad. Se recorta con los mismos orificios del tubo.
3. **Capa de gravilla/arlita de 3–5 cm** en la base — cámara de retención que frena la fuga y permite absorción capilar desde abajo.
4. **Riego en pulsos cortos** — p. ej. 4 × 3 min en lugar de 1 × 12 min; evita la percolación rápida y uniformiza la humedad en el perfil.
5. En torres: emisor en la parte superior + hidrogel en toda la mezcla; el mínimo excedente sale por el fondo a la recirculación.

### 4.4 Riego por goteo y fertirriego

| Elemento | Especificación |
|---|---|
| Tubería principal | 1"–1½", PVC o polietileno, electroválvula por zona/nivel, 1–2 bar |
| Ramales por nivel | ¾", conectores de inserción (sin soldadura) |
| Lateral dentro de cada tubo | Polietileno 16 mm, emisor cada ~20 cm (uno por planta) |
| Goteros | **Autocompensantes 1–2 L/h** |
| Filtrado | Malla 120 mesh |
| Presión | Regulador a ~1 bar si se usa agua de red |
| Fertirriego | Inyector Venturi o dosificador |
| Depósito de cabeza | 200–500 L, elevado 1,5–2 m, tapa opaca (evita algas) |

**Programa de fertirriego por etapa:**

| Etapa | CE (mS/cm) | pH | Riego |
|---|---|---|---|
| Trasplante (sem. 1–2) | 0,8–1,2 | 5,8–6,2 | 2–3 veces/día, 2 min |
| Vegetativo (sem. 3–4) | 1,2–1,8 | 5,8–6,5 | 3–4 veces/día, 3 min |
| Maduración/cosecha (sem. 5–6) | 1,6–2,2 | 6,0–6,5 | 2–3 veces/día, 3 min |

Solución NPK con microelementos en cada riego (la mezcla coco/perlita aporta pocos nutrientes).

### 4.5 Recirculación cerrada (cero desperdicio)

**Flujo:** depósito de cabeza → goteros → raíces → drenaje → bandejas colectoras (pendiente 1–2 %) → tubería de retorno → **filtro UV (11–25 W)** → depósito de recirculación → bomba → depósito de cabeza.

- Opcional: dosificación de peróxido de hidrógeno al 0,3 %.
- Sensores de CE y pH en el depósito de cabeza. Si CE > 2,5 mS/cm → renovación parcial con agua limpia.
- Corrección de pH: ácido fosfórico (bajar) / bicarbonato (subir).
- Sistema abierto: pierde 30–40 % del agua aplicada. Con recirculación + sensores: < 5 %.
- Consumo de referencia de la lechuga: ~134 mm por ciclo.
- Ahorro frente a cultivo tradicional en suelo: hasta ~90 %.

### 4.6 Automatización e IoT

**Cadena de control:** sensor capacitivo de humedad → ESP32 → relé → electroválvula/bomba → dashboard IoT.

| Componente | Modelo sugerido | Coste aprox. | Función |
|---|---|---|---|
| Microcontrolador | ESP32 DevKit V1 | 5–10 USD | Control + WiFi |
| Sensor humedad sustrato | Capacitivo anticorrosión | 3–8 USD | Humedad del sustrato |
| Relé | Módulo 5 V 10 A | 2–5 USD | Activar bomba/válvula |
| Electroválvula | Solenoide 12 V ½" | 8–15 USD | Abrir/cerrar riego |
| Temp./HR aire | DHT22 | 3–6 USD | Clima del invernadero |
| Luz | BH1750 | — | Ajustar riego a evapotranspiración |
| Nivel de agua | Sensor de nivel | — | Alerta de depósito bajo |
| Bomba recirculación | Sumergible 12 V, 300–600 L/h | 12–25 USD | Retorno del drenaje |

**Criterios:**
- Sensores **capacitivos**, no resistivos (no se corroen).
- 1 sensor cada 3–4 tubos, a la misma altura.
- Lectura cada ~30 s; publicación por MQTT.
- Plataformas de monitorización: Node-RED + MQTT, Adafruit IO o Home Assistant (gráficas, alertas, histórico).

**Calibración:** anotar lectura en sustrato totalmente seco (ej. ~3200) y saturado (ej. ~1200); mantener la lechuga en el 50–70 % de humedad del sustrato (60–70 % de capacidad de campo en fase vegetativa).

**Lógica base (ESP32, Arduino):**

```cpp
// Riego automático por humedad (ESP32)
const int sensorPin = 34;            // Sensor capacitivo
const int relePin = 26;              // Relé bomba/válvula
const int UMBRAL_SECO = 2800;        // >= seco → regar
const int UMBRAL_HUMEDO = 1800;      // <= húmedo → no regar
const int TIEMPO_RIEGO_MS = 180000;  // 3 min máximo por ciclo

void loop() {
  int humedad = analogRead(sensorPin);
  if (humedad >= UMBRAL_SECO) {
    digitalWrite(relePin, HIGH);
    delay(TIEMPO_RIEGO_MS);
    digitalWrite(relePin, LOW);
  }
  publishMQTT("invernadero/humedad", humedad);
  delay(30000);
}
```

*Nota: es un esqueleto. Para producción conviene sustituir `delay()` por temporización no bloqueante, implementar pulsos cortos con pausa de absorción, usar UMBRAL_HUMEDO como condición de parada, y añadir watchdog/fail-safe (corte por tiempo máximo y alerta si el sensor da lecturas fuera de rango).*

### 4.7 Energía

Paneles solares para alimentar bombas, electrónica y control (parte del diseño visual y del argumento de sostenibilidad del proyecto).

---

## 5. Agronomía: clima, variedades y ciclo

### 5.1 Condiciones del invernadero

| Variable | Rango |
|---|---|
| Temperatura diurna | 16–23 °C (óptimo 18–22 °C) |
| Temperatura nocturna | 7–15 °C |
| Riesgo | > 25 °C → subida a flor (bolting) y amargor; el invernadero puede pasar de 35 °C en días cálidos |
| Humedad relativa | 60–80 % (por encima: Botrytis, mildiu) |
| Luz | Alta intensidad; cubierta de alta transmisión; si los niveles bajos reciben < 6 h de luz directa → LED de cultivo |
| Ventilación | Ventiladores de circulación general (no apuntando a las plantas); termostato y ventilación automática |

### 5.2 Variedades

| Variedad | Tipo | Ciclo | Fortaleza | Mejor para |
|---|---|---|---|---|
| Batavia | Hoja suelta | 40–50 días | Tolera calor, ciclo corto | Alta rotación |
| Lollo Rossa / Bionda | Hoja rizada | 45–55 días | Decorativa, demanda comercial | Mercado premium / restauración |
| Romana (Orejona) | Romana | 60–80 días | Alto rendimiento por planta | Volumen |
| Butterhead / Iceberg | Acogollada | 55–70 días | Cabezas compactas | Retail |
| EZ-1 / Durango | Para sistemas protegidos | 35–45 días | Diseñada para cultivo protegido | Invernadero intensivo |

Escalonar siembras de ciclo corto (Batavia, EZ-1) cada 10–14 días para producción continua.

### 5.3 Ciclo de producción

1. **Semillero (días 1–7):** espuma fenólica o lana de roca 3×3 cm, 18–20 °C; germinación en 4–7 días.
2. **Trasplante (días 10–15):** con 3–4 pares de hojas verdaderas (~8–10 cm) y raíz atravesando el cubo; primer riego con CE 0,8.
3. **Vegetativo (días 15–40):** sustrato al 60–70 % de capacidad de campo; CE y pH cada 3 días; fertirriego en cada riego.
4. **Cosecha (días 40–60):** hoja suelta por hojas exteriores o planta entera; acogolladas a ras de sustrato. Renovar ~30 % del sustrato.

Referencia: 6–8 cosechas/año (≈7 ciclos).

### 5.4 Errores críticos a evitar

- Tierra de jardín sola en los tubos.
- Riego por horario sin sensor (encharcamiento, hongos, lixiviado de nutrientes).
- Sistema sin recirculación (pérdida de hasta 40 % de agua y fertilizante).
- No controlar el pH (rango 5,8–6,5; medir al menos cada 3 días).
- Goteros sin mantenimiento: lavar el sistema con agua limpia cada 2 semanas y los filtros semanalmente.
- Calor sin ventilación (bolting y pérdida de cosecha).

---

## 6. Mercado y precios en Ávila

### 6.1 Cadena de precios (lechuga romana, referencia jun-2026)

| Eslabón | Precio |
|---|---|
| Origen (productor) | ~0,30–0,38 €/ud (otras fuentes citan 0,17–0,22 €/ud) |
| Mayorista (Mercasa) | ~0,68–0,76 €/ud |
| PVP consumidor | ~0,99–1,21 €/ud |
| Mercas (€/kg) | Mercamadrid 0,80 · Mercabarna 0,60 · Mercavalencia 0,90 |
| Ecológica | ~1,45 €/ud frente a ~0,85 €/ud convencional |

Margen origen → consumidor: > 500 %. Ese margen lo captura la distribución a cambio de logística, frío, riesgo y escala; vender directo implica asumir esas tareas.

### 6.2 Canales de venta

| Canal | Precio/ud | Realismo en Ávila |
|---|---|---|
| Mayorista / intermediario | 0,25–0,38 € | Difícil a pequeña escala; no compensa |
| Fruterías / tiendas locales | 0,45–0,65 € | Muy viable |
| Venta directa (restaurantes, mercadillo, grupos de consumo, cestas) | 0,80–1,20 € | **El más rentable** |

**Precio objetivo realista en venta directa: 0,80–1,00 €/pieza.**

Contexto: Castilla y León es de las regiones más baratas en alimentación; el consumidor es sensible al precio y el techo de la venta directa es algo más bajo que en Madrid/Barcelona. Diferenciación: producto local, sin pesticidas, cultivo tecnificado. Canales prioritarios: restaurantes del casco histórico, mercados de productores, grupos de consumo.

---

## 7. Viabilidad económica

### 7.1 Inversión inicial estimada (100 m²)

| Concepto | Coste |
|---|---|
| Invernadero túnel básico | 1.500–4.000 € |
| Riego + automatización ESP32 | 300–600 € |
| Tubos PVC + estructura vertical | 400–800 € |
| Sustrato inicial (coco, perlita, hidrogel) | 150–300 € |
| Semillas, bandejas, fertirriego año 1 | 200–400 € |
| **Total** | **~2.500–6.000 €** |

Referencias: invernadero 15–40 €/m² (hasta 80–100 €/m² con equipamiento avanzado); goteo automatizado +2–4 €/m².

### 7.2 Escenarios de beneficio (100 m², ~500 lechugas/ciclo, 7 ciclos/año)

La verticalidad multiplica la superficie útil ×3–4 → ~400–600 lechugas por ciclo en 100 m².

| Canal | Precio/ud | Ingreso/ciclo | Coste/ciclo | Beneficio/ciclo | **Beneficio anual** |
|---|---|---|---|---|---|
| Mayorista | 0,30 € | 150 € | ~100 € | 50 € | **~350 €** |
| Frutería local | 0,55 € | 275 € | ~100 € | 175 € | **~1.225 €** |
| Venta directa / restaurantes | 0,90 € | 450 € | ~100 € | 350 € | **~2.450 €** |
| Ecológico + venta directa | 1,45 € | 725 € | ~130 € | 595 € | **~4.165 €** |

*Las estimaciones no incluyen mano de obra, energía, amortización ni distribución en detalle: son orientativas y deben sustituirse por los datos reales del piloto.*

### 7.3 Conclusión de viabilidad

- **A 100 m² es ingreso complementario**, no un negocio principal.
- Viable a tiempo completo con **500–1.000 m²** + venta directa.
- Palancas de rentabilidad:
  1. **Diversificar** a cultivos de mayor valor (albahaca, rúcula, espinaca baby, cebollino, aromáticas: 3–5× precio/kg con el mismo sistema).
  2. **Canal directo** (restaurantes, mercado de productores, cestas semanales): el margen se triplica.
  3. **Certificación ecológica** (rentabilidad diferencial citada ~52 %; fácil de mantener en invernadero con goteo y sin pesticidas).
  4. **Automatización:** ahorra agua y horas de vigilancia, pero no la mano de obra de cosecha y distribución.

---

## 8. Estrategia de financiación

### 8.1 Capas de financiación

**Capa 1 — PEPAC / Junta de Castilla y León (fondo perdido)**

*Ayuda a la incorporación de jóvenes agricultores* (< 41 años). Sobre la prima base se suman módulos:
- +15.000 € por instalarse como agricultor profesional
- +15.000 € por generar una UTA asalariada adicional
- +15.000 € por capacitación superior a la mínima
- +10.000 € si la explotación está en zona con limitaciones naturales (gran parte de Ávila)
- Selección por baremo: mínimo 8 puntos.

*Plan de mejora / modernización de explotaciones:*
- Hasta 200.000 € de inversión auxiliable por explotación (persona física); mínimo 7.000 €.
- Cubre invernadero, estructuras, riego, sensórica, solar.
- **Solo son subvencionables las inversiones posteriores a la fecha de solicitud** → no comprar nada antes de registrar la solicitud.
- **Obligación de mantener la inversión 5 años.**
- En SL, el techo solo se multiplica por el nº de socios agricultores profesionales (con un único socio no hay ventaja).

→ **Solicitar incorporación + plan de mejora en el mismo expediente.**

**Capa 2 — LEADER (Grupo de Acción Local, GAL)**
- ~97,6 % de estos fondos va a proyectos productivos de pymes rurales.
- Ávila tiene el mayor importe medio por expediente (~50.600 €).
- Cada GAL tiene convocatoria y criterios propios: identificar el GAL del municipio y hablar con su técnico.
- Uso sugerido: acondicionamiento y comercialización (cámara de frío, lavado, envasado, furgoneta isoterma).

**Capa 3 — Deuda blanda / avales**

*SAECA / ICO-MAPA-SAECA (recomendado como puente):*
- Aval con fondos ICO hasta 400.000 € (personas físicas), hasta 15 años, 1–3 años de carencia.
- Bonificación del 15 % del principal, hasta 15.000 € por beneficiario.
- Comisión del aval subvencionada al 100 % para jóvenes agricultores.
- Sustituye al capital propio que falta y cubre el desfase de 12–18 meses hasta cobrar subvenciones.

*ENISA AgroInnpulso — descartado en esta fase:*
- 25.000–1.500.000 €, sin garantías, vencimiento hasta 9 años, carencia hasta 7.
- Requiere SL y **fondos propios ≥ cuantía del préstamo** (mínimo 25.000 €) → no encaja con < 15.000 €.
- Herramienta de fase 2, cuando la prima de incorporación esté cobrada y capitalizada.

### 8.2 Punto ciego

Las subvenciones se cobran **después** de ejecutar y justificar. Hace falta financiación puente (SAECA) y aprovechar el **pago inicial fraccionado** de la ayuda de incorporación como liquidez de arranque.

### 8.3 Filtro eliminatorio a verificar pronto

Confirmar que el cultivo en sustrato bajo invernadero da acceso a las líneas de explotación agraria (**alta en REGEPA/SIEX**). Si no, se cae todo el esquema PEPAC.

---

## 9. Hoja de ruta y próximos pasos

**Secuencia recomendada:**

1. **Curso de incorporación a la empresa agraria** (requisito previo). UCCL imparte ediciones en Ávila y Navaluenga; hay ayudas de formación agraria que priorizan a jóvenes.
2. **Verificar elegibilidad del cultivo** (REGEPA/SIEX) antes de gastar en documentación.
3. **Consultar al técnico** el efecto de la SL en la incorporación (control efectivo, participación mayoritaria, gerencia) antes de constituirla.
4. **Reunir pruebas del piloto:** kg/m²/año, litros/kg, precios reales cobrados.
5. **Cartas de intención firmadas** de restaurantes/comercios de Ávila.
6. **Redactar el plan empresarial** con las cifras del piloto.
7. **Presentar incorporación + plan de mejora** en un único expediente (sin comprar nada antes).
8. **Solicitar el pago inicial** de la ayuda.
9. **Tramitar SAECA** como puente.
10. **LEADER en paralelo** para acondicionamiento y comercialización.
11. Ejecutar el primer tramo a **250–300 m²**; financiar el segundo con la caja del primero.

**Medio plazo:**
- Certificación ecológica.
- Diversificación a hierbas, rúcula y otros cultivos de mayor valor.
- Decidir si escalar más allá de 250–300 m² una vez claros el periodo de mantenimiento de 5 años y las restricciones financieras.
- ENISA como opción de fase 2.

---

## 10. Principios y lecciones clave

- **Escalar con prudencia:** 250–300 m² antes que el máximo. Un expediente sobredimensionado que no se ejecuta en plazo se pierde entero.
- **La venta directa es la palanca de margen** y el centro del caso de negocio.
- **Los datos del piloto son el activo de credibilidad**, más que el diseño o las proyecciones.
- **Nada de compras antes de la solicitud** de ayudas.
- **ENISA no es viable ahora** por los requisitos de fondos propios.
- **Mapear todo el panorama antes de acotar** según el perfil concreto (forma de trabajar del proyecto).

---

## 11. Material de comunicación generado

- **Documento HTML de investigación técnica** (`investigacion_lechuga_PVC_vertical.html`): 10 secciones (estructura PVC, sustrato, retención de humedad, goteo, cero desperdicio, automatización, invernadero, variedades, ciclo, errores). Su contenido está integrado en las secciones 4 y 5 de este documento.
- **Prompt de imagen en inglés** para visualizar el sistema completo (paneles solares, invernadero, goteo a nivel de raíz, cristales de hidrogel, capas de fibra de coco y sustrato, sensor ESP32, filtro UV de recirculación), con variantes para Midjourney, DALL·E 3 y Stable Diffusion.
- **Guion explicativo para público no técnico** (~2,5 min hablado): estructura PVC, capas de sustrato, automatización inteligente, energía solar y lógica de venta directa.

### 11.1 Prompt de imagen (EN)

```
A highly detailed scientific cross-section illustration of a vertical
PVC pipe greenhouse growing system, cutaway diagram style with labeled
components. The scene shows:

PLANT ZONE: Lush green lettuce plants growing from circular holes in
white PVC tubes arranged in a vertical ladder/A-frame structure inside
a glass greenhouse.

ROOT CROSS-SECTION (cutaway view): Visible root system inside the tube
showing distinct substrate layers — orange-brown coconut coir fiber,
white perlite granules, translucent hydrogel crystals swollen with
water around the roots, and dark vermiculite particles.

IRRIGATION SYSTEM: Thin blue drip lines running through the PVC tubes
with water droplets at each emitter, a main blue pipe at the top, a
transparent water tank with nutrient solution, and a small ESP32
microcontroller circuit board with moisture sensors inserted into the
substrate.

SOLAR ENERGY: Solar panels on the greenhouse roof connected by yellow
wires to the automation system, glowing with warm sunlight.

WATER CYCLE: Blue arrows showing closed-loop water recirculation —
drip from top, drainage collection tray at the bottom, return pipe
back to the tank with a UV filter lamp visible.

STYLE: Clean infographic illustration, semi-realistic technical
diagram, vibrant colors, white background panels with component labels
in English (Coconut Coir, Hydrogel, Perlite, Drip Emitter, Moisture
Sensor, Solar Panel, Recirculation Pump, UV Filter), cinematic
lighting, high detail, 4K.
```

- Midjourney: añadir `--ar 16:9 --style raw --q 2`
- DALL·E 3: usar tal cual.
- Stable Diffusion: añadir `technical illustration, infographic style, hyperrealistic, sharp focus, studio lighting`

### 11.2 Guion "The Smart Greenhouse" (EN, ~2:30 min)

**[OPENING]** Imagine growing fresh lettuce all year round, inside a greenhouse, using almost no water, with barely any manual work — and doing it in vertical layers to multiply your harvest in a small space. That's exactly what this project is about.

**[THE STRUCTURE]** We take simple PVC pipes — the kind used in plumbing — and we drill holes along them where the plants grow out. These pipes are stacked in levels, like a ladder or a bookshelf, so instead of using a lot of ground space, we go vertical. One square meter of floor becomes three or four square meters of growing surface.

**[THE SOIL INSIDE]** Inside each pipe, instead of regular dirt, we use a special mix. Think of it like a recipe: coconut fiber to hold moisture, perlite — tiny white volcanic pebbles — to keep the roots breathing, and a superabsorbent material called hydrogel. These hydrogel crystals absorb up to 400 times their weight in water and slowly release it to the plant roots, like a tiny water reservoir hidden in the soil. The roots always have exactly what they need.

**[THE WATER SYSTEM]** Water enters from the top of each pipe through a thin drip line — just a few drops at a time, right at the root zone. Nothing is wasted. Any water that passes through the soil drips into a collection tray at the bottom, gets filtered, and is pumped back up to be used again. It's a closed loop. The system uses up to 90% less water than traditional farming.

**[THE SMART PART]** We place small sensors inside the soil of each pipe. These sensors measure the moisture level every 30 seconds. When the soil gets too dry, a microcontroller — basically a tiny computer the size of a credit card — automatically opens a valve and waters the plants for exactly the right amount of time. When the moisture is back to the ideal level, it closes the valve again. No human needed. You can monitor everything from your phone.

**[THE ENERGY]** The whole system — the pump, the sensors, the automation — runs on solar panels mounted on the greenhouse roof. So the energy cost is close to zero once it's set up.

**[THE GREENHOUSE]** Everything happens inside a greenhouse, which means we control the temperature, protect the plants from frost, wind and pests, and we can grow all year long — even through the cold winters of Ávila. The plants grow faster, healthier, and more consistently than outdoors.

**[THE RESULT]** What you get is a highly efficient, nearly self-running mini farm. Fresh lettuce — and potentially herbs, arugula, spinach — grown locally, without pesticides, with minimal water, powered by the sun. Harvested every 45 to 50 days. Sold directly to restaurants, local markets, or neighbors — cutting out the middleman and keeping the full price for yourself.

**[CLOSING]** It's not science fiction. Every single component already exists, is affordable, and works. This is simply about putting them together in a smart way — and letting the technology do the heavy lifting.

---

## 12. Datos pendientes y huecos

Información que el proyecto necesita y que aún no está documentada:

- [ ] Cifras reales del piloto: rendimiento (lechugas o kg/m²/ciclo), consumo de agua (L/kg), precios efectivamente cobrados, ciclos completados, incidencias.
- [ ] Ubicación/municipio exacto (determina GAL y zona con limitaciones naturales).
- [ ] Coste real del piloto (para contrastar con la estimación de 2.500–6.000 €).
- [ ] Costes operativos reales (energía, mano de obra, distribución).
- [ ] Respuesta del técnico sobre SL vs. persona física.
- [ ] Confirmación REGEPA/SIEX.
- [ ] Lista de restaurantes/comercios contactados y estado de las cartas de intención.
- [ ] Fechas de convocatoria vigentes (incorporación, plan de mejora, LEADER).
- [ ] Discrepancia en precio de origen (0,17–0,22 € vs 0,30–0,38 €/ud) a resolver con fuente oficial actualizada.

---

## 13. Glosario

| Término | Significado |
|---|---|
| PEPAC | Plan Estratégico de la PAC (2023–2027) |
| REGEPA | Registro General de la Producción Agrícola |
| SIEX | Sistema de Información de Explotaciones Agrarias |
| LEADER / GAL | Programa de desarrollo rural gestionado por Grupos de Acción Local |
| SAECA | Sociedad Anónima Estatal de Caución Agraria (avales) |
| ICO | Instituto de Crédito Oficial |
| ENISA | Empresa Nacional de Innovación (préstamos participativos) |
| UTA | Unidad de Trabajo Agrario |
| UCCL | Unión de Campesinos de Castilla y León |
| CE | Conductividad eléctrica de la solución nutritiva (mS/cm) |
| Bolting | Subida a flor prematura por calor |
| Fertirriego | Aplicación de fertilizante disuelto en el agua de riego |
