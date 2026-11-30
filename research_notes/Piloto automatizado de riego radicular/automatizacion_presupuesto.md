# Automation, sensing, fail-safe control and BOM for a <50-plant substrate drip pilot (Ávila)

Date of work: 30 Nov 2026. Prices tagged **[OBS]** were read that day on the retailer's page/search listing; **[EST]** = my estimate, no page read; **[CALC]** = own calculation. Amazon.es prices come from search-result listings (third-party sellers; 30 Nov 2026 is Cyber Monday, so some may be promotional; listing text not verified against datasheets; a few product links below are built from the listing's ASIN). KB = `conocimiento_proyecto_produccion_hortalizas.md`.

**Headline verdicts on KB claims**
| KB claim | Verdict |
|---|---|
| Capacitive > resistive, 1 per 3–4 tubes, "50–70 %" raw-count band | Capacitive is fine as a trend/alarm, weak as sole controller in wet, fertigated coir (saturation, salinity, unit spread). "50–70 %" of a dry/wet scale is not a VWC or tension. |
| GPIO34 + GPIO26 | Both usable. GPIO34 needs external bias for fault detection; GPIO26 needs an external pull-down and must not be used as an analog input with WiFi. |
| Skeleton code | Unsafe: UMBRAL_HUMEDO unused, no daily cap, stuck-dry sensor irrigates ~86 % of the time forever [CALC], blocking delay. |
| "Timer without sensor = critical error" | Overstated. In lettuce, timer had same yield as a 0.40 sensor setpoint (267 vs 273 g); the sensor saved 17 % of the solution. A timer plus drain measurement is a legitimate baseline and backup. |
| 2–4 irrigations/day x 2–3 min with 1–2 L/h drippers | At 2 L/h this is 130–400 mL/plant/day [CALC] vs 61–106 mL/plant/day measured in a winter lettuce trial; over-irrigates in winter. |
| 12 V submersible 300–600 L/h pump | Hobby submersibles give ~0.3–0.5 bar max head; check against pressure-compensating dripper opening pressure (example 0.5 bar). Diaphragm pump is safer. |
| Solar | Not justified economically for a mains-served pilot (~22 kWh/yr). Only if no mains. |
| In-line EC/pH in tank | Not needed under 50 plants; handheld meter. |

---

## Sensors: capacitive v1.2, better options, number, weighing and drain metering

### Takeaway
Cheap capacitive probes work after substrate-specific calibration, but published data show widening unit-to-unit spread and loss of sensitivity at high moisture, plus salinity bias: exactly the coir operating region. Weighing a few tubes plus metering applied and drained volume gives a directly verifiable water balance; use capacitive probes as redundant trend/alarm.

### Cited Findings
**Accuracy / spread**
- 12 SEN0193 v1.2 units, loamy silt, 180 readings: one pooled curve R² 0.85–0.87, RMSE 4.5–4.9 % (gravimetric); sensor-to-sensor CV ≈7–10 % up to 20 % moisture, 9–11 % at 30 %, ~16 % at 40 %. Authors note soil salinity and temperature can shift readings but did not test them — [Sensors 2025, PMC11768944](https://pmc.ncbi.nlm.nih.gov/articles/PMC11768944/)
- SEN0193 vs SM-200: RMSE 0.09 cm³/cm³ (SEN0193) vs 0.06–0.07 (search abstract) — [Agriculture 2019, 9, 141](https://mdpi.com/2077-0472/9/7/141)
- v2.0 low-cost probe, four field experiments (2026): output saturates so sensitivity drops **above ~25 % VWC**; field sensors never recorded >25 %; authors recommend only media with field capacity ≤~0.30 m³/m³ and non-saline conditions. Lab curves moved to field: RMSE up to 0.191 m³/m³; field-specific calibration 0.005–0.036; one-point calibration 0.006–0.078. Survived 24 h immersion; gradual RMSE rise over time seen in one test — [Sensors 2026, 26, 3291](https://www.mdpi.com/1424-8220/26/11/3291)
- Salinity (same study): NaCl solutions of 3–10 g/L shifted curves, underestimating VWC by up to ~15 %; RMSE 0.017 (<2 dS/m), 0.043 (2–4), 0.048 m³/m³ (4–8) — [ibid.](https://www.mdpi.com/1424-8220/26/11/3291). (Note: direction is opposite to that in the next two items; sensor- and medium-dependent.)
- Low-cost sensors with fertiliser salts and biochar: curves deviate up to 30 % from control; acceptable only for non/slightly saline and <0.17 cm³/cm³; "specific and continuous calibrations" needed — [Sensors 2024, 24, 5958](https://doi.org/10.3390/s24185958)
- **Coir**: temperature × salinity causes "substantial errors in moisture estimations". EC5 temperature effect not significant up to 10 dS/m; GS3 permittivity falls as temperature rises at low salinity; GS3 bulk EC underestimated <25 °C; salinity raises outputs, favouring overestimated VWC. Fix: calibrate with saline solution and include temp × EC term — [Bañón et al. 2020, Sustainability 12, 6577](https://ideas.repec.org/a/gam/jsusta/v12y2020i16p6577-d398854.html)
- Circuit: SEN0193 runs at ~1.5 MHz (9 units: mean 1.53 MHz, SD 1 %, one outlier 1.22 MHz); paired sensors in same sample differed >5 %; compaction/porosity changes output strongly; temperature not tested — [Placidi et al. 2020, PMC7348898](https://pmc.ncbi.nlm.nih.gov/articles/PMC7348898)
- Temperature/EC effects shrink at ~50–100 MHz vs the low-MHz band (statement in a design study, search excerpt) — [Sensors 2025, 25, 4934](https://iris.unibas.it/retrieve/32b9c95f-81a4-44d4-90ca-0fbdcd60aec7/sensors-25-04934-v3.pdf). At 70 MHz, 10 °C change altered ECH₂O θ by ~0.02 — [Kizito et al. 2008](https://agris.fao.org/search/es/records/65dfea9bb766d82b180383d8)

**v1.2 board defects**
- Some v1.2 batches lack the ground path for R4; a May 2020 batch has it — [PMC7348898](https://pmc.ncbi.nlm.nih.gov/articles/PMC7348898)
- Three field-checkable faults: (1) LDO missing, bridged by a resistor: output follows VCC; (2) NE555 (min 4.5 V) instead of TLC555, may fail at 3.3 V; (3) 1 MΩ discharge resistor not connected: very slow response (recognisable by a via between C4 and R4) — [Makerguides](https://www.makerguides.com/capacitive-soil-moisture-sensor-with-arduino/)
- Users report readings "stuck" after weeks — [Arduino forum](https://forum.arduino.cc/t/soil-moisture-sensor-freezes/1273943) (anecdotal)

**Better sensors (head-to-head)**
- 380 lab measurements, three green-roof substrates, four re-insertions per point. Average relative deviation, % VWC, S1/S2/S3: **TEROS 10** 1.26/1.71/1.31; **DFRobot** 3.27/8.18/7.27; **SMT50** 6.59/12.59/7.64; **Scanntronik** 6.41/14.36/7.88. 2024 prices cited: TEROS 10 160 €, SMT50 69 €, DFRobot 14 €, Scanntronik 189 €. Insertion tightness is a major error source — [Sensors 2025, 25, 1461, PMC11902863](https://pmc.ncbi.nlm.nih.gov/articles/PMC11902863/)
- TEROS 10: soilless calibration ±0.05 m³/m³ typical, solution EC <8 dS/m (search excerpt of datasheet) — [METER manual](https://library.metergroup.com/Manuals/18241_TEROS%2010_Pages.pdf). TEROS 12 EC: ±(5 % + 10 µS/cm), 0–10 mS/cm — [Campbell brochure](https://s.campbellsci.com/documents/ca/product-brochures/teros12-br.pdf)
- SMT50 69 €, SMT100 149 € incl. VAT [OBS]; vendor accuracy ±3 % VWC, SMT50 range 0–50 % — [OpenSprinklerShop](https://opensprinklershop.de/en/truebner-sensorvergleich/). SMT50 elsewhere 71.30 €, SMT100 158.50–171.50 € (search excerpt) — [DVS](https://dvs-beregnung.de/Truebner_2:soil-moisture-sensors)
- RS485 substrate sensor moisture+EC+temp marketed for rockwool/coir 180.95 €; S-Soil MTEC-02B 119.95 € [OBS, shipping Spain] — [Tiendatec](https://www.tiendatec.es/buscar?controller=search&s=humedad+suelo)
- Adafruit STEMMA capacitive I2C 14.90 € [OBS] — [Amazon.es B07QH7RXBL](https://www.amazon.es/dp/B07QH7RXBL). SparkFun Qwiic 21.95 € and v1.2 probe **1.95 €** [OBS] — [Tiendatec](https://www.tiendatec.es/buscar?controller=search&s=humedad+suelo)
- Tensiometers: even micro-tensiometers are bulky, need refilling, and lose capillary contact in loose substrate, giving faulty readings — [Montesano et al. 2016](https://hortsci.agriculturejournals.cz/pdfs/hor/2016/02/03.pdf)

**Weighing**
- Low-cost 5 kg cells + one HX711 each, 4 cells/tray: ±0.02 % FS (≈±1 g/cell, ±4 g/tray); wet-mass MAE 5.9 g; linear temperature compensation fitted per cell (R² 0.997), to be re-estimated each run; worse during fast temperature change; long-term stability not validated; 65 €/tray prototype — [Sensors 2025, 25, 4770](https://www.mdpi.com/1424-8220/25/15/4770/html)
- Tomato weighing system ~8 % deviation under slow temperature change, judged adequate for start/stop irrigation — [Agronomy Research 2018](https://agronomy.emu.ee/wp-content/uploads/2018/05/Vol16S1_2.pdf)
- Review (search excerpt): weighing used in ~25 % of Dutch soilless crops; radiation/ET methods used in 60–95 % of crops in NL, UK, PT, BE — source set incl. [PMC10057735](https://pmc.ncbi.nlm.nih.gov/articles/PMC10057735) (exact source of the percentages not confirmed)
- Literature gap acknowledged: not enough information on how many moisture sensors per greenhouse area are adequate (search excerpt) — [HortScience 53(4):552](https://journals.ashs.org/view/journals/hortsci/53/4/article-p552.xml)

### Inferences
- **Coir + fertigation at 0.30–0.50 VWC sits above the ~25 % VWC sensitivity limit reported for v2.0 probes in mineral soil.** Must be bench-tested in the actual mix before allowing it to control anything. KB hydrogel and compost will further change bulk EC and structure: calibrate in the exact mix.
- SMT50 is hard to justify: 5x the price and no better than DFRobot in the 2025 head-to-head. If spending >100 €, buy one TEROS 10/12 as reference rather than several SMT50.
- **Ranking for reliability (pilot):** (1) metered applied volume + measured drain volume (jug/balance; no drift, but integrates after the fact and cannot separate uptake from storage change within a day); (2) weighing 2–4 representative tubes with cheap cells, zeroed/checked weekly with a known weight; use difference before/after events and daily minima, not absolute weight; (3) TEROS-class probe; (4) screened v1.2 probes.
- Weighing resolution [CALC]: for a ~12 kg tube with 100 mL pulses, a 20 kg cell at 0.02 % FS is ±4 g = 4 % of a pulse. Weighing needs a hanging or freely supported tube, slack feed line and non-touching drain. Heavy tall towers (>15–20 kg) need larger S-cells: weigh a single short segment or sentinel pot with identical mix instead.
- **How many:** minimum 24 plants/1 zone: 4 capacitive (2 heights/positions x 2 tubes) + manual drain jug + manual weighing. Recommended 48 plants/2 zones: 6–8 capacitive (3 per zone, use **median**, 1–2 spare) + 2–3 weighed tubes + 1 weighed drain vessel. [CALC] With CV 10–16 %, the mean of 3 has SE ≈ 6–9 %, of 6 ≈ 4–7 %; spread among plants is extra.
- KB "1 sensor per 3–4 tubes, same height" misses vertical gradient in towers: place upper and lower. Bottom is the last to dry; top decides start, bottom/drain decides stop.
- **Acceptance test for each probe** (30 min): air / water reading, response time <10 s from air to water, output change when VCC goes 5.0→4.6 V, read temperature at 5 and 25 °C in the same wet coir. Reject outliers. Coat edges and the whole component area (epoxy or conformal coat + heat-shrink), component area above substrate.
- **Calibration in coir:** pack at field bulk density; use working EC (≈1.5–2 mS/cm); start at container capacity (drained), weigh while drying, 6+ points, per probe; convert mass to VWC. Repeat at end of each cycle (salt, root and compaction change).

### Gaps
- No peer-reviewed study of v1.2/SEN0193 in coconut coir, nor multi-season coating degradation/drift. Chirp: no price or controlled accuracy source obtained. No current EUR quote for TEROS 10/12 (only 160 € in 2024); distributor quote needed. No quantified HX711 drift under greenhouse day/night cycles with tubes.

---

## ESP32 pin-level considerations

### Takeaway
GPIO34 (ADC1, input-only) and GPIO26 (digital output) are acceptable, but the internal ADC is the weak link (±60 mV at full range) and the output must default OFF by hardware. Use ADS1115 and a logic-level low-side MOSFET with pull-down, flyback diode, fuse and a hardware time limit.

### Cited Findings
- GPIO34–39: input only, no software pull-ups/pull-downs. GPIO34 = ADC1_CH6. GPIO26 = ADC2_CH9/DAC. ADC2 (GPIO0, 2, 4, 12–15, 25–27) cannot be used with WiFi. GPIO6–11 (flash) and GPIO16–17 (PSRAM modules) to be avoided; do not use GPIO36/39 interrupts with ADC or WiFi sleep — [Espressif GPIO](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/peripherals/gpio.html)
- Strapping pins: GPIO0 (pull-up), 2 (down), 5, MTDI/GPIO12, MTDO/GPIO15. MTDI high at reset selects 1.8 V flash. GPIO25/26 have output and input disabled and no pull at reset. Supply ≥500 mA at 3.3 V. 0.1 µF at ADC pin. **Calibrated ADC total error**: ±23 mV (100–950 mV), ±30 (–1250), ±40 (–1750), ±60 mV (150–2450 mV) — [Espressif hardware design guidelines](https://docs.espressif.com/projects/esp-hardware-design-guidelines/en/latest/esp32/schematic-checklist.html)
- 11 dB range 150–2450 mV; Vref 1000–1200 mV between chips; multisample + 100 nF — [ESP-IDF v4.4 ADC](https://docs.espressif.com/projects/esp-idf/en/v4.4/esp32/api-reference/peripherals/adc.html), [calibration](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/peripherals/adc/adc_calibration.html)
- Sensor output spec 0–3.0 V, i.e. can exceed the 2.45 V calibrated range — [PMC7348898](https://pmc.ncbi.nlm.nih.gov/articles/PMC7348898)
- ESPHome since 2021.11 returns factory-calibrated volts; `attenuation: auto` ~0.075–3.12 V; `samples:` multisampling — [ESPHome ADC](https://esphome.io/components/sensor/adc/)
- ADS1115: 16 bit, internal low-drift reference, gain error typ 0.01 % at ±2.048 V (max 0.15 %) — [TI datasheet](https://www.ti.com/lit/ds/symlink/ads1115.pdf). 6.95 € [OBS] [Tiendatec](https://www.tiendatec.es/buscar?controller=search&s=ads1115)
- Relay boot glitches: at reset, pull-ups on relay pins may be active before ESPHome runs, energising the relay; software interlock can fail, use hardware — [ESPHome GPIO switch](https://esphome.io/components/switch/gpio/). Pull-down for active-high, pull-up to 3.3 V for active-low — [esp32.co.uk](https://esp32.co.uk/esp32-relay-boot-glitches-active-low-pull-resistors-safe-startup/)
- ESPHome `restore_mode` default **ALWAYS_OFF** — [ESPHome switch](https://esphome.io/components/switch/)
- IRF520: Vgs(th) 2.0–4.0 V and Rds(on) 0.27 Ω specified at **Vgs 10 V** — [Vishay](https://www.vishay.com/docs/91017/irf520.pdf) → not a suitable 3.3 V-driven part, though sold as Arduino module (2.45 € [OBS] [Tiendatec](https://www.tiendatec.es/buscar?controller=search&s=mosfet))
- Brownout detector on by default, resets the chip — [ESP-IDF fatal errors](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-guides/fatal-errors.html)
- Task watchdog **by default only prints a warning and continues**; needs CONFIG_ESP_TASK_WDT_PANIC for reset — [ESP-IDF WDT](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/api-reference/system/wdts.html)
- NVS: wear-levelled; typical flash 100 k erase cycles; Espressif computes 4 bytes/min for 10 years <42 k erase cycles — [Espressif FAQ NVS](https://docs.espressif.com/projects/esp-faq/en/latest/software-framework/storage/nvs.html). ESPHome flushes per `flash_write_interval` (example 1 min) — [ESPHome preferences](https://esphome.io/components/preferences/)

### Inferences
- **GPIO34:** fine with WiFi. Issues: floating when wire breaks (random value; KB code may read it as dry or wet). Add 100 nF and 1 MΩ pull-up or pull-down chosen so a broken wire falls out of the valid band; divide sensor to <2.4 V; alarm on <0.2 V or >2.4 V. Better via ADS1115 (put on GPIO21/22).
- **GPIO26:** fine as output (the ADC2 restriction is irrelevant to digital output). 10 kΩ gate pull-down + 100–220 Ω series. Never use GPIO12, 0, 2, 5, 15 for actuators.
- KB raw thresholds 2800/1800 are not portable across boards (Vref ±9 %) and dry ≈3200 sits near the compressed top of range. Store calibration in volts per sensor ID. [CALC] ±60 mV over an assumed ~1.5 V dry-wet span = ±4 % of scale before any sensor error.
- **Relay vs MOSFET:** for 12 V DC pump ≤5 A use a logic-level N-MOSFET specified at 2.5–4.5 V gate (e.g. AO3400/IRLZ44N/LR7843 class) or opto/gate-driver module. No contact wear, quiet, default off with pull-down, but **typically fails shorted**; so put a second independent series cut (e.g., relay or float switch in pump supply). Mechanical relay modules: 5 V coil, often active-low and may not release fully with 3.3 V high; contacts weld on motor inrush.
- Best: **two elements in series**: a "master-enable" relay (fed by watchdog/time-limit and tank float in hardware) + MOSFET per pump/valve. Both needed to flow.
- Flyback diode at each pump/solenoid (1N5819/1N4007 or SS34, cathode to +12 V), fuse (e.g. 5 A total, 1–3 A per branch), TVS; separate buck for ESP32, 470–1000 µF at 5 V, star ground, thick return, pump cable away from sensors.
- Suggested pin map (ESP32 DevKit, original): GPIO21/22 I2C (ADS1115 x1–2, SHT31, BH1750, DS3231); GPIO26 pump 1; GPIO27 pump 2/valve B; GPIO25 valve A; GPIO33 master-enable relay; GPIO32 flow-meter A pulses; GPIO35 flow B (input-only, external pull-up); GPIO34 spare analog; GPIO36/39 avoid for interrupts; GPIO4 1-Wire DS18B20 (4.7 kΩ); GPIO18/19 and 23 HX711 clock/data; GPIO13 low-level float; GPIO14 leak probe; GPIO17 LED (non-PSRAM module only). GPIO14 emits a boot PWM signal per community lists, so input only.
- KB loop hazards [CALC]: stuck-dry → 180 s ON/30 s OFF = 86 % duty. 48 drippers x 2 L/h = 96 L/h → ~82 L/h average: empties 60 L in 44 min or 200 L in 2.4 h (flood or dry pump). `publishMQTT` stalls for 3 min; no pinMode; no `digitalWrite(LOW)` at setup.

### Gaps
- Boot-glitch of specific pins is documented in the ESP32 datasheet table (not read here); oscilloscope-check on the actual board. Relay-module and MOSFET fail-mode statements and part suggestions are engineering knowledge, not sourced here.

---

## Irrigation control strategies and setpoints

### Takeaway
Best published fit: lettuce in peat-perlite at VWC 0.40 equalled a timer in yield with 17 % less solution and almost no leaching; 0.30 cut solution 42 % but cost ~20 % fresh weight. Basil in perlite-coir tolerated 0.20–0.40. For the pilot use volume-dosed pulses (timer/light-scaled) with sensor veto, and correct weekly by drain fraction and EC.

### Cited Findings
- **Lettuce** (butterhead, 5 L pots, peat-perlite 1:1, NS EC 1.5/pH 6.0, 50 d, mean 15.6 °C, 84.7 % RH, **DLI 7.84 mol/m²/d**). Pulses 90 mL in 3 min then 17 min equilibration. EC-5 sensors. Table:

| | Timer | Θ=0.40 | Θ=0.30 |
|---|---|---|---|
| Applied (mL/plant) | 5,310 | 4,410 | 3,060 |
| Leachate (mL/plant) | 933 (18 %) | 59 | 0 |
| Fresh wt (g) | 273.3 | 267.0 | 217.1 |
| Dry wt (g) | 12.5 | 13.0 | 12.3 |
| WUE applied (g DW/L) | 2.36 | 2.95 | 4.02 |
| Substrate EC (dS/m) | 1.1 | 1.1 | 1.4 |
| Leaf nitrate (table value) | 55.0 | 49.5 | 33.4 |

  Substrate EAW limit (–5 kPa) was 0.38 m³/m³ → setpoint slightly above EAW limit is the rule. Easily available water –1 to –5 kPa; –5 to –10 kPa buffer. Θ=0.3 also showed ~900 mL/pot storage depletion — [Montesano, van Iersel & Parente 2016](https://hortsci.agriculturejournals.cz/pdfs/hor/2016/02/03.pdf)
- **Basil** (perlite:coir 1:1, GS3): growth similar at 0.40, 0.30, 0.20; no stress above ~0.20; drought symptoms at ~0.17 (–300 hPa); recovery even from ~0.10; leaching 8 % vs 18 %: fresh weight tended higher with more leaching (lower substrate EC); WUE unchanged — [HortiDaily on Agric. Water Manag. 2018](https://www.hortidaily.com/article/6043341/wireless-system-for-precision-irrigation-in-soil-less-greenhouse-basil-cultivation), [record](https://ideas.repec.org/a/eee/agiwat/v203y2018icp20-29.html)
- Purple basil (2026): lower VWC reduced growth, irrigation productivity +30 %/+39 % spring/autumn (search excerpt) — [CNR IRIS](https://iris.cnr.it/handle/20.500.14243/590969)
- Coir lettuce practice: nutrient solution 3–8 times/day, **10–25 % drainage per application** (search excerpt, 2025, 16 plants/m², coir 80/compost 12/perlite 8, EC 1.5 vs 2.5) — [Dias et al. preprint](https://dspace.uevora.pt/rdpc/bitstream/10174/39485/5/Pre-Print%20Dias%20GCS%20et%20al.%20%282025%29%20Enhancing%20the%20Sustainability..........pdf); raising EC 1.5→2.5 dS/m raised leaf N, P and K — [Plants 2025, 14, 2577](https://doi.org/10.3390/plants14162577)
- Coir dries slowly then fast in lettuce trial; tested restriction threshold –20 kPa (search excerpt) — [Parada et al. postprint](https://cris.unibo.it/retrieve/handle/11585/1028535/052e7f13-e7cc-424b-89b6-befbd8465c10/Postprint%20Parada%20-%20Comparison%20of%20organic%20substrates%20in%20urban%20rooftop%20agriculture%20%20towards%20improving%20crop.pdf)
- Tomato subirrigation: yield fell linearly with set-points –30/–60/–90 hPa in one cultivar (search excerpt) — [PMC4688453](https://pmc.ncbi.nlm.nih.gov/articles/PMC4688453)
- Timer vs VPD/mini-lysimeter: rose: timer gave lower quality; VPD used up to 60 % less water in a peak period; nursery mini-lysimeter control equalled timer quality with less water (search excerpts) — [source set](https://core.ac.uk/download/231721352.pdf), [Oregon State](https://blogs.oregonstate.edu/nackleylab/tag/drought-stress/feed/json/). No single head-to-head of all five strategies found.
- Pulses: intermittent irrigation gave highest baby-lettuce yield in a protected trial (search excerpt, substrate not confirmed) — [SJAR](https://sjar.revistas.csic.es/index.php/sjar/article/view/20482/6381); container nursery cyclic irrigation: –30 % water, –50 % fertiliser, runoff –77 % (search excerpt) — [J. Environ. Hort.](https://jeh.kglmeridian.com/downloadpdf/view/journals/jenh/12/4/article-p198.pdf)
- Leaching fraction: leachate ÷ applied after ~1 h drain; <20 % good; 0.20 target, 0.30 if EC >2.0; adjust run time proportionally (12→9.6 min took 36→20 %) — [UF EP529](https://edis.ifas.ufl.edu/publication/EP529/pdf), [VT SPES-128](https://pubs.ext.vt.edu/SPES/SPES-128/SPES-128.html) (search excerpts)

### Inferences
- **Recommended setpoints to start (coir:perlite-type mix):** lettuce start ~0.40 VWC after calibration (or ~–5 kPa limit read off own release curve), floor alarm 0.30; basil start 0.30, floor 0.20; leafy brassica/arugula use lettuce values (no data found). If unable to calibrate VWC: use **weight**: container capacity = 100 %, start irrigation when 20–30 % of available water lost (verify with growth).
- **Volume** [CALC]: lettuce winter trial: 88 mL/plant/day mean at Θ=0.4 → 48 plants ≈ 4.2 L/day, 24 ≈ 2.1 L/day (50-day mean, small plants less). Summer Ávila will be several times more; size for 0.5 L/plant/day until measured (assumption). 2 L/h dripper: 88 mL = 2.6 min/day in total, so e.g. 3 pulses of 50 s. **Sub-minute pulses with 16 mm line fill/drain: use non-drain emitters and calibrate delivered mL per pulse.** Prefer 1 L/h where available, or pulses ≥1 min.
- KB claim that pulses (4x3 min) avoid percolation is consistent with trial design (3 min, 17 min soak), but at 2 L/h 12 min = 400 mL/plant.
- **Recommended control ladder:** Tier 0 timer by volume/day, season table. Tier 1 scaled by daily light integral (BH1750 is lux-only; use a calibrated quantum/pyranometer or outdoor forecast) or VPD integral. Tier 2 sensor/weight veto: skip if wet, add one pulse if median dry, never more than the daily cap. Tier 3 weekly correction by drain fraction 10–20 % and drain EC. Run pilot as 2 zones: A timer+drain, B weight/sensor; this yields own data.
- Closed recirculation and 10–20 % drain coexist: drain is returned or measured and discarded. For <50 plants, 10–20 % of 4 L/day = 0.4–0.8 L/day: collecting and reusing/discarding manually is simpler than UV + recirculation plumbing. KB's "open loses 30–40 %" is not a rule: timer lost 18 %, sensor ~0 in the trial.

### Gaps
- No lettuce-in-coir kPa threshold trial with yield found; no arugula etc. setpoints; tower geometry not covered; HortScience 53(4) review was behind 403; basil full text not read (news summary).

---

## Fail-safes

### Takeaway
Layer hardware limits beneath firmware: a 12 V pump that cannot run without master enable, tank float and time limit; firmware verifies delivered volume by flow meter; local autonomy must survive loss of WiFi and Home Assistant.

### Cited Findings
- ESPHome **reboots every 15 min by default if no API client connects**; set `reboot_timeout: 0s` — [ESPHome API](https://esphome.io/components/api/). Same for MQTT (15 min) and if MQTT is used without API — [MQTT](https://esphome.io/components/mqtt/). WiFi also has reboot_timeout — [WiFi](https://esphome.io/components/wifi/)
- Sprinkler component: pump + valve sequencing, per-valve duration, repeat/`set_divider` cycles, start/stop delays; runtime changes don't affect an active valve; queued valves run even if disabled; GPIO must not be toggled directly — [ESPHome sprinkler](https://esphome.io/components/sprinkler/)
- Safe mode: boot good after 1 min, 10 failed attempts — [ESPHome safe_mode](https://esphome.io/components/safe_mode/)
- Anti-siphon/vacuum valve must be ≥150 mm above the highest emitter — [Irrigation Tutorials](https://irrigationtutorials.com/?p=1643). Emitter check valve (Netafim Techflow, 2.2 psi) holds back up to ~5 ft of water — [Netafim](https://www.netafimusa.com/landscape/products/point-source-components/techflow-pressure-compensating-emitters/)
- Pilot-operated solenoids need ~0.02–0.1 MPa, may not open on gravity; use direct-acting/semi-direct or motor ball valve — [IMD guide](https://industrialmonitordirect.com/blogs/knowledgebase/solenoid-valve-gravity-feed-not-working-direct-vs-pilot-operated-fix)
- One non-drain dripper (iDROP, 8 L/h) lists opening pressure 0.5 bar [OBS listing] — [Amazon B079VPH3B9](https://www.amazon.es/dp/B079VPH3B9). Submersible "800 L/h 5 m" pump [OBS] = ≤0.5 bar shut-off; diaphragm 4.3 L/min 2.4 bar 28.99 € [OBS] — [B06WVTYH2W](https://www.amazon.es/dp/B06WVTYH2W)
- YF-S401 flow range 0.3–6 L/min; YF-S201 1–30 L/min [OBS listings] — [B09Z2M2JM9](https://www.amazon.es/dp/B09Z2M2JM9), [B07MY24YFX](https://www.amazon.es/dp/B07MY24YFX). ESPHome pulse counter: hardware PCNT, filter ≤13 µs — [ESPHome pulse_counter](https://esphome.io/components/sensor/pulse_counter/)

### Inferences
Fail-safe matrix (thresholds are design choices):

| Hazard | Detect | Action | Hardware backup |
|---|---|---|---|
| Output stuck on / firmware hang | max 4 min/event, ≤N events/day, daily L cap; watchdog panic | drop master enable | independent off-delay timer relay (e.g. 5–10 min) in series with pump; MOSFET + relay in series |
| Sensor fault | out of band, frozen (no change 24 h), >X from median | ignore it; fall back to timer volume | — |
| Pump dry | float low | block, alert | float switch wired in pump enable circuit |
| No flow | 0 pulses 5 s after start | stop, retry once, lockout | — |
| Burst/leak | flow >130 % of nominal, or flow with pump off; drain mass rising at night | stop, lockout until reset | float/leak probe on floor |
| Clog | <80 % nominal per valve | alert, flush | 120-mesh filter |
| Siphon/flooding | flow with pump off | — | tank level below the lowest emitter **or** air gap/vacuum breaker above the tubes; NC valve; do not use KB's 1.5–2 m head tank unless NC valve and anti-siphon both exist |
| Power outage | — | NC valves close, pump stops; boots OFF; no make-up irrigation automatically | tank at low level; passive buffer of substrate hours to ~1 day |
| WiFi down | — | local schedule with DS3231, log to flash/SD | — |

- With tank **below** the emitters and a pump, no head-tank gravity risk and no NC valve strictly needed for single zone; KB's elevated 200–500 L tank stores 200–500 L of floodable water. For the pilot: 60–100 L tank at floor. That also makes maximum flood = tank volume, put a bund/tray.
- 24 plants x 2 L/h = 0.8 L/min, 48 = 1.6 L/min [CALC]: YF-S201 (min 1 L/min) is out of range for 24; use YF-S401 and calibrate by weighing water (expect a few %). 1 pulse meter per zone.
- A 4.3 L/min diaphragm pump on 0.8–1.6 L/min demand will short-cycle on its pressure switch; add a bypass/regulator to ~1 bar and filter, or a smaller pump; hardwire its thermal/pressure limit. 12 V fuse.
- Local operation: schedule, caps and lockouts run on the ESP32 (ESPHome automations run on-device, or `time: ds1307/ds3231`); HA only logs/notifies. Test by unplugging HA and router for 24 h.
- Alerts: HA mobile/Telegram for low tank, lockout, no-data >30 min ("dead man" alert from HA side, because a dead ESP cannot alert), substrate <5 °C, leak.
- Frost: drain lines/pump if air <2 °C (see energy).

### Gaps
- No field-failure rate data for 12 V pumps/solenoids; direct-acting 12 V NC prices with low-pressure spec not verified (listings lack minimum pressure).

---

## EC/pH at hobby scale

### Takeaway
Continuous EC/pH is not worthwhile below 50 plants with a single tank batch: use a good handheld with calibration, daily tank and 2x/week drain checks. Continuous only makes sense if dosing or recirculating automatically.

### Cited Findings
- Atlas EC K1.0 kit 259.99 USD [OBS, manufacturer, 30-11-2026]; Basic EZO isolator 27.99 USD; calibration set 15.99 USD; mini probe 119.99 USD — [Atlas](https://atlas-scientific.com/kits/conductivity-k-1-0-kit/). Consumer pH probe 69.99 USD [OBS] — [Atlas pH](https://atlas-scientific.com/probes/consumer-grade-ph-probe/). Manufacturer claims: EC ~10 yr recalibration, cleaning needed; pH ~1 yr — [EC datasheet](https://cdn.robotshop.com/media/A/Atl/RB-Atl-41/pdf/atlas_scientific_conductivity_probe_k_1_0_datasheet.pdf), [pH](https://cdn.robotshop.com/media/A/Atl/RB-Atl-02/pdf/pH-probe-datasheet.pdf) (search excerpts; no independent test)
- DFRobot warns lab-grade probes drift within weeks if permanently submerged — [DFRobot](https://www.dfrobot.com/blog-21377.html). DFRobot Gravity pH Pro 47.95 € [OBS] — [Tiendatec](https://www.tiendatec.es/buscar?controller=search&s=nivel+agua)
- Drift-compensation research on hydroponics: one-point normalisation cut pH RMSE 0.43→0.17 (search excerpt) — [JASABE record](https://bvbvf1.bib-bvb.de/vufind/PrimoRecord/cdi_crossref_primary_10_13031_ja_15603). Uncorrected continuous probes can thus be 0.4 pH off.
- Handheld: pH/EC pens 18.85–27.07 € [OBS] — [YINMIK B0BY7XTB5Y](https://www.amazon.es/dp/B0BY7XTB5Y), [UIUZMAR B0CN9CLZWJ](https://www.amazon.es/dp/B0CN9CLZWJ). Hanna HI98130 212 €, HI98131 224 € [OBS; VAT inclusion not stated] — [Hanna Spain](https://www.hannainst.es/busqueda?controller=search&s=HI98131). HI98129 292.20 € [OBS] — [Amazon.es](https://www.amazon.es/dp/B003A64G24)
- WiFi continuous tank monitors 73.90–117.90 € [OBS] — [Amazon.es search](https://www.amazon.es/s?k=sonda+ec+ph+continuo+wifi+hidroponia)
- pH 4/7 buffer kit 7.62 € [OBS] — [B0D41XW87C](https://www.amazon.es/dp/B0D41XW87C)

### Inferences
- Protocol: calibrate pen pH 7/4 weekly, EC check 1.413 mS/cm weekly; tank EC/pH/temp per batch (before/after dosing) and every 2–3 days; drain EC/pH 2x/week; if drain EC > tank EC +0.5–1.0 or >2.5 mS/cm increase leaching/refresh. KB "CE y pH cada 3 días" is consistent; KB's fixed "CE >2.5 → renew" is a starting rule only.
- 60 L batches: pH drift is slow enough for a manual check; a faulty pH probe doing automatic acid dosing is a larger risk than no probe. **No automatic pH/EC dosing in the pilot.**
- Pen choice: the Hanna-class improves data defensibility for a grant file; cheap pens OK with standards and a second pen cross-check.

### Gaps
- No independent drift rates for cheap pens or DFRobot/Atlas in nutrient solution over months; EC-standard price not captured.

---

## Software, data schema and metrics

### Takeaway
ESPHome firmware (local automations) + Home Assistant (recorder, alerts, export) is the lowest-risk stack for one builder; custom firmware only if C++ is wanted; Node-RED/MQTT adds moving parts. Never place irrigation logic solely in the server.

### Cited Findings
- ESPHome gives calibrated ADC, ADS1115, PCNT, sprinkler, safe mode, and the reboot defaults listed above — [ADC](https://esphome.io/components/sensor/adc/), [sprinkler](https://esphome.io/components/sprinkler/), [API](https://esphome.io/components/api/)
- Flash wear limited by flash_write_interval; unsaved (<interval) changes are held in memory — [preferences](https://esphome.io/components/preferences/)
- ESPHome/HA version current in Nov 2026: ESPHome 2026.11.0 appears in API docs — [ESPHome API docs](https://api-docs.esphome.io/esp32_2preferences_8cpp_source)

### Inferences
| | ESPHome+HA | Node-RED+MQTT | Custom (Arduino/IDF) |
|---|---|---|---|
| Time to reliable | shortest | medium | longest |
| Offline control | yes on device (set timeouts 0s, RTC) | only if logic on ESP32 | yes |
| Logging gaps when server down | need on-device buffer/SD or accept gap | same | own buffer possible |
| Testability/safety logic | YAML + lambdas | flows hard to review | unit-testable; best for complex state machine |

- Recommend ESPHome; keep safety state machine small; store counters (daily mL, lockout) so that a reboot doesn't reset the daily cap (NVS/RTC; write on event end, <50 writes/day: negligible wear).
- HA Recorder: export to long-term CSV/InfluxDB; default purge must be changed. Log **events** rather than only periodic state. 30 s readings (KB) are excessive for substrate; 60 s sampling, 5-min median logged, plus 1 s logging during irrigation.
- **Schema** (tidy, UTC timestamps): `sensor_reading(ts, device, sensor_id, quantity, raw_mV, value, unit, quality)`; `irrigation_event(ts_start, ts_end, zone, trigger{timer|sensor|weight|manual|safety}, setpoint, mL_meter, pulses, pump_s, aborted, reason)`; `drain(ts, zone, mL, EC, pH, T)`; `tank(ts, batch_id, L, recipe, EC, pH, T)`; `weight(ts, tube, g, T_cell)`; `plant(id, tube, position_height, species, sow, transplant, harvest_ts, fresh_g, marketable, defects)`; `cost(ts, concept, qty, EUR)`; `labour(ts, task, min)`; `incident(ts, type, action)`; `calibration(sensor_id, ts, slope, intercept, ref)`.
- **KPIs:** g marketable/plant and /m² of floor/cycle; L applied, drained and net per kg; drain fraction; kWh/kg; min labour/plant; % events aborted; sensor uptime (%), alarm precision; nutrient use; loss %; position effect (top vs bottom). Daily: min/max T, RH, VPD, DLI, substrate T.
- Minimum trial validity: ≥2 zones, ≥2 cycles, randomised positions; weigh all harvests.

### Gaps
- No published reliability comparison of ESPHome vs Node-RED vs custom found; table is judgement. HA host price/state unknown (may exist).

---

## Energy: budget, solar, mains safety, frost and LED

### Takeaway
Electronics + irrigation use ~50–60 Wh/day (≈20 kWh/yr, ≈5 €/yr); mains is clearly better if available. December light inside is ~7–10 mol/m²/d: enough for slow lettuce, marginal for basil; **temperature, not control power, is the winter constraint**. Electric heating or LED costs dominate everything else.

### Cited Findings
- PVGIS v5.3, SARAH3, 2005–2023, 40.66 N, –4.70 E, horizon included: mean global horizontal **Dec 1.89**, Jan 2.01, Nov 2.19, Jul 7.77 kWh/m²/d; worst December 1.38; 60° south tilt Dec 3.82, Jan 3.76 kWh/m²/d; mean T Dec 3.5 °C, Jan 2.3 °C — [PVGIS MRcalc query](https://re.jrc.ec.europa.eu/api/v5_3/MRcalc?lat=40.66&lon=-4.70&horirrad=1&selectrad=1&angle=60&optrad=1&avtemp=1&outputformat=json)
- PVGIS off-grid: 50 Wp at 60° S + 480 Wh battery (40 % cutoff), 60 Wh/day: battery empty on ~1.2 % of days Dec/Jan, 0 otherwise — [PVGIS SHScalc](https://re.jrc.ec.europa.eu/api/v5_3/SHScalc?lat=40.66&lon=-4.70&peakpower=50&batterysize=480&cutoff=40&consumptionday=60&angle=60&aspect=0&outputformat=json). 100 Wp + 600 Wh, 120 Wh/day: 3.2–4.4 % — [PVGIS](https://re.jrc.ec.europa.eu/api/v5_3/SHScalc?lat=40.66&lon=-4.70&peakpower=100&batterysize=600&cutoff=40&consumptionday=120&angle=60&aspect=0&outputformat=json)
- AEMET Ávila (2444, 1130 m, 1983–2010): mean min Jan –1.6, Feb –0.8, Dec –0.4 °C; frost days Jan 20.1, Feb 16.4, Dec 16.3, **87.5/yr**; mean T Dec 4.0 — [AEMET](https://www.aemet.es/en/serviciosclimaticos/datosclimatologicos/valoresclimatologicos?l=2444)
- PVPC: 30 Nov 2026 mean 0.2538 €/kWh (hourly 0.173–0.385), 3-month mean 0.1976 €/kWh, stated without taxes — [tarifaluzhora](https://tarifaluzhora.es/) (read 30-11-2026); first 11 days of Nov 0.2198 €/kWh vs 0.1355 Nov 2025 — [Alimarket](https://www.alimarket.es/electro/noticia_amp/434276/utilizar-los-electrodomesticos-cuesta-un-61--mas-que-hace-un-ano)
- DLI: red-leaf lettuce indoor minimum 6.5–9.7 mol/m²/d; commercial ~17 (search excerpt) — [Paz et al. 2019](https://doi.org/10.2134/urbanag2019.03.0001). Basil/rocket best ~14 at 16 h — [Pennisi et al. 2020](https://cris.unibo.it/retrieve/e1dcb336-3cfd-7715-e053-1705fe0a6cc9/Pennisi%20et%20al_EJHS_2020_85_5_4.pdf). 10–16 general for basil/quality — [Frontiers 2023](https://www.frontiersin.org/journals/plant-science/articles/10.3389/fpls.2023.1174823/pdf). Trial lettuce reached 270 g at DLI 7.84, 15.6 °C in 50 d — [Montesano 2016](https://hortsci.agriculturejournals.cz/pdfs/hor/2016/02/03.pdf)
- REBT: "locales mojados" need IPX4 conduits, switchgear and luminaires; portable appliances banned unless circuit separation or **MBTS**; a protection device at the origin of each circuit entering — [ITC-BT-30](https://www.plcmadrid.es/wp-content/uploads/ITC-BT-30.pdf). MBTS: ≤50 V AC/75 V DC, from a safety transformer UNE-EN 61558-2-4 or equivalent, not earthed, separated circuits; batteries also qualify — [ITC-BT-36](https://www.plcmadrid.es/wp-content/uploads/ITC-BT-36.pdf). Agri/horticultural: ITC-BT-35 refers to UNE 20460-7-705 — [ITC-BT-35](https://www.plcmadrid.es/wp-content/uploads/ITC-BT-35.pdf)
- Prices [OBS]: MEAN WELL LPV-60-12 IP67 17.16 € [B01MSD46RU](https://www.amazon.es/dp/B01MSD46RU); 30 mA IP54 plug RCD 20.35 € [B01N9NP1CV](https://www.amazon.es/dp/B01N9NP1CV); 2x25 W panel + 10 A controller 66.99 € [B0DPWNDC6H](https://www.amazon.es/dp/B0DPWNDC6H); LiFePO4 12 V 20 Ah 89.99 € [B0D22QQSFT](https://www.amazon.es/dp/B0D22QQSFT); 100 W LED TS600 69.99 € [B0BYMQL1FC](https://www.amazon.es/dp/B0BYMQL1FC); 100 W-class tubular heater listing 26.49 € [B0DJ4VYW6H](https://www.amazon.es/dp/B0DJ4VYW6H); seed heat mat 18.04 € [B00P7U259C](https://www.amazon.es/dp/B00P7U259C)

### Inferences
- **Consumption** [CALC]: ESP32+sensors ~1.5 W x 24 h = 36 Wh; pump ~48 W x ~12 min/day (48 plants, summer) ≈10 Wh; float/relays ~5 Wh; total ≈50–60 Wh/day ≈20 kWh/yr ≈ 4–6 €/yr (0.20–0.25 €/kWh). A Pi host adds ~4–5 W ≈ 100–120 Wh/day: put it at home/building.
- **Solar** [CALC]: 50 Wp kit + LiFePO4 20 Ah ≈ 157 € [OBS] saves ~5 €/yr → >25-year payback. Justified only with no mains within reach, or as demonstrator. If off-grid: 50 Wp at ~60° + ≥480 Wh (40 Ah at 12 V) without Pi; mount outside (glazing + snow/shade losses not in PVGIS); lithium cells must not be charged <0 °C (low-temp cutoff BMS or insulated box: not sourced). A 12 V 20 Ah pack (240 Wh) is half the simulated size.
- **December DLI** [CALC] (PAR 45 % x 4.57 µmol/J → 2.06 mol/MJ): outdoors 14.0 mean, 10.2 worst year; x 0.5/0.6/0.7 transmission → 7.0/8.4/9.8 inside (worst 5.1/6.1/7.2). July 57.5 outdoors. Lettuce feasible unlit but slow; basil short by 4–7 mol and also cold-limited.
- **LED** [CALC]: adding 5 mol/m²/d at 2.5 µmol/J = 0.56 kWh/m²/d = 16.7 kWh/m²/month ≈ 4.2 €/m²/month at 0.25 €/kWh (3.3–4.2 at 0.20–0.25). 48 plants ≈ 3 m² at 16 plants/m² → ~10–13 €/month, +7 mol → 14–18 €. At 1.8 µmol/J +39 %. Plus ~2–3 fixtures (210 €). Towers capture worse. Compare with 48 heads x 0.9 € = 43 €/cycle: lighting eats a large fraction. **Skip LED for production; use one 100 W panel for seedlings.**
- **Heating** [CALC, assumptions: 30 m² envelope, U 6 W/m²K, ΔT 8 K, 14 h]: ~1.4 kW → ~20 kWh/night ≈ 5 €/night. Not viable; instead: frost-tolerant lettuce cultivars, floating fleece, low tunnel, insulate tank/pump (tank immersion heater not needed if lines drained), root-zone mat only in propagation. Run the first cycle Feb–Apr or run the pilot in a heated indoor space. Substrate <5 °C: suspend irrigation; empty exposed lines below 0 °C; frozen pump head/solenoid bursts. Non-drain drippers hold water and may freeze (drain manually).
- **Safety**: PSU outside wet area (or IP67 + box), 30 mA RCD, 12 V SELV isolated and not earthed (do not bond 12 V negative to PE), fused near source, no mains relay module in the irrigation box, cable glands, drip loops, PSU above tank level. Mains heating/LED: certified IP44+/IPX4; get an authorised installer for fixed mains.

### Gaps
- Actual current of the chosen pump unknown; PVPC taxed final price not computed (IVA/IEE rates for Nov 2026 not verified); greenhouse transmission of the user's cover unknown; AEMET absolute minima not obtained.

---

## Bill of materials (prices in Spain, 30-11-2026)

### Takeaway
Minimum (24 plants, 1 zone): **~307 € observed + ~80 € estimated ≈ 385 €**. Recommended (48 plants, 2 zones): **~897 € observed + ~150 € estimated ≈ 1,050 €**, of which Hanna meter 212 € (≈860 € using a 27 € pen). Structure, substrate, plants and recirculation not included.

### Cited Findings
TD = [Tiendatec](https://www.tiendatec.es); search pages linked below. AMZ = Amazon.es listing. All [OBS] 30-11-2026.

**Minimum, 24 plants, 1 zone**
| Item | Qty | € | Source |
|---|---|---|---|
| ESP32 DevKitC V4 | 1 | 9.95 | [TD](https://www.tiendatec.es/buscar?controller=search&s=esp32) |
| ADS1115 | 1 | 6.95 | [TD](https://www.tiendatec.es/buscar?controller=search&s=ads1115) |
| Capacitive v1.2 | 4 | 7.80 (1.95) | [TD](https://www.tiendatec.es/buscar?controller=search&s=humedad+suelo) |
| 4-ch opto MOSFET module | 1 | 8.59 | [B097PH8Z81](https://www.amazon.es/dp/B097PH8Z81) |
| Diaphragm pump 12 V 4.3 L/min | 1 | 28.99 | [B06WVTYH2W](https://www.amazon.es/dp/B06WVTYH2W) |
| Float switches (4) | 1 | 10.88 | [B0FQ5X3M4P](https://www.amazon.es/dp/B0FQ5X3M4P) |
| Flow meter YF-S401 | 1 | 9.99 | [B0DJX96H72](https://www.amazon.es/dp/B0DJX96H72) |
| SHT31 (3 pcs) | 1 | 10.81 | [B0CYWMH7FC](https://www.amazon.es/dp/B0CYWMH7FC) |
| DS18B20 | 1 | 3.15 | [TD](https://www.tiendatec.es/buscar?controller=search&s=ds18b20) |
| RTC DS3231 | 1 | 2.75 | [TD](https://www.tiendatec.es/buscar?controller=search&s=ds3231) |
| PSU 12 V 60 W IP67 Mean Well | 1 | 17.16 | [B01MSD46RU](https://www.amazon.es/dp/B01MSD46RU) |
| Buck LM2596 | 1 | 1.95 | [TD](https://www.tiendatec.es/buscar?controller=search&s=LM2596) |
| IP65 box 5 modules | 1 | 9.99 | [B0B6B8T11F](https://www.amazon.es/dp/B0B6B8T11F) |
| Fuse holders / diodes kit | 1+1 | 7.76 + 5.99 | [B078X977PK](https://www.amazon.es/dp/B078X977PK), [B09Z2FHF66](https://www.amazon.es/dp/B09Z2FHF66) |
| Waterproof connectors | 1 | 8.99 | [B0BWJ6W87V](https://www.amazon.es/dp/B0BWJ6W87V) |
| 30 mA RCD plug IP54 | 1 | 20.35 | [B01N9NP1CV](https://www.amazon.es/dp/B01N9NP1CV) |
| pH/EC pen + pH buffers | 1 | 27.07 + 7.62 | [B0CN9CLZWJ](https://www.amazon.es/dp/B0CN9CLZWJ), [B0D41XW87C](https://www.amazon.es/dp/B0D41XW87C) |
| 16 mm pipe 25 m | 1 | 7.99 | [B07LB1V1SC](https://www.amazon.es/dp/B07LB1V1SC) |
| 2 L/h PC drippers, 25 | 1 | 11.49 | [B0BV2T2ZQL](https://www.amazon.es/dp/B0BV2T2ZQL) |
| Stakes 50 | 1 | 10.99 | [B0DK5J95FV](https://www.amazon.es/dp/B0DK5J95FV) |
| 120-mesh filter 3/4" | 1 | 12.95 | [B0B4GHCM88](https://www.amazon.es/dp/B0B4GHCM88) |
| 60 L food drum | 1 | 24.99 | [B0GJFR34C1](https://www.amazon.es/dp/B0GJFR34C1) |
| Vacuum relief valve 1/2" (Rain Bird XBER-12) | 1 | 10.50 | [B075S6NKMW](https://www.amazon.es/dp/B075S6NKMW) |
| Scale 10 kg / 0.1 g | 1 | 21.65 | [B0F9NP1N68](https://www.amazon.es/dp/B0F9NP1N68) |
| **Observed subtotal** | | **307.30** | [CALC] |
| Microtube, fittings 20; pressure regulator 10; drain buckets 10; EC standard 8; cable 10; shipping ~20 | | **~78 [EST]** | |

**Recommended, 48 plants, 2 zones: 896.68 € observed [CALC]** (2x denotes quantities; same sources unless given)
- 2 ESP32 (spare) 19.90; 2 ADS1115 13.90; 8 probes 15.60; MOSFET module 8.59; 2 pumps (1 spare) 57.98; 2 NC solenoids G1/2" 12 V 27.98 ([B085BYC9X2](https://www.amazon.es/dp/B085BYC9X2)); floats 10.88; 2 YF-S401 19.98; SHT31 10.81; 5x DS18B20 13.65 ([B0GXK8VQVM](https://www.amazon.es/dp/B0GXK8VQVM)); RTC 2.75; PSU 17.16; 2 bucks 3.90; box 11.99 ([B0B2JBWSPN](https://www.amazon.es/dp/B0B2JBWSPN)); fuses 7.76; diodes 5.99; connectors 17.98; RCD 20.35.
- 4x 20 kg load cell + HX711 19.89 ([B0FZW8HYS6](https://www.amazon.es/dp/B0FZW8HYS6); title says 4 kits, confirm) + 1x 9.49 ([B0G6Y96Q6G](https://www.amazon.es/dp/B0G6Y96Q6G)) for drain vessel.
- Mini UPS 12 V 10,400 mAh 42.95 ([TD](https://www.tiendatec.es/buscar?controller=search&s=fuente+12v)): controller/router alarm only, not pump.
- Hanna HI98130 212 € ([Hanna](https://www.hannainst.es/busqueda?controller=search&s=HI98129)); buffers 7.62.
- 100 m 16 mm pipe 23 € ([B07CXFHDB2](https://www.amazon.es/dp/B07CXFHDB2)); 2 packs of 100 drippers 2 L/h 22.99 = 45.98 ([B0BV2QX8KG](https://www.amazon.es/dp/B0BV2QX8KG); 1 pack suffices, saving 23); stakes 10.99; filter 12.95; 120 L drum 57.99 ([B0D6Z4WYXC](https://www.amazon.es/dp/B0D6Z4WYXC)); 2 vacuum valves 21.00; scale 21.65; independent logger Elitech RC-5+ 22.94 ([B074PPMDCG](https://www.amazon.es/dp/B074PPMDCG)).
- HA host: Raspberry Pi 4 2 GB 72.95 ([TD](https://www.tiendatec.es/buscar?controller=search&s=RASPBERRY+PI+5+2GB)); endurance microSD 32 GB 13.95 ([TD](https://www.tiendatec.es/buscar?controller=search&s=microsd+32gb)); USB-C PSU 14.18 ([B07TZ89BT7](https://www.amazon.es/dp/B07TZ89BT7)). 0 € if a PC/NAS exists (–101 €).
- **[EST] ~150 €:** fittings/microtube 35; 2 regulators 20; series time-limit relay 15; master relay + floats wiring 10; leak probes 10; load-cell frames 20; EC standard 8; cable 15; shipping ~20.
- **Options [OBS]:** non-drain PC drippers Navia ND 3.4 L/h 100 pcs 45.90 ([B0C66M44N1](https://www.amazon.es/dp/B0C66M44N1)); 500x non-drain 2 L/h 118.99 ([B07QNZSS6L](https://www.amazon.es/dp/B07QNZSS6L)); in-line PC anti-suction 2.2 L/h @33 cm 25 m 22.95 ([B0GMWVN35H](https://www.amazon.es/dp/B0GMWVN35H)); Zigbee leak sensor 11.94 ([B0DFVYCBK2](https://www.amazon.es/dp/B0DFVYCBK2), needs dongle); commercial tap timer (opens at 0 bar) 19.88 ([B07PDS3HB4](https://www.amazon.es/dp/B07PDS3HB4)) as a zero-code fallback; one TEROS 10 ~160 € (2024 price, quote).

### Inferences
- KB "300–600 € irrigation + ESP32 for 100 m²" looks low once metering, safety, meters and spares are counted: ~385 € is needed for 24 plants. Per-plant: ~16 €/plant (24) and ~18–22 €/plant (48) [CALC]; most cost is fixed and won't scale linearly.
- KB prices in USD: sensor "3–8 USD" vs observed 1.95 €; solenoid "8–15 USD" vs 13.99 €; ESP32 5–10 vs 9.95 € (broadly OK). Regulated 12 V PSU, RCD, flow meter, filter, float and fail-safe hardware missing from KB table.
- Cheapest safe path: buy the minimum list, run 1 cycle with timer + drain jug, add load cells (29 €), then solenoids/second zone.
- If a grant application is planned, KB's rule "no purchases before filing" could apply to eligible assets: check before buying (other notes).

### Gaps
- Prices from listings, not checkout: VAT (Amazon.es normally included), shipping and stock unverified; several TD items flagged near "Sin stock" in scrape (which item is out of stock is ambiguous). TME, Mauser, Solectroshop, PcComponentes, Leroy Merlin, Conrad blocked automated access (403/timeouts). Motorised NC valve, LR7843 module, LED bars, EC standard not price-verified.
