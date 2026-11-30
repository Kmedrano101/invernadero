# Validación del piloto (<50 plantas): diseño experimental, KPIs, go/no-go, mercado y regulación (a 30/11/2026)

Convenciones: **[CÁLCULO PROPIO]** = cuenta mía con los supuestos indicados; **[PROPUESTA]** = umbral/protocolo que propongo yo, no norma ni dato publicado; **[TEXTO LEGAL]** = literal o paráfrasis cercana de norma oficial; **[INTERPRETACIÓN]** = lectura mía, no asesoramiento jurídico. "KB" = /home/kevin/src/invernadero/conocimiento_proyecto_produccion_hortalizas.md. Los textos del BOCYL y BOE se descargaron y leyeron íntegros en los artículos citados.

**Aviso de coherencia para el redactor:** la KB (secc. 1 y 3) afirma que ya hay "piloto de ~100 m² en marcha generando datos", mientras que el encargo es un piloto de <50 plantas y la propia KB (secc. 12) dice que no hay ninguna cifra real documentada. Debe preguntarse/aclararse: si existe una explotación de 100 m² ya en marcha con ventas, cambia el análisis de plazos de la ayuda (reloj de 24 meses, ver sección de regulación).

## 1. Diseño experimental con 24-48 plantas: réplica, bloques, pseudorreplicación y potencia

### Takeaway
Con 24-48 plantas se puede estimar una media (±13-20 %), detectar diferencias grandes (aprox. ≥25-40 %) entre 2 cultivares y medir el gradiente vertical; no se puede validar rendimiento anual, ni comparar estrategias de riego con rigor si cada estrategia sólo va en un tubo. Recomendación: 36 plantas en torre/A-frame + 8-12 de control en plano; **2 cultivares de lechuga** (máx. 3), 1 sistema, ≥3 ciclos sucesivos completos, y una hierba sólo como observación.

### Cited Findings
- Variabilidad planta a planta en invernadero plástico (ensayos de uniformidad, masa fresca aérea de lechuga): **CV 42,14 % en otoño y 33,72 % en primavera con unidad experimental de 1 planta**; agrupando plantas baja (otoño 34,7 % con 2 plantas, 31,4 % con 4, 28,4 % con 8; primavera 28,2 %, 24,9 %, 22,7 %). Los autores recomiendan unidades de ≥2 plantas, y no excluir filas de borde porque se pierden unidades y grados de libertad — [Santos et al. 2018, Bragantia 77(2)](https://www.redalyc.org/journal/908/90859245003/90859245003.pdf)
- Otro estudio brasileño: ~27 unidades básicas (1 planta) bastan para estimar el tamaño óptimo de parcela de lechuga — según resumen de búsqueda de [Ciência Rural/UFSM](https://www.scielo.br/j/cr/a/fvbkNH5pfbM67G8YTznZLXJ/?lang=en) (no leído a texto completo; confianza media).
- Torre de perlita vertical vs. plano horizontal, interior con lámparas, lechuga 'Little Gem': 95±6 g vs 138±6 g por planta (media±EE, n=40); la planta de la **capa inferior pesó 43 % menos que la superior**; PPFD cayó de 491 a 134 µmol m⁻² s⁻¹ de arriba abajo — [Touliatos et al. 2016, Food Energy Secur. (PMC5001193)](https://www.ncbi.nlm.nih.gov/pmc/articles/PMC5001193/)
- A-frame de 3 niveles con **sustrato (incluye cáscara de coco)**, invernadero plástico sin luz artificial (Chiang Mai): 'Green Oak' 124,6±37,8 g en plano vs 56,7±41,4 g de media en A-frame (67/43/59 g alto/medio/bajo); 'Green Cos' 137,6±35,1 vs 68,8±42,3 g (n=17-20 plano; 8-10 por nivel). Las diferencias plano-vertical fueron significativas, pero las tres medias por nivel no se distinguieron entre sí en peso fresco con n=8-10 (misma letra) — [Chilean J. Agric. Res. 83(3) 2023](https://oes.chileanjar.cl/files/CJAR220241-83-3-2023.pdf). Es el análogo publicado más cercano al diseño del proyecto que he encontrado (clima tropical, limitación fuerte).
- El mismo cultivar ('Caipira') en varias granjas verticales holandesas: la celda más ligera pesó 70 % menos que la más pesada; DLI 37 % menor y diferencias de transpiración lo explican en parte — [Wageningen WPR-1300](https://edepot.wur.nl/650896). Implica que el microclima puede dominar sobre cualquier tratamiento.
- Pseudorreplicación: la réplica es la unidad independiente a la que se aplicó el tratamiento, no el nº de muestras; tratar submuestras como unidades infla artificialmente la significación y un evento aleatorio en un solo tratamiento lleva a conclusiones erróneas — [Rogers et al. 2021, JXB](https://wpw.bnl.gov/alistairrogers/wp-content/uploads/sites/7/2022/01/rogers_et_al_2021_jxb_editorial.pdf)
- Hay "efecto cámara" incluso en equipos supuestamente idénticos; el artículo usa ensayos de uniformidad para detectarlo — [Porter et al. 2015, Plant Methods (PMC4578792)](https://pmc.ncbi.nlm.nih.gov/articles/PMC4578792)

### Inferences
- **[CÁLCULO PROPIO]** CV por planta derivado de las tablas: Touliatos SD≈EE·√40≈38 g → CV ≈27 % (plano) y ≈40 % (torre). Chiang Mai: 30 % y 26 % (plano), **73 % y 62 % (A-frame)**. Con Santos (34-42 %), planificar con **CV 30-40 %**, caso pesimista 60 %; un CV del 15-20 % sólo es creíble con trasplantes homogéneos seleccionados y luz uniforme.
- **[CÁLCULO PROPIO]** Diferencia mínima detectable (DMD, % de la media; t bilateral, α=0,05, potencia 80 %, plantas independientes por cultivar):

| CV por planta | n=6/6 | 8/8 | 12/12 | 18/18 | 24/24 |
|---|---|---|---|---|---|
| 20 % | 36 % | 30 % | 24 % | 19 % | 17 % |
| 25 % | 45 % | 38 % | 30 % | 24 % | 21 % |
| 30 % | 54 % | 45 % | 36 % | 29 % | 25 % |
| 40 % | 72 % | 60 % | 48 % | 38 % | 33 % |
| 60 % | >100 % | – | 72 % | 58 % | 50 % |

  Lectura: 24 plantas → 1 cultivar (caracterizar) o 2 con DMD ~36-48 %; 36 → 2 cultivares (18/18), DMD ~29-38 %; 48 → 2 (24/24), DMD ~25-33 %, o 3 (16 c/u) DMD >31-41 % antes de corregir por comparaciones múltiples. **4-6 cultivares con 6-8 plantas cada uno no es comparación, es cribado visual.** El bloqueo por nivel recupera parte (quita el gradiente del error residual), no hace milagros.
- **[CÁLCULO PROPIO]** Precisión de la media (IC95 %, semiancho): CV 30 % → ±31 % (n=6), ±19 % (12), ±13 % (24), ±10 % (36), ±9 % (48). CV 40 % → ±25 % (12), ±17 % (24), ±14 % (36).
- **[CÁLCULO PROPIO]** Tratamientos de riego/sustrato aplicados por tubo: la unidad experimental es el **tubo/línea**, no la planta. Con CV intra 25 % y CV entre tubos 10 %: 2 tubos×12 plantas por tratamiento → DMD ≈70 %; 3×8 → 41 %; 4×6 → 34 %; 6×6 → 26 %. Con 1 tubo por tratamiento no hay error válido (ningún test). Alternativa: **cruzado en el tiempo** (tubo A sensor/tubo B temporizador, y permuta en el siguiente ciclo, bloqueando por ciclo); con 6 pares ciclo-tubo y CV residual por tubo 10-15 %, DMD ≈20-30 %.
- **[CÁLCULO PROPIO]** % comercial, IC95 % exacto: 22/24 → 73-99 %; 32/36 → 74-97 %; 43/48 → 77-97 %; 137/144 (3 ciclos×48) → 90-98 %. Por tanto, **un solo ciclo no puede demostrar ≥90 % comercial**; tres ciclos acumulados sí se acercan (si los ciclos se comportan igual).
- **[CÁLCULO PROPIO]** Fiabilidad: 0 fallos en 56 días sólo acota la tasa a ≲5,4 % por día (regla de 3); 84 días ≲3,6 %; 168 días ≲1,8 %. Por eso las pruebas de fallo inducido (corte de luz, sensor desconectado, gotero obstruido, WiFi caído) valen más que esperar.
- **Qué NO se puede concluir con <50 plantas:** rendimiento anual kg/m² de explotación; diferencias <20 %; efecto estacional separado de "ciclo" (1 ciclo por estación = n=1); coste de mano de obra a escala; tasas de enfermedad raras; continuidad de suministro; demanda de mercado; equivalencia entre tratamientos ("no significativo" no es "igual").
- **Qué SÍ:** que el sistema funciona y falla de forma segura; L/kg y balance hídrico cerrado; gradiente vertical y su coste; CV real (para dimensionar el siguiente ensayo); minutos/planta por tarea (orden de magnitud); intención de compra real en pocas cuentas.
- **[PROPUESTA] Protocolo:**
  1. *Fase 0, agua sin plantas (1-2 semanas):* caudal de **todos** los goteros en vaso (coef. uniformidad), calibración gravimétrica de sensores, prueba de fugas, 4 fallos inducidos.
  2. *Fase 1, uniformidad (1 ciclo):* **un solo cultivar** en todas las posiciones. Objetivo: CV, gradiente por nivel/lado, varianza entre tubos. Sin este dato cualquier comparación posterior es ciega.
  3. *Fase 2, comparación (≥2 ciclos):* 2 cultivares de lechuga alternados y aleatorizados dentro de cada bloque nivel×lado. Torre de 36: 3 niveles × 2 lados × 6 huecos = 6 bloques, 3 plantas por cultivar y bloque → 18/18. Volver a sortear cada ciclo. Modelo: masa ~ cultivar + nivel + (1|lado/tubo) + (1|ciclo).
  4. *Control simultáneo:* 8-12 plantas del mismo lote en macetas o canaleta **en plano, mismo sustrato y solución, riego manual por peso**; además un segundo "control de mercado" = precio y peso de la lechuga que compra hoy el restaurante. Sin control en plano no se puede probar la ventaja de la verticalidad ni de la automatización.
  5. *Cultivos:* 2 lechugas de hoja (p. ej. Batavia verde y hoja de roble/Lollo roja); 1 hierba/rúcula en 4-6 plantas **sólo observación**, albahaca sólo mayo-septiembre o bajo LED/calor. No empezar con romana grande, iceberg ni espinaca.
  6. *Registro por planta:* ID de hueco, nivel, lado, fecha siembra/trasplante/cosecha, masa fresca, comercial sí/no y causa, tipburn, floración; masa seca en submuestra de 6. Cosechar todo el mismo día o por peso objetivo, **decidido antes**.
  7. *Por tubo/sistema, diario:* L entrada, L drenaje, CE/pH entrada-drenaje, kWh, T/HR máx-mín, DLI por nivel (3 sensores de luz), minutos por tarea con cronómetro, alarmas.
  8. *Preregistro:* escribir hipótesis, umbral y regla de exclusión antes de plantar; informar de plantas muertas en el denominador.
  9. *Escalonado vs. simultáneo:* para comparar, cohortes simultáneas. El escalonado cada 10-14 días (KB 5.2) es para simular suministro y destruye la potencia; hacerlo sólo en Fase 3.

### Gaps
- No encontré un ensayo publicado de CV para lechuga en **tubo PVC con sustrato y goteo**; los CV provienen de suelo en invernadero, torre de perlita y A-frame de sustrato.
- No hallé CV publicado para albahaca; suponer ≥30 % hasta medir.
- Los cálculos de potencia usan normalidad y plantas independientes; la competencia entre vecinas y la correlación intra-tubo los hacen optimistas.

## 2. Benchmarks y KPIs; contraste de las afirmaciones de la KB

### Takeaway
El mejor comparador español hallado (INTIA/ITGA Navarra, Batavia en perlita por goteo, invernadero) dio **7 ciclos/año con 31 a 92 días según época, piezas de 450-500 g a 13 plantas/m² y 16,7 L/lechuga en abierto vs 8,6 L en cerrado**. "6-8 ciclos" es alcanzable allí, no demostrado en Ávila; "×3-4 por verticalidad" no tiene apoyo y además contradice el "5 lechugas/m²"; "90 % de ahorro" es techo teórico, no una expectativa.

### Cited Findings
**Ciclo y densidad**
- Navarra (Sartaguda), un año real en perlita: 19-sep→9-nov 51 d; **13-nov→13-feb 92 d**; 14-feb→14-abr 60 d; 14-abr→30-may 46 d; 2-jun→3-jul 31 d; 3-jul→4-ago 32 d; 4-ago→12-sep 39 d = 7 cultivos. Suelo: 5 cultivos (14-nov→28-feb: **106 d**). Balsa flotante: 8, "máximo posible" en esas condiciones. 13 plantas/m² (25×30 cm). Objetivo 450-500 g/pieza. Perlita se volvió "mucho más compleja y alterable" con altas temperaturas de verano — [Sádaba et al. 2010, Horticultura Global 289 (MAPA)](https://www.mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FHortGlob%2FHortGlob%5F2010%5F289%5F32%5F40%2Epdf) (tabla 7 verificada visualmente).
- El Bierzo (León), invernadero, trasplante 1-feb-1996 (siembra mediados dic.), recolección única 9-abr: 69 días; seis cultivares >400 g (Maravilla 487 g), Cogollos de Tudela 281 g; 0 % no comercial en 60 plantas/cultivar, 8,3 plantas/m² — [Almázcara, MAPA 1996](https://mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FSH%2FSH%5F1996%5F4%5F169%5F173%2Epdf). Con fungicidas/insecticidas frecuentes.
- Zaragoza 1992-93: semillero de diciembre **sin calefacción** tardó 54 días y dio "muchos problemas en el desarrollo" — [MAPA 1993](https://mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FSH%2FSH%5F1993%5F1%5F151%5F162%2Epdf)
- Referencia climatizada y con luz (Cornell): 150 g en **35 días desde semilla con DLI 17 mol m⁻² d⁻¹**, ~35 pl/m² en las dos últimas semanas; tipburn por encima de 17 — [Both 2003](https://www.haifa-group.com/sites/default/files/2024-03/AJBothTenYearsofHydroponicLettuceResearch2003.pdf)
- Frío: 24 cultivares 28 días a 10 °C → 0,7-5,9 g/planta (ninguno comercial); a 15,6 °C → 8,5-53,4 g; DLI 10,3 — [Purdue HO-311-W](https://ag.purdue.edu/department/hla/extension/extension-publications-library/ext-pubs/ho-311-w.html). (Cámara y plántula joven; no equivale a planta adulta.)
- Nevada (alta meseta fría): con manta térmica en campo, 98 días y cosecha considerada fallida; túneles con "éxito relativo" — [Univ. Nevada Reno](https://extension.unr.edu/publication.aspx?PubID=3524)

**Rendimiento**
- Barbosa 2015: 41±6,1 kg/m²/año hidropónico vs 3,9±0,21 convencional; 20±3,8 vs 250±25 L/kg; 90.000±11.000 vs 1.100±75 kJ/kg. **Los datos hidropónicos son teóricos** (ecuaciones + literatura), invernadero hipotético en Yuma con luz suplementaria, calefacción/refrigeración, 24 pl/m² y 12 cosechas/año — [PMC4483736](https://www.ncbi.nlm.nih.gov/pmc/articles/PMC4483736/)
- Granjas verticales LED (33 casos): productividad 7-97 (mediana 62) kg/m² de área cultivada/año; energía 10-39 (mediana **18**) kWh/kg; agua 1,4-52 (mediana **15**) L/kg — [preprint, Research Square rs-10962166](https://www.researchsquare.com/article/rs-10962166/v1.pdf) (no revisado por pares en la versión consultada)
- A-frame de 3 niveles vs plano en invernadero sin LED: 24 vs 16 pl/m², pero **1.500 vs 1.993 g/m² (VS/HS 0,7 según los autores)** y eficiencia de agua **0,35 vs 0,73 g m⁻² mm⁻¹** — [CJAR 2023](https://oes.chileanjar.cl/files/CJAR220241-83-3-2023.pdf)
- Torre: 13,8× por m² de *huella de columna*; los propios autores advierten que el cálculo usa columnas aisladas y no considera el espaciado entre columnas; en total, con igual nº de plantas, el plano produjo más (5,5 vs 3,8 kg) — [PMC5001193](https://www.ncbi.nlm.nih.gov/pmc/articles/PMC5001193/)
- Albahaca: 15,0 ('Emily') a 50,6 g/planta ('Italian Large Leaf') en NFT/DFT; el cultivar pesa más que el sistema — [resumen ASHS 2015](https://ashs.confex.com/ashs/2015/webprogram/Paper21157.html) (vía resultado de búsqueda; la página no se pudo abrir). Vertical hidropónica vs suelo: 1,53 vs 0,92 kg/m² por ciclo; 90,3 vs 43,7 g m⁻² d⁻¹, 8 cultivares, 4 réplicas — [Frontiers Agron. 2026](https://www.frontiersin.org/journals/agronomy/articles/10.3389/fagro.2026.1866628/full)

**Agua**
- Navarra: media anual **8,6 L/lechuga en sistema cerrado (balsa) y 16,7 L en perlita abierta** (drenaje previsto 25 %) — [Sádaba 2010](https://www.mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FHortGlob%2FHortGlob%5F2010%5F289%5F32%5F40%2Epdf). Misma fuente: sin renovar la solución 16 meses, Na⁺ llegó a 10 y Cl⁻ a 8 mmol/L sin daño aparente.
- Valores de literatura citados por Bolonia: hasta 80 g/L (VF), 60 (invernadero) y 20 (campo) — [Carotti et al. 2023](https://cris.unibo.it/retrieve/c6910fbc-415e-431f-88d6-5d74c9a2e6f6/Carotti%20et%20al%202023.pdf) (extracto de búsqueda; PDF no accesible).

**Energía**
- Censo CEA 2021: media 38,8 kWh/kg en vertical (rango <1-1000), todos los cultivos — [Biology 2022, PMC9220163](https://pmc.ncbi.nlm.nih.gov/articles/PMC9220163); invernaderos 5,4 kWh/kg según cobertura secundaria del mismo censo — [TechBrew](https://www.techbrew.com/stories/2022/04/21/vertical-farms-have-the-vision-but-do-they-have-the-energy)

**Mano de obra**
- Lechuga hidropónica, 3.000 ft² (279 m²): ~1.500 h/año con 8 vueltas, algo más de 180 h por vuelta y 5.900 piezas comerciales/vuelta; umbral de rentabilidad ~0,93 USD/pieza (2016) — [Univ. Kentucky CCD-CP-63](https://publications.ca.uky.edu/sites/publications.ca.uky.edu/files/hydrolettuce.pdf)
- Plantación+recolección >80 % de la mano de obra de lechuga en suelo en Navarra; **la perlita apenas la reduce**; balsa/NFT rinden aprox. el doble en esas tareas — [Sádaba 2010](https://www.mapa.gob.es/ministerio/pags/Biblioteca/Revistas/pdf%5FHortGlob%2FHortGlob%5F2010%5F289%5F32%5F40%2Epdf)

### Inferences
**[CÁLCULO PROPIO]**
- Navarra perlita: 13 pl/m² × 7 × 0,45-0,50 kg ≈ 41-45 kg/m²/año (cota superior: no descuenta no comerciales ni pasillos). Agua: 16,7 L ÷ 0,475 kg ≈ **35 L/kg abierto**; 8,6 ÷ 0,475 ≈ **18 L/kg cerrado** → cerrar el circuito ahorró ~49 % respecto a perlita abierta, confundido con cambio de sistema.
- Kentucky: 1.500 h ÷ (8×5.900) ≈ **1,9 min/pieza** a escala de 279 m² (no transferible: un piloto de 36 plantas tendrá probablemente 5-20 min/planta por tareas fijas; medirlo, no asumirlo).
- Barbosa: 90.000 kJ ≈ 25 kWh/kg.
- LED para interior: 14 mol m⁻² d⁻¹ ÷ 2,7 µmol/J (supuesto) ≈ 1,44 kWh m⁻² d⁻¹; 45 días ≈ 65 kWh/m²; a 25 pl × 150 g ≈ 3,75 kg/m² → ≈17 kWh/kg sólo luz, coherente con la mediana de 18. Un suplemento de 8 mol ≈ 0,8 kWh m⁻² d⁻¹.

**Veredicto sobre las afirmaciones de la KB**

| Afirmación | Veredicto | Por qué |
|---|---|---|
| "~90 % ahorro de agua" | **No usar sin medir.** Posible sólo vs. campo regado ineficiente | 92 % en Barbosa sale de un modelo en desierto. Evidencia medida española: ~49 % frente a sustrato abierto. El A-frame de sustrato usó el *doble* de agua por kg que el plano |
| "134 mm por ciclo" como referencia de consumo | Dimensionalmente engañosa | 134 mm = 134 L por m² de suelo; a 5 pl/m² serían 27 L/planta y a 13 pl/m² 10 L. Expresar en L/kg comercial |
| "×3-4 por verticalidad" | **Sin apoyo; evidencia en contra con luz natural** | Multiplicar superficie de plantación no multiplica luz interceptada. A-frame sin LED: 0,7-0,75× por m². Torre: -31 % por planta; -43 % abajo |
| "~5 lechugas/m²" (500 en 100 m²) | **Baja, y contradice el ×3-4** | Un cultivo plano normal va a 13 pl/m² de cultivo. Incluso descontando 40 % de pasillos quedan ~8/m². El sistema vertical de la KB produciría *menos* piezas/m² que una bancada plana; debe justificarse por qué ponerlo en vertical |
| "6-8 (≈7) ciclos/año" | **Optimista para Ávila sin calefacción; plausible 4-6** [estimación propia, por validar] | 7 logrado en Sartaguda (valle del Ebro, mucho más bajo y templado) sin eliminar el ciclo de 92 d. En Ávila julio-agosto hay riesgo de espigado y dic-feb casi parada |
| "Cosecha cada 45-50 días, todo el año" (guion) | **Falsa como promesa anual** | Rango medido 31-92 (106 en suelo) |
| "Energía casi cero con solar" | No demostrada | Cierto quizá para bombas/ESP32; no para LED o calor en invierno |
| "Casi sin trabajo manual" | **Contradicha** | El riego no es el grueso; plantación y cosecha >80 % |
| Coste 100 €/ciclo sin mano de obra (KB 7.2) | Beneficio sobrestimado | [CÁLCULO PROPIO] 500 piezas × 1,9 min ≈ 16 h/ciclo *a productividad de 279 m² profesional*; a 10 €/h (supuesto) ya son ~160 €, más que los 100 € de coste |

**[PROPUESTA] KPIs y umbrales go/no-go para escalar a 250-300 m²** (decidir con ≥3 ciclos, ≥100 plantas acumuladas, incluyendo ≥1 ciclo con trasplante en nov-feb y ≥1 con cosecha jul-ago):

| KPI | Definición | Go | Zona gris | No-go |
|---|---|---|---|---|
| % comercial | comerciales/plantas trasplantadas | ≥90 % acumulado y ninguno <80 % | 80-90 % | <80 % en 2 ciclos |
| Masa comercial | g/planta Batavia/roble al día objetivo | ≥200 g (restaurante) con límite inferior IC95 ≥170 | 150-200 | <150 g |
| Gradiente | peso nivel bajo ÷ alto | ≥0,80 | 0,60-0,80 | <0,60 → A-frame más abierto, menos niveles o plano |
| Rendimiento por m² **de suelo incluido pasillo** | kg/m²/ciclo, torre vs control plano simultáneo | ≥1,3× el control plano | 1,0-1,3 | <1,0 → **abandonar la verticalidad** |
| Agua | L repuestos (incl. purgas y limpieza)/kg comercial | ≤20 | 20-35 | >35 (peor que perlita abierta) |
| Drenaje recirculado | L devueltos ÷ L drenados | ≥90 % con CE estable sin purga >1/ciclo | – | salinidad/patógeno obliga a tirar >30 % |
| Energía | kWh/kg (sin/con LED y calor, por separado) | ≤2 sin LED | 2-8 | >10: sólo producto muy premium |
| Mano de obra | min/pieza recurrentes (sin I+D) | ≤4 con tendencia bajista | 4-7 | >7 a 36 plantas en 3er ciclo |
| Ciclo | días trasplante-cosecha | ≤50 abr-oct; ≤95 nov-feb | – | parada total dic-feb: rehacer plan con ≤5 ciclos |
| Fiabilidad | fallos que exigen intervención no prevista | 0 pérdidas de planta por riego en 84 días y 4/4 fallos inducidos detectados en <15 min | 1 fallo sin pérdidas | pérdida de >5 plantas por fallo único |
| Pulsos/uniformidad | CU goteros; CV masa fresca | CU ≥90 %; CV ≤30 % | CV 30-40 % | CV >50 % |
| Mercado | ver secc. 5 | ≥3 cuentas con ≥3 recompras pagadas al precio objetivo | 1-2 | 0 |
| Margen | (precio neto cobrado − variables − mano de obra a 10-12 €/h) por pieza | >0 con mano de obra | – | ≤0 |

  Los umbrales de masa, minutos y margen deben recalibrarse con el peso y precio que confirmen los primeros restaurantes; no son norma del sector.

### Gaps
- Sin datos publicados de lechuga en invernadero frío en Ávila/ITACyL: la búsqueda no encontró ensayo. **Recomendar llamada a ITACyL y a INTIA.**
- No consta en la fuente de Navarra si el invernadero tuvo calefacción; no se puede afirmar que fuera frío. La fuente promedia tres campañas pero los ciclos se muestran para un año.
- Sin benchmark fiable encontrado de kg/m²/año para rúcula, cebollino, espinaca en sustrato vertical; ni min/planta en pilotos <50 plantas.

## 3. Calendario para Ávila: diciembre vs primavera

### Takeaway
Empezar en diciembre en invernadero frío es una mala prueba agronómica (T media 3-4 °C, 16-20 heladas/mes, DLI interior ~9 mol y ~5 en nivel bajo), pero diciembre-febrero es el mejor momento para **banco hidráulico y electrónica, semillero interior y un mini-ensayo LED**. Primer ciclo válido: trasplante en marzo.

### Cited Findings
- **AEMET Ávila (2444; 1130 m; 1983-2010)**, T media / máx / mín (°C); días de helada; horas de sol: ene 3,0/7,6/-1,6; 20,1; 133 · feb 4,3/9,4/-0,8; 16,4; 154 · mar 6,7/12,6/0,8; 12,6; 212 · abr 8,5/14,3/2,7; 6,6; 223 · may 12,5/18,5/6,4; 1,7; 253 · jun 17,4/24,6/10,2; 0,1; 312 · jul 20,6/28,5/12,6; 0; 353 · ago 20,2/27,9/12,4; 0; 322 · sep 16,5/23,4/9,6; 0,3; 244 · oct 11,4/16,9/5,9; 1,7; 182 · nov 6,4/11,2/1,7; 11,5; 131 · dic 4,0/8,4/-0,4; 16,3; 117. Año 11,0 °C, **87,5 días de helada** — [AEMET](https://www.aemet.es/es/serviciosclimaticos/datosclimatologicos/valoresclimatologicos?l=2444)
- **PVGIS-SARAH3 2014-2023** (40,656 N, -4,68; 1146 m), irradiación global horizontal kWh/m²/día: ene 2,04 · feb 3,01 · mar 4,12 · abr 5,31 · may 6,58 · jun 7,22 · jul 7,75 · ago 6,85 · sep 5,13 · oct 3,56 · nov 2,25 · dic 1,96. Plano vertical sur: ene 3,52, dic 3,90 (mayor que horizontal) — [API PVGIS v5.3](https://re.jrc.ec.europa.eu/api/v5_3/MRcalc?lat=40.656&lon=-4.68&horirrad=1&optrad=1&avtemp=1&d2g=1&selectrad=1&angle=90&startyear=2014&endyear=2023&outputformat=json)
- PVGIS/ERA5 horario 2014-2023, % de horas exteriores <7 °C: ene 86, feb 77, mar 62, abr 35, may 11, oct 9, nov 54, dic 77; % horas >25 °C: jun 14, jul 35, ago 32; mínimas horarias -8,6 (ene), -9,5 (feb) — [API PVGIS seriescalc](https://re.jrc.ec.europa.eu/api/v5_3/seriescalc?lat=40.656&lon=-4.68&startyear=2014&endyear=2023&outputformat=json&pvcalculation=0) (cálculo propio de percentiles; ERA5 suaviza extremos)
- Requisito orientativo lechuga 15-20 mol m⁻² d⁻¹ — [Purdue](https://ag.purdue.edu/department/hla/extension/extension-publications-library/_docs/ho-283-w.pdf) (extracto); objetivo 17 — [Both 2003](https://www.haifa-group.com/sites/default/files/2024-03/AJBothTenYearsofHydroponicLettuceResearch2003.pdf)

### Inferences
- **[CÁLCULO PROPIO]** DLI interior (GHI×3,6 MJ/kWh×2,07 mol/MJ×0,60 transmisión), y nivel bajo con -43 % (extrapolando la caída de *peso* de Touliatos como aproximación de luz; medir): ene 9,1 / 5,2 · feb 13,5/7,7 · mar 18,4/10,5 · abr 23,7/13,5 · may 29,4/16,8 · jun 32,3/18,4 · jul 34,7/19,8 · ago 30,6/17,5 · sep 22,9/13,1 · oct 15,9/9,1 · nov 10,1/5,7 · dic 8,8/5,0. → de noviembre a febrero el techo vertical es la luz además del frío; de abril a septiembre sobra luz arriba (riesgo de tipburn) y conviene sombrear julio-agosto.
- La KB pide 7-15 °C noche y 16-23 °C día. Sin calefacción un túnel no puede garantizarlo con mínimas medias bajo cero en dic-feb.
- **[PROPUESTA] Calendario:** dic-ene: banco sin plantas, calibración, semillero interior (18-20 °C). Ene-feb: mini-ensayo **interior** 12-18 plantas con LED ~100-150 W y 14 h (~40-65 kWh/m² por ciclo, cálculo propio de orden) — sirve para probar el control y la recirculación, **no** para validar la economía ni el ciclo del invernadero. Trasplante Fase 1: 1ª quincena de marzo. Ciclo 2: mayo. Ciclo 3 (calor): julio. Ciclo 4 opcional: octubre-noviembre para ciclo frío, con manta térmica. Decidir go/no-go en octubre-diciembre 2027 si se exige un ciclo invernal completo, o antes con umbral invernal pendiente.
- Opciones baratas cubiertas si se insiste en diciembre: túnel interior + manta 17-30 g/m², apoyo de la solución con termostato anti-helada, depósito y tuberías dentro del volumen protegido, drenar líneas en helada. Elegir cultivares tolerantes al frío (espinaca, canónigo, lechugas de invierno) y prohibir albahaca.

### Gaps
- No usé SIAR/ITACyL (no consultado): sólo AEMET y PVGIS. Antes de comprar: descargar la estación SIAR más próxima al municipio exacto, que la KB no identifica.
- La transmisión 0,60 y la fracción del nivel bajo son supuestos.

## 4. Historial de fracasos y peso de la mano de obra

### Takeaway
El patrón repetido es estructura de costes (energía, trabajo, capital) frente a un producto barato, con una inversión y hipótesis de precio anteriores a probar ventas; la tecnología de riego no fue el problema. En acuaponía comercial sólo ~31 % era rentable y la mediana facturaba 1.000-4.999 USD (encuesta 2013, 81 % EE. UU.).

### Cited Findings
- Encuesta internacional acuaponía comercial (n=257): **31 % rentable en 12 meses; 55 % preveía serlo en 12 meses y casi ¾ en 36**; mediana de ventas 1.000-4.999 USD; 10 % >50.000; 71 % se diseñó el sistema propio — [The Fish Site, reproducción de Love et al. 2015](https://thefishsite.com/articles/commercial-aquaponics-production-and-profitability). Asociados a rentabilidad: ser ingreso principal (OR 5,79; IC 3,8-9,0) y vender también servicios/formación/agroturismo (OR 2,13; 1,1-4,2) — [abstract/Johns Hopkins](https://clf.jhsph.edu/publications/commercial-aquaponics-production-and-profitability-findings-international-survey)
- Revisión: se cita que haría falta ≥1.000 m² para ser rentable (König et al.); sólo el 19 % de productores lo alcanzaba en esa muestra — [PLOS ONE, PMC8975150](https://pmc.ncbi.nlm.nih.gov/articles/PMC8975150)
- Costes laborales **46 % de costes operativos y 40 % de los anuales** (Tokunaga et al. 2015, acuaponía Hawái); los fracasos no se publican (sesgo de supervivencia) — [SRAC 5006](https://www.srac.msstate.edu/pdfs/Fact%20Sheets/5006%20Economics%20of%20Aquaponics.pdf)
- Hidroponía: dos estudios (Medio Oeste, Arkansas) sitúan el trabajo en ~50 % de costes operativos — [MIT Terrascope (recopilación de alumnos, calidad media)](https://terrascope2024.mit.edu/?p=314)
- Fracasos verticales: Fifth Season (2022), Infarm y Kalera (2023), Bowery cerró 2024, Plenty Chapter 11 en 2025, AeroFarms reestructurada, GrowUp vendida de administración por 1,85 M£ tras 140 M£; ~7× energía/unidad y >6× capital/m² frente a invernadero; ~60 % de plant factories japonesas pierde dinero; "~mitad de operadores nunca había cultivado" — [Agritecture, opinión del sector](https://www.agritecture.com/blog/odyssey-teachings-about-vertical-farming). AeroFarms 2023, financiación −91 % — [Canary Media](https://www.canarymedia.com/articles/food-and-farms/why-vertical-farming-just-doesnt-work)

### Inferences
- El predictor de fallo del proyecto es el producto: lechuga a 0,8-1,0 € con ~2 min/pieza de *recolección/plantación* como suelo; el trabajo se come el margen antes que el agua. Métrica guía: **€ netos por hora propia**, no kg/m².
- La automatización del riego ataca la parte pequeña del coste (en Navarra >80 % es plantar/cosechar). Se justifica por seguridad y datos, no por ahorro de trabajo en el piloto.
- Regla preventiva: no usar proyecciones a 36 meses como evidencia (55 % y ~75 % esperaban, 31 % lo lograba).

### Gaps
- Sin estadística española de pymes hidropónicas fallidas. Sin acceso a State of Indoor Farming de Agrilyst/Artemis (cifras no verificadas). No se encontró análisis académico causal de quiebras.

## 5. Validación de mercado a escala mínima

### Takeaway
36 plantas dan ~4-6 piezas/semana: bastan para 1-2 restaurantes en prueba, no para demostrar abastecimiento. Con 10-12 contactos, los intervalos son enormes (4 de 12 = 10-65 %). La señal válida es **recompra pagada a un precio conocido**, no la intención.

### Cited Findings
- Sesgo hipotético DAP: mediana ratio hipotético/real **1,35** y distribución muy sesgada (media 2,60), 83 observaciones de 28 estudios — [Murphy et al. 2005, UMass](https://scholarworks.umass.edu/server/api/core/bitstreams/509b4c1c-b90b-4fde-bd9c-7178a1750a1f/content); metaanálisis de 77 estudios: **+21 %**, mayor en productos de mayor valor, especialidad y diseños intra-sujeto — [Schmidt & Bijmolt 2020](https://link.springer.com/article/10.1007/s11747-019-00666-6) (extracto; página no accesible)
- Restaurantes: comprar volúmenes bajos respecto a otros canales y falta de consistencia de volumen; llevar muestra, ser consistente y negociar en persona — [Univ. Kentucky, restaurantes](https://publications.ca.uky.edu/sites/publications.ca.uky.edu/files/restaurants.pdf); barreras: tiempo, incomodidad, consistencia — [Cornell EB 2010-03](https://ageconsearch.umn.edu/record/121634/files/Cornell_AEM_eb1003.pdf) (extracto); directivos declaran interés pero compran por frescura/calidad; mejor encaje con independientes — [Rimal, JFDR](https://ageconsearch.umn.edu/record/240770/files/6_Rimal_78.pdf) (extracto; 403 al abrir)

### Inferences
- **[CÁLCULO PROPIO]** Volumen medio/semana = plantas ÷ días de ciclo × 7, **antes** de pérdidas: 24 pl → 4,0 (42 d), 3,4 (50 d), 2,8 (60 d); 36 → 6,0/5,0/4,2 (2,8 en ciclo de 90 d); 48 → 8,0/6,7/5,6 (3,7 a 90 d). A 0,90 €/pieza, 36 plantas = 4,5 €/semana (sin pérdidas). Con cosecha de control y pérdidas (10 %), ~4-5/semana. **La contabilidad del piloto no puede validar el negocio.**
- **[CÁLCULO PROPIO]** Proporciones con IC95 exacto: 10 contactos 3 sí → 7-65 %; 12 c/ 4 → 10-65 %; 15 c/ 8 → 27-79 %; 20 c/ 10 → 27-73 %; 30 c/ 9 → 15-49 %. Para la población finita de restaurantes relevantes de Ávila (N a listar) usar **censo del segmento objetivo**, no muestra.
- **[PROPUESTA] Protocolo:**
  0. **Condición legal previa:** los pasos 2-3 (entrevista, precio) no exigen alta; las muestras, pedidos y recompras de los pasos 4-7 sí presuponen REACYL + comunicación (secc. 6). Si se aplaza el alta para proteger la ayuda, la recompra pagada también se aplaza.
  1. Listar 25-40 cuentas (casco histórico independiente, cocina de producto, hotel, frutería gourmet). Ficha: qué compra, peso, € con/sin IVA, frecuencia, proveedor, quién decide.
  2. 12-15 entrevistas de 15 min **sin enseñar precio primero**; preguntar último pedido real (factura), no opinión.
  3. Precio: aleatorizar a 3 niveles por cuenta (p. ej. 0,80/1,00/1,30 €/pieza para 200 g o equivalente €/kg) como oferta real; o subasta BDM con 2 unidades (esta última entrega producto: sólo tras el alta). No preguntar "¿cuánto pagarías?" o descontar 20-35 % al valor declarado.
  4. Test de valor: cata ciega con la lechuga actual (cocinero puntúa; forzar elección), vida útil medida a 4 °C días 0/3/6. Albahaca/hierbas en maceta viva como segundo producto.
  5. Secuencia: muestra → **pedido pagado** → recompra ×3 → compromiso. Sólo lo segundo cuenta. Contar también el *coste de entrega* en minutos.
  6. Carta de intención con producto, calibre, mín./máx. semanal, precio y condición, periodo, duración, causa de salida y **firma del decisor**; no vinculante salvo que diga lo contrario. Pedir señal o prepago de 2 entregas como indicio fuerte.
  7. Go: ≥3 cuentas con ≥3 recompras a ≥ precio mínimo rentable; compromisos que cubran ≥50 % de la producción *mensual* del primer tramo de 250 m² calculada con rendimiento medido. **No-go:** si sólo compran al precio de mayorista o exigen continuidad semanal que el piloto no soporta.
- Si se hace ensayo de demanda **antes de REACYL** usar sólo entrevistas/visitas a planta y pedidos condicionados sin entrega; ver siguiente sección.
- Precio: los datos de la KB (0,80-1,00 €/ud) no están validados; son hipótesis.

### Gaps
- No existe estudio de DAP de restauradores de Ávila localizado. Los sesgos hipotéticos son de bienes de consumo generales y EE. UU., no hostelería.

## 6. Regulación para un piloto pequeño (España / Castilla y León)

### Takeaway
Vender hoy legalmente poca lechuga en CyL es fácil en papel: alta en REACYL + comunicación previa del Decreto 1/2026 (con efecto inmediato). El riesgo grande no es sanitario sino de **ayudas**: el alta como jefe de explotación en REACYL o la cotización agraria en RETA/SETA inicia un **reloj de 24 meses** y, con contrato predoctoral a tiempo completo, probablemente no se cumple la compatibilidad de <1.300 h/año de otras actividades. Consultar por escrito al Servicio Territorial antes de cualquier alta o venta.

### Cited Findings
**A) Vender: Decreto 1/2026, de 8 de enero (CyL)** [TEXTO LEGAL] — [BOCYL nº 7, 13-01-2026](https://bocyl.jcyl.es/boletines/2026/01/13/pdf/BOCYL-D-13012026-7-1.pdf)
- En vigor a los 20 días de publicación; Garrigues indica [10-02-2026](https://www.garrigues.com/es_ES/noticia/castilla-leon-estrena-normativa-redefine-venta-directa-productos-agroalimentarios) (la literalidad llevaría a los primeros días de febrero).
- Venta directa: productor→consumidor final; circuito corto: un único intermediario minorista (art. 3). Espacios: explotación, domicilio, ferias, **establecimientos de venta al por menor, restauración tradicional o colectiva si la transacción es directa**, máquinas, y plataformas electrónicas (art. 7).
- Requisito: **inscripción en REACYL** con explotación de la que salga el producto; si transformado propio, además **REAAL** (art. 8).
- Comunicación de inicio = condición única y suficiente; efecto desde la presentación; código = código REACYL; vigencia ilimitada (art. 11).
- Obligaciones: registro o facturas/tiques con NIF, producto y cuantía, fecha y lugar, **2 años**; documento de venta al cliente; logo; código en etiquetado; seguridad alimentaria (art. 9). Guías de buenas prácticas en máx. 24 meses (DA 1ª).
- Límites anuales: hortalizas **10.000 kg/especie**; plantas aromáticas **2.000 kg**; brotes y semillas cultivadas 500 kg. Por transacción: venta directa ≤1 % del volumen anual y circuito corto ≤2 % (anexo). → lechuga: 100 kg/transacción directa, 200 kg en circuito corto; aromáticas 20/40 kg **[CÁLCULO PROPIO]**. El piloto está muy lejos del límite.
- Trámite oficial IAPA 3821, plazo permanente — [Junta CyL](https://www.tramitacastillayleon.jcyl.es/web/jcyl/AdministracionElectronica/es/Plantilla100Detalle/1251181050732/281/1285598292196/Tramite)

**B) Registros higiénicos**
- Reg. 852/2004 art. 1.2.c: no se aplica al suministro directo de pequeñas cantidades de producto primario por el productor al consumidor final o a minoristas locales; y 1.2.a: excluye producción primaria para uso doméstico privado; los Estados regulan ese suministro — [DOUE L-2004-81035](https://www.boe.es/doue/2004/139/L00001-00054.pdf)
- **RD 1086/2020 art. 20.1** [TEXTO LEGAL]: "**Cualquier suministro directo** por parte del productor o recolector de productos primarios agrícolas estará sujeto" al Reg. 852/2004 y, adicionalmente, al RD 9/2015 — [BOE consolidado](https://www.boe.es/buscar/act.php?id=BOE-A-2020-15872). → España **no** usa la exclusión de 1.2.c para hortalizas: no hay exención por "pequeñas cantidades"; aplican higiene de producción primaria (anexo I del 852) y notificación/registro del RD 9/2015. El texto dice "suministro", no "venta", y no distingue si es gratuito.
- RGSEAA (RD 191/2011): registra empresas "excepto la producción primaria que ya cuenta con sus propios registros"; excluye establecimientos minoristas sin perjuicio de registro autonómico — [BOE](https://www.boe.es/buscar/act.php?id=BOE-A-2011-4293). → vender lechuga entera fresca: **no RGSEAA** [INTERPRETACIÓN]; lavar-cortar-embolsar (IV gama) o envasar-transformar: sí valorar REAAL/RGSEAA.
- RD 9/2015: no se aplica a explotaciones que destinen íntegramente su producción al **consumo doméstico privado**; las nuevas explotaciones deben notificar al REGEPA **dentro del mes siguiente al inicio** — [BOE](https://www.boe.es/eli/es/rd/2015/01/16/9/con)
- REACYL: Ley 1/2014 art. 27.2, obligatoria para todas las explotaciones agrarias; art. 5.d, explotación = bienes organizados empresarialmente "primordialmente con fines de mercado" — [trámite REACYL](https://www.tramitacastillayleon.jcyl.es/web/jcyl/AdministracionElectronica/es/Plantilla100Detalle/1251181050732/1/1284436596976/Tramite); Decreto 19/2015: alta/comunicación **previa al inicio de actividad**, y prevé explotaciones **sin superficie agrícola** (ubicación por medios de producción) — [Decreto 19/2015](https://www.elnotario.es/images/pdf/LAUT-N60-22-CYL-Decreto-19-2015.pdf)
- SIEX/REA y cuaderno: RD 1054/2022 (modif. RD 34/2025): cuaderno digital obligatorio sólo en el **próximo periodo PAC** para >30 ha, >5 ha de regadío o **invernaderos >0,1 ha**; resto voluntario; llevanza en papel si no hay norma sectorial que obligue — [BOE art. 9 y DF 8ª](https://www.boe.es/buscar/act.php?id=BOE-A-2022-23054). El registro de **tratamientos fitosanitarios** de cada explotación agraria sigue exigido — [RD 1311/2012 art. 16](https://www.boe.es/buscar/act.php?id=BOE-A-2012-11605)
- "Comercialización" incluye "cualquier otra forma de transferencia, ya sea a título oneroso o **gratuito**"; el Reglamento no se aplica a producción primaria para uso privado ni consumo propio — [Reg. 178/2002 arts. 1.3 y 3.8](https://www.boe.es/doue/2002/031/L00001-00024.pdf)

**C) Seguridad Social**
- STS 941/2025 (10-jul): ganar menos del SMI **no es, con carácter general, excluyente de la habitualidad**; puede proceder alta en RETA en pequeña explotación estable — [resumen AgronewsCyL](https://www.agronewscastillayleon.com/blog/celia-miravalles/pequeno-agricultor-alta-ss-smi/) (secundaria; leer sentencia)
- SETA: exige titularidad, ≥50 % de renta total de actividad agraria/complementaria, ≥25 % directa, **y más de la mitad del tiempo de trabajo** — [LGSS art. 324](https://www.boe.es/buscar/act.php?id=BOE-A-2015-11724). Un predoc a tiempo completo no cumple → RETA general, no SETA [INTERPRETACIÓN].
- Contrato predoctoral: **dedicación a tiempo completo** — [LCTI art. 21.c](https://www.boe.es/buscar/act.php?id=BOE-A-2011-9617); [RD 103/2019](https://www.boe.es/buscar/act.php?id=BOE-A-2019-3700). Cláusulas de convocatoria pueden prohibir otros contratos laborales (p. ej. UCM); incompatibilidad con actividad propia USAL: **no hallada**.

**D) Ayuda de incorporación (intervención 6961.1) — bases Orden AGR/693/2025, de 26 de junio** [TEXTO LEGAL] — [BOCYL 123, 30-06-2025](https://bocyl.jcyl.es/boletines/2025/06/30/pdf/BOCYL-D-30062025-6.pdf)
- 18-40 años en el año de solicitud; primer acceso a titularidad; formación (o compromiso ≤3 años; titulación, curso de incorporación, ≥150 h, o certificado) (art. 14.1).
- **Plan con RUT ≥20 % renta de referencia y ≥0,5 UTA** (art. 13).
- **Fecha de establecimiento = primer alta en RETA/SETA por actividad agraria**; solicitud ≤24 meses después (art. 3.2.e y 14.1.e).
- **No pueden optar** quienes hayan cotizado en RETA/SETA agrario antes de los 24 meses previos, ni quienes figuren en Reacyl como **jefes de explotación antes de los 24 meses previos** (art. 14.2).
- Compatible con otras actividades si **<1.300 h/año**: <960 h → 1 UTA; ≥960 h → 0,5 UTA (art. 14.4).
- **Incompatible con estudios reglados presenciales** durante compromisos, salvo misma provincia de la explotación o para la capacitación (≤36 meses); opera desde 12 meses tras concesión (art. 14.5).
- Compromisos: iniciar ≤12 meses; agricultor activo; RETA/SETA; jefe de explotación; renta ≥20 % 5 años (art. 15).
- Gastos del plan admisibles **desde 24 meses antes** (art. 17.3). Base 30.000 € + 15.000 AP + 15.000 UTA + 15.000 cooperación/jubilado + 15.000 formación + 15.000 cooperativa + 10.000 zona; máx. 100.000; 60 %/40 % (art. 18).
- Selección: ≥8 puntos **y ≥2 criterios**; CS1 zona ANC 4, CS2 tit. compartida 4, CS4 agricultor profesional 5, CS5 empleo 5, CS6 relevo 5, CS8 ovino 5 (anexo).
- Convocatoria 2025: [extracto y orden, BDNS 843224](https://servicios3.jcyl.es/enbo/siau/contenido/TUlnUGpIZ1c3c2M4cW8zL25QMFRyY2xaVXhtTlFpYytpNzNIS1JTeEpJQT0%3D): **4-jul a 31-oct-2025**, 100 M€; formación universitaria agraria o directamente relacionada con formación empresarial; agricultor profesional por IRPF y cotización. Prevé expresamente "**explotaciones sin tierra** [...] unidades de producción" (dispos. 12ª).
- **No encontré convocatoria de 2026 abierta al 30-11-2026.** En 2026 hay resoluciones y ampliación de la de 2025 (115 M€ según [prensa](https://www.agronewscastillayleon.com/ayudas-jovenes-agricultores-planes-mejora-junta-castilla-leon-2026); Orden de 5-nov-2026 que modifica la de 2025, listada por [ASAJA](https://www.asajacyl.com/servicios-socio/legislacion/semana-del-31-de-octubre-al-06-de-noviembre-de-2026); 120 M€ según [Boletín Bien](https://boletinbien.com/castilla-y-leon/castilla-leon/convocatorias-subvenciones/agricultura-ganaderia-medio-rural/explotaciones-agrarias-2026-11-30)).
- **Plan de mejora 6841.2** (art. 5 y 7): sólo inversiones **posteriores** a la solicitud; normalmente REACYL ≥1 año y 12 meses RETA/SETA, **excepto joven que simultanee establecimiento**; tiempo no agrario <960 h/año (o lo que admita el plan empresarial del joven en 5 años). Mantenimiento 5 años (3 pymes) (art. 6).
- Agricultor profesional: ≥50 % renta total de actividades agrarias/complementarias, ≥25 % directa, **≥0,5 UTA** — [Ley 19/1995 art. 2.5](https://www.boe.es/buscar/act.php?id=BOE-A-1995-16257).
- RD 1048/2022: "tierras de cultivo" con independencia de invernadero o protección — [BOE](https://www.boe.es/buscar/act.php?id=BOE-A-2022-23048). **No hay mención expresa en las bases a cultivo sin suelo/hidropónico** (búsqueda de texto: 0 resultados).

### Inferences
- **¿Vender antes de solicitar descarta la ayuda?** [INTERPRETACIÓN] No hay prohibición expresa de ventas previas en las bases leídas. Lo que descarta es: (1) alta agraria RETA/SETA o figura de jefe de explotación en REACYL **más de 24 meses antes** de la solicitud; (2) haber cobrado ya la ayuda; (3) no demostrar RUT/UTA. Vender legalmente en CyL exige REACYL (Decreto 1/2026), y REACYL figura a nombre de alguien: **venta legal = reloj en marcha**. Así, alta en REACYL en, p. ej., abril-2027 obligaría a solicitar antes de abril-2029 o la convocatoria que exista. Plantar sólo para consumo propio no parece iniciar el reloj **[INTERPRETACIÓN; pedir respuesta escrita]**. Evitar altas de oficio (RETA) por ventas "habituales": una venta repetida puede disparar RETA antes de lo querido.
- **Riesgo principal no mencionado en la KB: el contrato predoctoral.** A tiempo completo, ~1.600-1.700 h/año **[CÁLCULO PROPIO, jornada estándar]**, supera 1.300 h → no compatible durante el periodo en que se verifique; y la renta del contrato hace inalcanzable el ≥50 % agrario (agricultor profesional, +15.000 € y 5 puntos). Sin CS4: CS1 (4)+CS5 (5)=9 exige crear 1 UTA asalariada (≥1.920 h/año); sólo CS1 = 4 <8 → **no selecciona**. Con CS1+CS4=9 sí. En la práctica la solicitud debería programarse **tras la tesis o con reducción/extinción del contrato**, sin dejar que corran los 24 meses de REACYL/RETA. No consta qué año se evalúa: preguntar.
- Doctorado: podría ser "estudio reglado presencial"; la excepción de misma provincia ayudaría (EPSA Ávila), si la explotación está en Ávila. Incierto que el doctorado cuente como tal.
- "Sólo son subvencionables las inversiones posteriores" (KB) es **exacto para el plan de mejora**, pero la ayuda de incorporación **admite gastos de los 24 meses previos**; KB lo generaliza. No comprar equipo del *plan de mejora* antes; el gasto del piloto no es recuperable en 6841.2 si se ejecutó antes, aunque parte podría entrar en el plan de incorporación (confirmar).
- Sustrato bajo invernadero: elegible **probablemente** (tierra de cultivo con independencia de invernadero; REACYL admite explotación sin superficie; convocatoria reconoce "explotaciones sin tierra"), pero **no he encontrado confirmación expresa**; el cuello de botella real es alcanzar 0,5 UTA y 20 % RUT según los módulos de horticultura protegida (Anexo II/III e Instrucción no accesibles). ANC exige "superficie en municipios clasificados".
- Piloto de 24-48 plantas: con 36 plantas a 6 ciclos ≈200 piezas/año, no llega a UTA; no es "explotación viable" pero sí puede ser "explotación" si hay fin de mercado. Frontera consumo propio/mercado: **criterio de la Administración**; consulta escrita (email/sede) al Servicio Territorial de Agricultura de Ávila.
- **¿Se pueden regalar muestras?** [INTERPRETACIÓN] Para consumo propio y degustación privada: sí, régimen de consumo propio (Reg. 178/2002 art. 1.3). Regalar a un restaurante para que lo sirva a clientes **es transferencia = comercialización aunque sea gratuita**, y el restaurante es eslabón posterior; debe ser alimento seguro, con trazabilidad. El RD 1086/2020 art. 20.1 sujeta "cualquier suministro directo" al Reg. 852/2004 y RD 9/2015 sin distinguir precio, y el RD 9/2015 sólo excluye la producción destinada *íntegramente* a consumo doméstico privado: por tanto **regalar lechuga a restaurantes saca al piloto de la exclusión de autoconsumo** y apunta a REACYL previo (y al reloj de 24 meses). El Decreto 1/2026 habla de "venta o suministro"; no regula donaciones de forma expresa. Opciones seguras: (a) cata en la propia finca/visita con producto no apto o autoconsumo propio; (b) entregar muestras fuera sólo **después del alta REACYL y la comunicación previa**, con lote/fecha; una etiqueta de "muestra no comercial" no crea por sí sola una exención; (c) pedir confirmación a Sanidad/Servicio Territorial. No vender, aunque sea "simbólicamente" o por efectivo, sin el alta.
- Sin importes máximos en especie: las muestras repetidas a cambio de favores son comercio encubierto.
- Alta RETA: evaluar con gestor o TGSS; ventas puntuales → sin alta clara; cada semana → riesgo de habitualidad. Facturar requiere epígrafe IAE/censo AEAT (no verificado aquí).
- Uso de fitosanitarios en piloto: si se usan, cuaderno y carné; mejor no usar.

### Gaps
- Qué ventas mínimas/alta considera "jefe de explotación" la Junta en la práctica; respuesta del técnico pendiente.
- Anexos II-III (UTA y RUT) e Instrucción de la convocatoria 2025, baremo de UTA por m² de hortaliza protegida. No localizados.
- Convocatoria 2026/27: no encontrada; puede salir en primavera-verano. Fin del PEPAC 2023-2027.
- Incompatibilidad con contrato predoctoral USAL concreto; STS 162/2026 (no leída); RETA tarifa plana/pluriactividad.
- Obligación de registro electrónico de fitosanitarios y plazos (Reg. UE 2023/564) no verificada.
- Comunicación a REACYL: si el plazo "antes de iniciar" (D 19/2015) prevalece sobre "un mes" (RD 9/2015); en duda, hacerlo antes.

## 7. Síntesis operativa (para el redactor)

### Takeaway
Primero el banco hidráulico (dic-feb) y un ciclo de uniformidad en marzo; no vender ni dar de alta hasta resolver por escrito predoctoral/24 meses/UTA. Tres ciclos, ~110-140 plantas acumuladas y 3 cuentas con recompra son la evidencia mínima; con 36 plantas de una sola tanda no se decide escalar.

### Inferences
- Orden de decisión (barato → caro): (1) consulta escrita Servicio Territorial; (2) banco sin plantas; (3) control plano vs torre; (4) entrevistas con precio; (5) ciclo frío; (6) alta + venta sólo si la estrategia de ayuda lo permite; (7) decidir.
- Evidencia que debe llevar el expediente: datos brutos por planta, balance de agua con fotos del contador, kWh, minutos, ciclos de calendario, % comercial con IC, facturas y pedidos repetidos.
- Pregunta clave para no malgastar: ¿la torre rinde ≥1,3× el control plano por m² con pasillo? Si no, cultivar en plano con el mismo control automático y abandonar la narrativa vertical.

### Gaps
- Todo umbral "Go" es propuesta razonada, no estándar del sector.
