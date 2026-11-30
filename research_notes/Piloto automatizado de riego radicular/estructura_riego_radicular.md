# Structural and hydraulic design: tiered PVC-tube substrate system (24-48 plants) with root-zone delivery

Evidence tags: **[READ]** = full text/datasheet/official table read; **[ABS]** = abstract, summary or search extract only; **[OWN]** = own calculation; **[EST]** = engineering assumption, not sourced. Prices are web snapshots (Nov 2026 search), VAT included unless stated; re-check before buying.

**Reference design (for the writer):** 3-tier staircase, solid-wall ("compacto", EN 1329) PVC-U DN110, 2 m tubes, 25 cm spacing, 8 plants/tube = 24 plants/module. Two 3 m bars cut into three 2 m tubes = one module, no waste; two modules = 48. One 2 L/h point per plant (on the stem side, through the planting hole), low-shutoff anti-drain PC emitters, 12 V diaphragm pump from a floor tank (no elevated tank), 120-mesh filter. Drainage to a separate collection container (not back to the feed tank) as default; recirculation optional later.

**Claims in the project document that fail or need change**

| Document claim | Verdict |
|---|---|
| PC drippers 1-2 L/h fed by tank at 1.5-2 m | **Fails.** 0.15-0.20 bar vs 0.5-0.7 bar minimum (non-anti-drain / LCNL); below the HCNL 0.25 bar shutoff |
| 12 V submersible 300-600 L/h | OK to lift into a tank; **cannot** run PC drippers (3 m head = 0.3 bar) |
| Dose H2O2 "0.3 %" | **Unsafe if read literally**: 3,000 mg/L, vs damage to lettuce at 37.5 mg/L |
| PAM hydrogel "hundreds x", up to -50 % irrigation | **Not supported in fertigation**; absorption falls to 1/4 or <1/10 and no benefit in pots. Omit |
| 20 % compost | Omit: raises EC/pH; clogging risk plausible. Use mineral feed |
| 3-5 cm gravel/arlita base | Uses 24-48 % of a DN110 bore [OWN]; omit or limit to thin outlet filter |
| 4-5 cm holes every 20-25 cm in ~10 cm tube | **Supported on volume** (1.5-1.85 L/plant); aeration is the weak point |
| Slope 8-10 cm end to end | 2-2.5 % at 4 m; 4-5 % at 2 m is unnecessary. Use 1-2 % (2-4 cm on 2 m) |
| UV 11-25 W | Wattage alone meaningless; dose depends on flow, transmittance, prefiltration. Not needed under 50 plants |
| ~134 mm/cycle | Plausible: equals 8.4 L/plant at 16 plants/m2 [OWN] |

## 1. Which root-zone delivery option?

### Takeaway
One pressure-compensating (PC) emitter + microtube + stake per plant is the best fit for automated, measurable pilot irrigation; a coir wick/self-watering trough is the simplest passive alternative, with actual lettuce evidence, but salinity must be managed. Towers fed from the top give vertical water/nutrient gradients.

### Cited Findings
- Netafim PCJ PRO: on-line PC emitter for greenhouses, 1.2/2/3/4 L/h; continuously self-flushing; anti-drain versions eliminate drain/refill and suit pulse irrigation; outlets accept 3 or 4 mm ID microtube; "spider assembly" can split one emitter over several outlets. Recommended filtration 130 micron/120 mesh [READ] — [Netafim PCJ PRO technical sheet](https://www.netafim.com/contentassets/c7db1bc9db86474ba7f7e438c93b01ec/pcj-pro-dripper-technical-sheet.pdf)
- Lettuce in shallow coir-compost-perlite boxes, emitters near the stem: salts accumulate at the edges of the wet bulb, higher EC laterally; placing emitters near the stem keeps salt away from it; more than one emitter per plant aids flushing (authors cite other works for those two points) [READ] — [Dias et al. 2025, Plants 14, 2577](https://dspace.uevora.pt/rdpc/bitstream/10174/39296/1/Dias%20machado%20plants%202025%20.pdf)
- Wick irrigation, self-compensating troughs, greenhouse lettuce: pine bark or coir wick systems both outyielded NFT; coir was best. Salts accumulated in both substrates over time; authors say management must improve to stop EC rising [ABS] — [Ferrarezi & Testezlaf 2016, HERO record](https://hero.epa.gov/hero/index.cfm/reference/details/reference_id/3365840)
- Subirrigation: medium accumulates salts, highest EC near the top through evaporation; foliage remains dry [ABS] — [UMass Subirrigation](https://www.umass.edu/agriculture-food-environment/greenhouse-floriculture/fact-sheets/subirrigation-for-greenhouse-crops)
- Wicking containers have a built-in reservoir and self-regulate, considered beginner-friendly [ABS] — [Univ. Kentucky AEN-157](https://publications.ca.uky.edu/files/AEN157.pdf)
- Vertical top-fed column: only the top module gets fresh solution, the others are fed by gravity; authors flag potential nutrient concentration gradients; PPFD explained just 36 % of shoot-weight variation [READ] — [Touliatos et al. 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)
- Same study: horizontal PVC tubes with perlite were fed by one microsprinkler per tube, 1 min/h, recirculated, and gave uniform yield along the layers [READ] — [Touliatos et al. 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)
- Ebb-and-flow: *Pythium aphanidermatum* consistently transmitted to healthy potted cucumber when the solution was infested [ABS] — [Plant Disease 77:287](https://apsnet.org/publications/plantdisease/backissues/Documents/1993Abstracts/PD_77_287.htm)
- Integrated anti-drain driplines (inline option) need higher pressure: Azud PREMIER CNL 1.6 L/h, 1-4 bar; Regaber TechFlow CNL 2 L/h, 1-4 bar, shutoff 1.5 m w.c.; Azud GENIUN PC MD (not anti-drain) 1.6 L/h, 0.4-4 bar, 130 micron [ABS, table extracts] — [Azud PREMIER CNL](https://azud.com/wp-content/uploads/2025/10/AZUD-Hoja-tecnica-AZUD-PREMIER-CNL.pdf), [TechFlow CNL](https://www.interempresas.net/FeriaVirtual/Catalogos_y_documentos/4215/GA-G1-200_Techflow-CNL.pdf), [Azud GENIUN PC MD](https://azud.com/wp-content/uploads/2025/10/AZUD-Hoja-tecnica-AZUD-GENIUN-PC-MD.pdf)
- Gravity drip field evaluations: low uniformity is attributed to low pressure; decline over time primarily to emitter clogging [ABS] — [Arizona Extension az2102](https://www.extension.arizona.edu/sites/default/files/2025-01/az2102-2025.pdf)

### Inferences
Comparison (scores are judgement based on findings above; only cited cells have direct evidence):

| Option | Uniformity | Clogging / failure mode | Cleaning and replanting | Small cost | Recirculation | Verdict |
|---|---|---|---|---|---|---|
| PC emitter + 3-4 mm microtube + stake | Best across tiers (x = 0, ±7 %) | One blocked point = one plant; visible; filter needed | Stake lifts out; tube remains outside | Low/medium | Good with 120 mesh | **Choose** |
| 1 PC 8 L/h + 4-way spider + 4 stakes | Good only if 4 branches equal length and level | One unit affects 4 plants | Easy | Lowest | Good | **Simplest acceptable** |
| Inline dripline in tube | Good | Roots/substrate around outlet; suction intrusion; spacing fixed | Poor, buried lateral | Low | Medium; needs ~1 bar if CNL | Not first choice |
| Capillary mat/wick/self-watering | Follows capillarity; no emitters | No moving parts; salt at surface; slow wet-up; algae; overly wet depth | Medium | Lowest | Not needed | **Passive control treatment** |
| Internal perforated riser (tower) | Holes not PC: flow changes with head | Invisible root/silt clogging; preferential flow | Poor | Low | Medium | Reject |
| Top-feed gravity tower | Gradient top-to-bottom | One failure dries the whole column | Medium | Low | Typical | Reject for comparison pilot |
| Ebb and flow | Good if level | Pump/valve or overflow failure affects all; shared solution; high tank volume | Good with lidded gutters | Medium | Required | Reject |

- Riser [OWN]: orifice flow ∝ √head. Holes at 0.2 m and 1.8 m below the surface: √(1.8/0.2) = **3.0x** flow difference. No study of risers was found.
- Simplest passive version: 10-12 cm deep lidded trough, coir-perlite 75:25, 2 synthetic wicks/plant to a covered reservoir below, float valve or manual fill. Use feed EC at the low end and a plain top flush periodically; frequency unknown, set from leachate EC.

### Gaps
- No head-to-head trial of all options in lettuce/herbs in DN110 was found.
- No quantified coir capillary rise source; test before choosing wick length.

## 2. Structure: staircase, A-frame, tower; root volume and aeration

### Takeaway
Staircase wins for a pilot: direct access, equal hydraulics, no plant directly above another. A tower is far denser per floor m2 but has large light gradients. DN110 provides enough substrate volume; shallow depth, not volume, is limiting (air).

### Cited Findings
- Touliatos (indoor): VFS 5 layers/20 plants vs HHS 5 PVC pipes/20 plants. Mean shoot FW **95 ± 6 g (vertical) vs 138 ± 6 g (horizontal)**, i.e. -31 % [OWN]. Yield 95 vs 6.9 kg/m2 "occupied floor", ratio 13.8, at 1,000 vs 50 plants/m2. Caution: VFS floor area was only the 0.02 m2 column footprint, with no aisles or canopy [READ] — [Touliatos et al. 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)
- PPFD ranged 491 to 134 µmol/m2/s top-to-base in VFS; 570 to 340 in HHS with no significant layer trend [READ] — [Touliatos et al. 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)
- Horizontal tubes there: radius 3.6 cm, length 45.5 cm, 4 plants in 4.4 cm **square** holes, 130 g perlite; tubes 20 cm apart [READ] — [Touliatos et al. 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)
- Counter-evidence under strong sunlight (Thailand, 3-level shelves): DLI 29/16/13 mol/m2/d upper/middle/lower, yet FW 'Baby Cos' 84.5/123.8/92.9 g, 'Green Oak' 97.3/190.7/203.7 g. Top was the **worst** [ABS, read in full] — [PeerJ 17085](https://peerj.com/articles/17085)
- VertiGro 5-pot stacks (20 plants): about 7.6-10.8 lb per tower; coir was highest in crop 1, no media difference in crops 2-3; 20 % leaching, 2 events/day at transplant to 6/day at peak [READ] — [UF/IFAS 2014](https://svaec.ifas.ufl.edu/media/svaecifasufledu/docs/pdf/svreports/crops/leafygreens/Lettuce-in-Soilless-Media-in-Vertical-Hydroponics.pdf)
- Batavia lettuce at 25 cm (16 plants/m2) was grown in boxes with only ~6.5 cm substrate depth, 14 L per 1 m box [READ] — [Dias et al. 2025](https://dspace.uevora.pt/rdpc/bitstream/10174/39296/1/Dias%20machado%20plants%202025%20.pdf)
- Container height 10/20/30 cm, 4 L/plant tuff+compost: geometry and irrigation frequency did not significantly affect lettuce head FW; tipburn increased with height; short/wide retained more water; tall containers were hotter with larger daily swings [ABS] — [Heller et al. 2015](https://agris.fao.org/search/en/records/65df9bc10f3e94b9e5da7166)
- Perched water: shorter containers have a larger saturated fraction, near-zero air there [ABS] — [Purdue HO-287](https://www.extension.purdue.edu/extmedia/HO/HO-287-W.pdf)
- In **loamless** potting media almost all drainage layers reduced overall water retention; in loam mixes mostly no effect. So both "gravel always helps" and "gravel always hurts" are too strong [READ abstract/method] — [Rowe 2025, PLOS One](https://pmc.ncbi.nlm.nih.gov/articles/PMC11856292/)
- UNE-EN 1329 Series B DN110 listed with 3.2 mm nominal wall [ABS] — [Nicolau Rosa sheet](https://www.nicolaurosa.com/img/cms/cms/downloads/ftecnica/180_Ficha%20Tecnica%20PVC-U%20Serie%20B%20EN1329%20-%20Esgoto.pdf)

### Inferences
- **Volume [OWN]**: DN110 x 3.2: ID 103.6 mm, area 84.3 cm2, 8.43 L/m. Filled to 85 mm: 7.40 L/m = **1.48 L/plant at 20 cm; 1.85 L at 25 cm**. Touliatos tube: π·3.6²·45.5 = 1,852 cm3 / 4 = **0.46 L/plant** and 138 g lettuce. Dias box 14 L/4 plants = 3.5 L/plant (4 plants per metre at 25 cm). DN110 is thus ~4x Touliatos but about half Dias.
- **Aeration [OWN, linear interpolation assumption]**: coir:perlite 75:25 has 20.9 % air at -10 cm head (Section 4). In a freely draining 8.5 cm profile tension goes 0 to 8.5 cm, mean 4.25 cm. If air rises linearly from 0, mean air ≈ 20.9 x 0.425 = **9 %** (50:50: 9.8 %). This is at/below the 10 % lower limit commonly cited. Real curves are nonlinear: measure by drain test.
- Hence: no dam at the outlet; outlet hole at invert (not a standing-water stub); coarse perlite; keep a ≥15 mm air gap under the crown; avoid saturating pulses; add 6-8 mm drain holes along the lowest line only if a gutter is placed beneath. Do not compact.
- Gravel loss [OWN, circular segments]: 3/4/5 cm gravel takes 24/36/48 % of bore.
- Larger alternatives [OWN]: DN125 x 3.2 = 11.0 L/m; DN160 x 3.2-4.0 = 18.1-18.5 L/m (about 2.2x weight of contents). Diameter improves depth/air but loads double. A lidded rectangular gutter 12-15 cm wide x 10-12 cm deep has the same or better volume, full access and easier root removal; best ergonomics if a food-compatible PP/PE profile is found.
- Make end caps removable (push-fit/EPDM, unglued). Better access: cut a long crown slot and snap on a lid carrying 45-50 mm holes; slot greatly cuts stiffness, so continuous support is needed. Simple round 50 mm holes are preferred for the first module.
- Geometry [OWN]: tier tube centres at 0.55/0.95/1.35 m height, staggered 0.30 m horizontally; 24 plants in ~2.0 m x 0.9 m = 1.8 m2 (13/m2); two modules 48 plants in 3.6 m2 plus aisles. The verticality multiplier of x3-4 in the document is not demonstrated for staircase: against a flat 16 plants/m2 bench this footprint is only ~0.8x. **Staircase buys access and drainage, not density**. Reducing horizontal pitch to 0.20 m gives ~0.6 m depth = 20/m2 but shades more.
- Orient tiers rising northward, facing south. Randomise/repeat treatments on all tiers; log light per tier. At Avila winter light, lower tiers likely lose; in summer the upper tier may suffer heat/light. Conflict above supports measuring, not assuming.
- 4-inch vs DN110 [EST, general knowledge, not fetched]: US NPS 4 is 114.3 mm OD, so it does not fit EU DN110 push-fit/solvent fittings; buy all in DN110.

### Gaps
- No natural-light A-frame vs staircase vs tower comparison at ~40° latitude found. No lettuce dose-response for root volume in DN110. DN110 perched water not published; interpolation above needs a test.

## 3. Pipe material, regulation, UV

### Takeaway
Drainage PVC is not certified for food use. The main avoidable risk is recycled-core multilayer pipe, where drilling exposes a core that may legally contain up to 1.5 % lead. Buy solid-wall virgin/lead-free (documented) PVC-U, or PE/PP declared for potable water/food.

### Cited Findings
- Regulation (EU) 2023/923: lead ≥0.1 % banned in PVC articles from 29 Nov 2024. Until 28 May 2033 recovered rigid PVC with <1.5 % lead is allowed in **multilayer pipes (except drinking water pipes)** only in a middle layer fully covered by <0.1 % Pb material, and in fittings except drinking water fittings. Articles ≥0.1 % must be marked **"Contiene ≥ 0,1 % de plomo"** [READ] — [BOE/DOUE text](https://boe.es/doue/2023/123/L00001-00006.pdf)
- Organotin leaching from PVC pipes: highest in the first 1-5 days, mainly monobutyltin [ABS] — [J. Environ. Monit. 2007](https://pubs.rsc.org/en/content/articlehtml/2007/em/b617711e). Extractable tin was at the surface and flushing reduced it [ABS] — [1989 study record](https://bvbvf1.bib-bvb.de/vufind/PrimoRecord/cdi_proquest_miscellaneous_15729889)
- Soil study, organotins were retained mostly in roots; up to 2 % (TPhT) and 10 % (TBT) translocated to lettuce shoots. Different compounds/exposure from monobutyltin in pipes [ABS] — [TBT/TPhT lettuce](https://agris.fao.org/search/fr/records/65dfc05f4c5aef494fe503ac)
- EU framework: materials in direct or indirect food contact must be sufficiently inert; plastics also follow 10/2011 [ABS] — [AESAN](https://www.aesan.gob.es/en/seguridad-alimentaria/materiales-contacto-alimentos)
- Prices, 110 mm x 3 m: Obramat Politejo **compacto EN 1329 8.29 €**; Molecor compacto 8.10 € (its text also cites EN 1453, a contradiction); non-compact 6.26-6.35 € [ABS] — [Politejo](https://www.obramat.es/productos/tubo-110mm-3m-pvc-compacto-25073296.html), [Molecor](https://www.obramat.es/productos/tubo-110mm-3m-pvc-compacto-10735585.html), [non-compact](https://www.obramat.es/productos/tubo-110mm-3m-pvc-10106803.html). PP3 acoustic 110 x 3 m: 24.20 € — [Obramat PP3](https://www.obramat.es/productos/tubo-110mm-3m-pp3-insonorizado-25050538.html)

### Inferences
- The EU lead exception relies on the core being covered; drilling 24 holes defeats that protection. The ~2 €/bar saving for non-compact is false economy. Ask for a written declaration: solid EN 1329-1, no recovered PVC, Pb <0.1 %.
- Before planting: deburr, remove swarf, wash, soak/flush with water for several days and discard (grounded in the 1-5 day peak).
- Ranking for Spain: (1) PE/PP declared for food or potable water where geometry is available: tank, feed lines, trough; (2) solid PVC-U DN110 + inner PE grow-bag/liner if a barrier is desired; (3) potable pressure PVC (UNE-EN ISO 1452), heavier/costlier; avoid plasticised PVC, ABS of unknown origin and multilayer recycled pipe. A liner reduces contact but must not obstruct drainage.
- UV: drainage PVC for indoor use has no outdoor-life guarantee found. Paint/wrap the outside with white exterior paint or opaque film; it also cuts heating and algae. The document's 2-3 / 8-12-year lives are unsupported.

### Gaps
- No study found of PVC-U leachate to hydroponic lettuce, nor a legal text stating whether growing channels in primary production fall under 1935/2004. **Do not call drainage PVC "food-grade".** UV lives and pipe weight datasheet not found.

## 4. Substrate and hydrogel

### Takeaway
Use buffered, washed coir:coarse perlite 70:30 (nearest measured mix 75:25), no compost, gravel or hydrogel. Hydrogel is the least evidence-based component at fertigation salinity.

### Cited Findings
- Coir / 75:25 / 50:50 coir:perlite: total porosity 91.5/88.5/72.0 %; air at -10 cm 20.1/20.9/23.0 %; easily available water (-10 to -50 cm) 32.1/30.9/22.0 %; bulk density 0.089/0.093/0.094 g/cm3. K at -10 cm: 0.29/0.16/0.069 cm/min, falling about two orders by -50 cm [READ via tool] — [Water 2018, 10, 722](https://www.mdpi.com/2073-4441/10/6/722)
- 80 % coir + 12 % compost + 8 % perlite starting mix: **EC 2.55 dS/m, pH 7.5-7.6** (text/table columns conflict slightly), above the cited 5.5-6.8 suitable pH; total porosity 91.4 %. Bulk density 0.08 g/cm3 [READ] — [Dias et al. 2025](https://dspace.uevora.pt/rdpc/bitstream/10174/39296/1/Dias%20machado%20plants%202025%20.pdf)
- Emitter plugging causes: physical, biological slimes, chemical scale [ABS] — [UF/IFAS AE032](https://ask.ifas.ufl.edu/publication/ae032). Biofilm inside emitters increased over 80 days under all fertiliser treatments (reclaimed water) [ABS] — [Irrigation Science 2021](https://link.springer.com/content/pdf/10.1007/s00271-021-00738-y.pdf)
- **Hydrogel (UC Davis)**: at 20 meq/L fertiliser salts, three PAM gels absorbed 1/4 or less of deionised-water uptake; with Ca or Mg <10 %; Hoagland gave almost the same reduction as Ca/Mg. Ca-loaded gels recovered only 28 % after four rinses. At 0/2/4 lb/yd3 no change in available water; chrysanthemum time to wilt unchanged (1.13/1.13/1.16 days in peat:perlite, not significant), yields similar [READ] — [Evans, Sisto & Bowman 1989](https://hortscans.ces.ncsu.edu/file/../uploads/t/h/the_effe_55a6bfb14108f.pdf)
- In that peat:perlite, gel at 4 lb/yd3 lowered AFP 29.3 to 22.0 % [READ] — [same](https://hortscans.ces.ncsu.edu/file/../uploads/t/h/the_effe_55a6bfb14108f.pdf)
- Another PAM: 268x in distilled water, 55x in complete nutrient solution [ABS] — [core.ac.uk 492999087](https://core.ac.uk/download/492999087.pdf). Nursery hydrogels: none of four performed as advertised [ABS] — [J. Environ. Hort. 8(3):113](https://jeh.kglmeridian.com/downloadpdf/view/journals/jenh/8/3/article-p113.pdf)
- Regulation: Delegated Reg. 2024/2770 sets biodegradability criteria for EU fertilising products' water-retention polymers; date 17 Oct 2028 was narrowed by a 2026 corrigendum to Annex II point 1 [ABS] — [2024/2770](https://eur-lex.europa.eu/eli/reg_del/2024/2770/oj), [2026 corrigendum](https://boe.es/doue/2026/90234/L00001-00001.pdf)
- Residual acrylamide in soil PAM is typically ≤0.05 % (US guidance); aerobic soil half-life 18-45 h at 25 mg/kg, 22 °C [ABS] — [Michigan EGLE](https://www.michigan.gov/documents/deq/wb-stormwater-TechnicalGuidancePAMs_197048_7.pdf), [USDA review](https://eprints.nwisrl.ars.usda.gov/id/eprint/43/1/1196.pdf)
- Coir buffering: informal sources conflict. About 1 g/L calcium nitrate (EC 1.0-1.5), 12-24 h then rinse [ABS] — [cocopeat guide](https://coco-coir.pages.dev/blog/cocopeat-buffering-explained-essential-for-hydroponic-success.html); target leachate EC <0.5 mS/cm for washed/buffered; a forum claims exchange plateaus in 10-15 min. Ca displaces K/Na, then rinse [ABS] — [Horiba](https://www.horiba.com/gbr/water-quality/applications/agriculture-crop-science/rapid-ph-and-nutrient-analysis-of-coco-coir-and-coco-peat-using-laquatwin-pocket-meters/)

### Inferences
- EC 1-2 mS/cm ≈ 10-20 meq/L (rule of thumb [EST]): exactly the range with suppressed swelling.
- Hydrogel water [OWN, using 55x]: 1-2 g/L x 1.85 L = 1.9-3.7 g/plant x 55 = 0.10-0.20 L, versus easily available substrate water 0.309 x 1.85 = **0.57 L**. Under Ca-driven <10 % of a nominal 400x (<40x): <0.07-0.15 L, not all available, while taking air space.
- Coir also removes Ca/Mg until buffered; buying "lavado y tamponado" is cheapest for 12 m. Substrate per module 6 m x 7.4 = **44 L; two modules 89 L**, buy 100 L: 70 L expanded coir + 30 L perlite. DIY 1 g/L: use enough solution to cover, rinse to leachate <0.5 mS/cm.
- 30 % replacement after harvest: no evidence located. Remove roots/crown plugs, rinse, check EC/pH; replace all after root disease.
- Geotextile lining can clog/hold water; use a small nonwoven patch only at outlet.

### Gaps
- No direct trial: 20 % compost in substrate and dripper clogging in recirculation. EU rules on PAM for edible substrate and REACH/EFSA specifics were not established.

## 5. Hydraulics

### Takeaway
Pump 96 L/h at about 1.2-1.3 bar from a floor-level tank. A raised tank is incompatible with PC/anti-drain drippers unless it is at ≥~7 m above the emitter. Gravity can be a separate calibrated non-PC design, with per-tier trimming.

### Cited Findings
- PCJ PRO pressure ranges: standard **0.5-4.0 bar**; LCNL **0.7-4.0 bar**, shutoff 0.15 bar; HCNL **1.5-4.0**, shutoff 0.25 bar. Flow within range constant, ±7 %. Below minimum it acts as a non-PC emitter [READ] — [Netafim PCJ PRO](https://www.netafim.com/contentassets/c7db1bc9db86474ba7f7e438c93b01ec/pcj-pro-dripper-technical-sheet.pdf)
- Lab at 6-24 kPa (0.06-0.24 bar): Netafim Techline (CV) had **no emission**; all other PC products emitted but behaved as non-PC at low pressure; T-Tape (non-PC) UC 96.6 % [READ abstract] — [Texas A&M 2008](https://tdl-ir.tdl.org/handle/1969.1/ETD-TAMU-2008-12-152?show=full). Another thesis says Netafim Bioline remains PC even at low pressure [ABS], a model conflict — [Duan thesis](https://core.ac.uk/download/4277974.pdf)
- Spanish generic 2 L/h PC anti-drain: 1-2.5 bar recommended, intended not to empty under 0.1-0.2 bar; 4.5 x 6.5 mm microtube; 100 pcs 20.95 €, 500 pcs 98.99 € — [100 pcs](https://www.latiendadeljardin.com/en/goteros/412-gotero-autocompensante-antidrenante-2l-100ud-8420082043269.html), [500 pcs](https://latiendadeljardin.com/en/irrigation-drippers/3148-2-l-h-self-compensating-and-anti-drain-dripper-8420082072115.html)
- Kit: 8 L/h PC + 4-way + four 2 L/h stakes, 3.09 € — [Leroy Merlin](https://www.leroymerlin.es/productos/kit-stopper-8-l-h-2-l-h-por-estaca-90833146.html)
- Greenhouse lettuce ETa (lysimeter) 0.196 L/plant/day full irrigation, 0.116 under deficit, proposed there as peak in that setting (Sep-Oct, non-summer). It cites Resh: 0.3-0.6 mature, ~1.0 at high demand [READ] — [Univ. Concepción](https://repositorio.udec.cl/bitstreams/b4d3828b-d1ee-4dea-b483-8547709cda6e/download)
- Modelled NFT lettuce: 20 ± 3.8 L/kg/y [ABS] — [Barbosa et al. 2015](https://www.ncbi.nlm.nih.gov/pmc/articles/PMC4483736/)
- Plant WUE 3-6 g dry biomass/L water [ABS] — [search record, MDPI 2022](https://www.mdpi.com/2071-1050/14/16/10204)
- Lettuce leaching used: 10-25 % per event, 3-8 events/day — [Dias et al. 2025](https://dspace.uevora.pt/rdpc/bitstream/10174/39296/1/Dias%20machado%20plants%202025%20.pdf); 20 %, 2-6 events/day — [UF/IFAS](https://svaec.ifas.ufl.edu/media/svaecifasufledu/docs/pdf/svreports/crops/leafygreens/Lettuce-in-Soilless-Media-in-Vertical-Hydroponics.pdf). Small leaching prevents salt; excess wastes nutrients [READ in part] — [UF/IFAS HS1274](https://edis.ifas.ufl.edu/publication/HS1274/pdf)
- 12 V Seaflo SFDP101204023A diaphragm pump: 4.3 L/min, 40 psi (2.8 bar), switch, 41.01 € (max flow and pressure do not occur together) — [Yachtneeds](https://yachtneeds.com/seaflo-12v-pressure-pump-4-3-l-min-40-psi-sfdp101204023a). Submersible 12 V 800 L/h, 5 m shutoff, 19 W — [ManoMano](https://www.manomano.es/p/bomba-de-agua-sumergible-sin-escobillas-dc-12v-800lh-5m-para-fuente-piscina-sistema-de-circulacion-solar-sistema-de-circulacion-de-agua-85391145); 240 L/h, 3 m: 15.17 € [ABS] — [ManoMano](https://www.manomano.es/p/bomba-de-agua-sin-escobillas-de-12-v-ip68-para-acuario-y-fuente-caudal-de-240-l-h-altura-de-elevacion-de-3-m-uso-continuo-ulisem-214108965)
- Prices: 210 L GRAF tank 28.95 € (potable suitability not confirmed) — [Obramat](https://www.obramat.es/productos/deposito-de-agua-210-l-10335213.html); 510 L food-PP potable 83 € — [Obramat](https://www.obramat.es/productos/deposito-de-agua-potable-510-l-10622745.html); 25 m blank 16 mm pipe 11.93 € — [ManoMano](https://www.manomano.es/p/tuberia-de-gotero-medida-16-mm-sin-goteros-rollo-25-metros-extra-calidad-9579687). 120 L agri-food drum exists, price not captured — [Obramat](https://www.obramat.es/bidon-agroalimentario-120-l-alto-0-8-m-diametro-0-47-m-10688713.html)

### Inferences (all OWN unless stated)
**Gravity check.** Available head = water surface to emitter. 2 m = 0.196 bar; top tier 1.35 m leaves 0.65 m = 0.064 bar. Required: 0.5 bar = 5.1 m, LCNL 0.7 = 7.1 m. The pressure even falls as the tank empties. A 5 m submersible = 0.49 bar at **zero flow**, cannot satisfy 0.7 bar.

**Flow.** 48 x 2 L/h = 96 L/h = 1.60 L/min. (40 = 80 L/h = 1.33 L/min; 24 = 48 L/h = 0.80 L/min.) 1.2 L/h: 48 = 57.6 L/h.

**Head for 48 x 2 L/h LCNL:**

| Term | bar |
|---|---|
| Emitter minimum | 0.70 |
| Lift, tank low level to top tier 1.6 m | 0.16 |
| 16 mm pipe, 13.6 mm ID [EST], 20 m carrying full 96 L/h (Blasius 0.11 m) | 0.011 |
| Microtube 3 mm x 0.6 m, 2 L/h: 0.017 m (8 L/h: 0.07 m) | 0.002-0.007 |
| Filter, partly dirty [EST] | 0.20 |
| Valve/fittings [EST] | 0.10 |
| Total | 1.17-1.18 |

Choose 1.3 bar at the manifold, lower only after measuring the farthest emitter. For generic emitter (≥1.0 bar): 1.0 + 0.47 = 1.47, set ~1.5 bar. With adequate pressure one zone of 48 is feasible; three zones are optional, only for per-tier irrigation.

**Power.** 96 L/h = 2.67e-5 m3/s x 1.3e5 Pa = 3.5 W hydraulic. At 25 % overall [EST] 14 W; actual pump may draw much more; measure. Use a bypass needle valve to the tank or pressure regulator so 1.6 L/min does not short-cycle the 4.3 L/min pump. Switch by MOSFET/relay with fuse, check suction strainer. A 12 V pump's 2.8 bar cutoff protects only if tubing is rated accordingly.

**Emptying/refill.** 13.6 mm ID volume = 0.145 L/m; 12 m = 1.75 L. A 3 min pulse delivers 4.8 L; draining laterals would disturb volume up to 36 % per pulse, making LCNL valuable. Add a check valve at pump. Anti-drain valves do not prevent tank siphon through a leak: keep tank lower than outlets.

**Water use.** At 48 plants: 0.2 L/d = 9.6 L/d; 0.3 = 14.4; 0.6 = 28.8; 1.0 = 48. Applied = ET/(1 - LF); for 0.6 and LF 0.20 = 0.75 L/plant/d = 36 L/d; drain 7.2 L/d. Check: doc 134 mm / 16 plants/m2 = 8.4 L/plant; over 45 d = 0.19 L/d, matching the Chile value. Whole-cycle 20 L/kg x 0.2 kg = 4 L/plant [example head weight], a lower bound case.
- Basil: no direct L/plant/d found. Scenario: 0.5-1.0 g DM/d / (3-6 g/L) = 0.08-0.33 L/d. [EST growth]. Use 0.2-0.6 L/d as design envelope and calibrate by weighing.
- Irrigation time at 2 L/h: 0.30 L/d applied = 9 min; 0.75 = 22.5 min. Pulse 2 min = 67 mL; 3 min = 100 mL. Thus 0.75 = 8 x 2.8 min. The document's max 4 x 3 min at 1-2 L/h gives 0.2-0.4 L/d: may be short in summer, and its first stage (2 x 2 min at 1 L/h = 67 mL) depends on the plug being kept wet. Start from a 10-20 % drain target, not fixed clock values.
- Easily available water 0.57 L/plant (Section 4): at ET 0.6 L/d refill multiple times daily; a one-day pump failure in hot weather exhausts it.

**Tanks.** 48: 3 d x 0.6 x 48/(0.8) = 108 L + 10-15 L dead zone = ~120 L. 24: ~65 L. At 1 L/d peak the 108 L usable lasts 1.8 d. Drain receiver: 20 % scenario 7.2 L/d x 7 = 50 L summer; mild 0.3 L/d gives 3.6 L/d = 25 L/wk. 60 L closed container. If recirculating, receiver ≥30 L between pump cycles plus overflow alarm.
**Drainage.** All emitters full on = 96 L/h = 0.027 L/s. Use DN32-40 collector, slope ≥1 %, strainer, trap/flap where pests could enter. Tube slope 1-2 % = 20-40 mm over 2 m.
**Filtration.** 120 mesh/130 µm screen/disc, clean weekly initially; pre-strainer at suction. 40 µm before UV (Section 6) if recirculating.
**Other.** Vacuum breaker/air valve at high point, two ball valves and flush cap at each tier end, pressure gauge post-filter, pulse flow meter before manifold (detect clog/leak), low-level float that kills pump, maximum-run hardware timer. No backflow connection to mains without air gap.

**Gravity alternative (passive).** Laminar Hagen-Poiseuille: Q = πρg h d4/(128 µ L). h = 0.50 m, L = 1 m, d = 1.5 mm gives **2.2 L/h**; d = 1.0 gives 0.43 L/h. Q is linear with head: 0.5 vs 1.3 m gives 2.6x, so trim microtube length per tier or use a float tray/constant-head cup at each tier. Nearly 5x change from 1.0 to 1.5 mm: ID tolerance and biofilm matter.

### Gaps
- No Q-H curve for recommended pump was found; buy only after curve is confirmed ≥1.6 L/min at 1.3-1.5 bar. Generic dripper shutoff wording is retail, not a datasheet. Basil per-plant daily value lacking.

## 6. Recirculation hygiene vs drain-to-collect

### Takeaway
Below 50 plants use fresh feed and collect drain, reusing it on non-edible/soil plants or discarding legally; no UV or H2O2. Drain is only ~4-7 L/day in the scenarios above. UV protects only the water that passes it, and peroxide has a narrow or negative margin.

### Cited Findings
- WUR: pathogens do not spread across the farm in open hydroponics; recirculation needs disinfection. Prefilter to **40 µm**. UV **100 mJ/cm2 for bacteria/fungi**, 250 for viruses; low pressure lamps suit small nurseries. No downstream residual. Infection may still pass along neighbouring roots inside a row. Slow sand: 0.15-0.35 mm, 100-300 L/m2/h. H2O2 mainly cleans biofilm; high doses harm roots [READ] — [WUR sheet 6](https://edepot.wur.nl/403803)
- *P. aphanidermatum* zoospores, 99.99 % inactivation: 12 (water), 17 (fresh solution), 38 (pepper solution) mW·s/cm2 in flow-through; collimated-beam figures higher (34-213) [ABS] — [Sutton et al. 2000](https://agris.fao.org/search/en/records/6759936ac7a957febdfce030)
- Four months of recirculation with UV 0/19/38/59/88 mJ/cm2: 1030/1028/970/610/521 CFU/mL Pythium population, only about half at 88 (search extract; paper not read) [ABS] — [Zhang & Tu 2000](https://bvbvf1.bib-bvb.de/vufind/PrimoRecord/cdi_proquest_miscellaneous_17625713)
- UV photodegrades Fe chelates: loss of soluble Fe, precipitate and pH increase shown for FeDTPA **under irradiation** [ABS] — [Albano & Miller 2001](https://www.ars.usda.gov/ARSUserFiles/11847/albano_miller_2001b_Hort%20Sc%2036(2)_317-320.pdf)
- H2O2 to lettuce DWC every 3 days: conventional fertiliser, both **37.5 and 75 mg/L reduced growth; 75 killed plants in fall**; organic fertiliser 37.5 improved; biofilm was not visibly reduced [READ via tool] — [Lau & Mattson 2021](https://www.mdpi.com/2311-7524/7/5/106)
- Contrary/mixed: ebb-flow lettuce had no yield loss with 3 % H2O2 product vs control (dose in recirculating tank not captured); no significant algae control [ABS] — [Hendrickson et al. 2022](https://agris.fao.org/search/en/records/675ac6390ce2cede71d10fdd)
- Hydroponic lettuce root rot occurred at 24-27 °C and not 16-17 °C; ≤20 °C summer solution advised [ABS] — [UTS thesis](https://opus.lib.uts.edu.au/handle/10453/36864)
- Touliatos research practice: replace 18 L recirculating nutrient tank weekly, pH daily [READ] — [Touliatos et al. 2016](https://pmc.ncbi.nlm.nih.gov/articles/PMC5001193)

### Inferences
- 0.3 % = 3,000 mg/L [OWN, 1 % = 10 g/L], 80x the lowest harmful 37.5 dose. Even if intended as 0.3 % v/v of a 3 % bottle: 0.003 x 30,000 = 90 mg/L, above the lethal 75 in one trial. Use H2O2 only for empty-line cleaning, rinse.
- UV sizing illustration [OWN with EST]: 11 W lamp, 32 % UVC = 3.5 W; 25 cm long, 2.5 cm mean radius = 393 cm2, 8.9 mW/cm2; transmission/geometry 0.6 = 5.3. Chamber 0.5 L at 96 L/h = 18.8 s gives 100 mJ/cm2 nominal; at 600 L/h = 3 s gives 16. Hence lamp W without flow/UVT is not a specification. Add safety margin and supplier-calculated end-of-life dose.
- EC 2.5 is not a sufficient reset; ionic imbalance hides in EC. If recirculating, start simple: full change weekly, or earlier if EC/pH/root quality drift. Water loss figures (30-40 % / <5 %) are unsourced; leaching is adjustable, and open at 20 % LF loses 20 % [OWN].
- Choose: open pilot (arm A); optionally one isolated 24-plant recirculating module (arm B) to measure the benefit. Never connect both tanks.
- Hygiene: opaque lids, solution 16-20 °C target, sanitized harvest tools, remove roots, two-stage bleach/peracetic per label only with plants absent, rinse.

### Gaps
- No verified numeric turbidity NTU/UVT threshold for hydroponics found; a <5 NTU patent figure is for beverages and should not be adopted. No controlled <50 plant open/closed disease trial found. Local nitrate discharge rules not researched.

## 7. Frost protection at ~1,130 m

### Takeaway
Lines, filter and pump are vulnerable before lettuce. Drain-down is the cheapest measure; water roots earlier in the day, isolate tank, use fleece, automate low-temperature lockout.

### Cited Findings
- Avila AEMET station 1,130 m, 1983-2010: January means: T 3.0, max 7.6, min **-1.6 °C**; frost days 20.1 in Jan; Dec 16.3, Nov 11.5, Apr 6.6, May 1.7; **87.5/year** [READ] — [AEMET](https://www.aemet.es/es/serviciosclimaticos/datosclimatologicos/valoresclimatologicos?l=2444&k=cle)
- Lettuce can tolerate gradual below-freezing cooling, sudden drops injure [ABS] — [UC IPM](https://ipm.ucanr.edu/PMG/GARDEN/VEGES/ENVIRON/letfrost.html). Row cover 0.55/0.9/1.5/2.0 oz/yd2 gives about 4/6/8/10 °F protection, with less light at heavier weight (85 to 30 %) [ABS] — [MSU](https://www.canr.msu.edu/news/identifying_and_preventing_freeze_damage_in_fall_vegetables_part_2). Frost damage depends on temperature and duration [ABS] — [NCSU](https://buncombe.ces.ncsu.edu/news/frost-and-freeze-protection-for-vegetables/)

### Inferences
- Unheated greenhouse should not be assumed frost-free. Anti-drain emitters retain water by design: provide drain valves and slope laterals; shut down/drain at predicted tube air ≤2 °C, hard stop at 0-1 °C [EST]. Keep pump/filter/tank indoors or insulated, trace heat only with RCD/thermostat.
- Conversion: 0.9 oz/yd2 ≈ 30.5 g/m2 [OWN]; about 3.3 °C covering effect. Use at night, open by day; 17-30 g/m2 fleece is sensible. Cold roots/solution slow uptake; summer exposure above 20 °C solution is also risk.
- Use a suspended thermometer at plant height and in substrate; check historic absolute minima separately (not obtained).

### Gaps
- Microclimate, heater needs, exact lettuce killing temperatures and Avila absolute minima were not established; basil should be treated as warm-season [EST].

## 8. Load, frame and anchoring

### Takeaway
Allow 10 kg/m normal and 12 kg/m blocked/wet design load, before safety factor. Two modules hold 12 m of tube: about 110-145 kg plus frame/tank. Support every ≤1 m and put the 120 L tank on the ground.

### Cited Findings
- Coir:perlite 75:25 bulk density 0.093 g/cm3; total porosity 88.5 % — [Water 2018](https://www.mdpi.com/2073-4441/10/6/722). DN110 wall 3.2 mm — [EN 1329 sheet](https://www.nicolaurosa.com/img/cms/cms/downloads/ftecnica/180_Ficha%20Tecnica%20PVC-U%20Serie%20B%20EN1329%20-%20Esgoto.pdf)

### Inferences (all OWN; verify on physical prototype)
| Load per m | kg/m |
|---|---|
| PVC: π(0.110-0.0032)0.0032 x 1,400 kg/m3 [EST density] | 1.50 |
| Substrate 7.4 L x (0.093 + 0.80 water; 88.5 % TP - 9 % air) | 6.6 |
| 4 plants x 0.30 kg [EST] | 1.2 |
| **Normal wet** | **9.3** |
| Full bore blocked: 8.43 x (0.093+0.885) + 1.5 + 1.2 | **10.9** |

- Tube 2 m: 18.6-21.9 kg; tier clamps 1.0 m: ~11 kg each interior. 24 plants/6 m: 56-65 kg; 48/12 m: 112-131 kg; design 12 kg/m = 144 kg. 120 L water is an additional ~120 kg on floor. DN160 full: 18.3 x 0.978 = 17.9 kg/m + pipe/plants, avoid by default.
- Deflection: I = π/64(0.110^4 - 0.1036^4) = 1.53e-6 m4; with E = 3 GPa [EST], w = 108 N/m: intact simply supported 1.5 m gives 1.5 mm short-term, 1 m 0.3 mm. Holes, creep and heat soften it: use 3 saddles per 2 m (both ends + centre), so 1 m spans. Saddles must be wide; don't screw into crown/holes.
- Use galvanised slotted angle/Unistrut or treated wood, at least 2 braced side frames + centre support; shelf beams carry ≥50 kg each distributed minimum. Design safety factor ≥2 by tested shelf hardware. A 2-module system must be bolted together and tied to the greenhouse foundation, not its thin film hoops.
- Overturn check for a 48-plant double unit: 131 kg x 9.81 x 0.45 m to toe = 578 N·m; 250 N push at 1.35 m = 338 N·m, ratio **1.7** without frame weight. One 24-plant unit alone: 65 x 9.81 x 0.45 = 287 < 338, **it can tip: anchor is mandatory**. No wind load is included; do not expose outdoors or in an open tunnel without engineering check.

### Gaps
- No measured DN110 weight data sheet; no local soil/greenhouse anchor capacity; no structural code design.

## 9. Buildable component list and commissioning

### Takeaway
Core sourced parts for 48 plants total about 136 €; this is **not a full system price** since frame, filter, regulator, stakes, substrate, controls and fittings lack captured prices.

### Cited Findings
- All prices with URLs in Sections 3 and 5: 4 compact bars 33.16 €, 100 2 L/h emitters 20.95 €, 25 m PE pipe 11.93 €, 12 V pump 41.01 €, 210 L tank 28.95 € — [Obramat pipe](https://www.obramat.es/productos/tubo-110mm-3m-pvc-compacto-25073296.html), [emitters](https://www.latiendadeljardin.com/en/goteros/412-gotero-autocompensante-antidrenante-2l-100ud-8420082043269.html), [PE](https://www.manomano.es/p/tuberia-de-gotero-medida-16-mm-sin-goteros-rollo-25-metros-extra-calidad-9579687), [pump](https://yachtneeds.com/seaflo-12v-pressure-pump-4-3-l-min-40-psi-sfdp101204023a), [tank](https://www.obramat.es/productos/deposito-de-agua-210-l-10335213.html)

### Inferences
- Subtotal = 33.16 + 20.95 + 11.93 + 41.01 + 28.95 = **136.00 €** [OWN]. Spider option instead of emitters: 12 kits x 3.09 = 37.08 € for 48 and includes stakes/microtubes.

| Item | 24 plants | 48 plants |
|---|---|---|
| Compact DN110 x 3 m | 2 bars (3 tubes of 2 m) | 4 bars (6 tubes) |
| DN110 caps, unglued | 6 | 12 |
| 50 mm holes at 12.5 cm then each 25 cm | 24 | 48 |
| 2 L/h PC LCNL + microtube + stake | 24 + 4 spare | 48 + 6 spare |
| Or 8 L/h PC/4-way kit | 6 | 12 |
| PE 16 mm feed | ~12 m | ~25 m |
| Pump ≥1.6 L/min @1.3-1.5 bar (curve) | 1 (0.8 L/min) | 1 |
| 120-mesh 3/4" filter, 2 ball valves, gauge, regulator/bypass, check valve, flow pulse meter | 1 set | 1 set |
| Feed tank opaque | 65 L | 120 L (or 210 L part-filled) |
| Drain box | 30 L | 60 L |
| DN32-40 gutter/collector, mesh, outlet fittings | 3 outlets | 6 outlets |
| Substrate coir/perlite | 50 L: 35/15 | 100 L: 70/30 |
| Frame, 9 or 18 padded saddles, bracing, anchors | 1 | 2 coupled |

Hole position: tube 2 m, first hole centre 12.5 cm, then 8 holes at 25 cm. Use 50 mm hole saw; stagger is not needed on one-row crown. Fill 85 mm, plug bottom in substrate contact, emitter 3-5 cm from stem [EST], stake on uphill side.

Sequence: cut/deburr; soak and flush; dry-fit; water test; load with sandbags at 12 kg/m; assemble and anchor; buffer/rinse coir; fill loosely; pressurise and flush; catch-can test.

Acceptance tests [EST thresholds]: all emitters for 10 min expected 333 mL at 2 L/h; mean 317-350 (±5 %), each within ±10 %, low-quarter DU ≥90 % (the BC manual recommends 90 % uniformity: [BC chapter 4](https://www2.gov.bc.ca/assets/gov/farming-natural-resources-and-industry/agriculture-and-seafood/agricultural-land-and-environment/water/irrigation/trickle-irrigation-manual/chapter4.pdf)); pressure ≥0.7 bar at far emitter (≥1.0 if generic); no continued drip after 5 min; after saturation drain 1 h, outlet water stops and lower layer is not standing. Measure drained volume for air: air % = drained volume / substrate volume x 100. <10 % triggers coarser/less tall wet layer or larger profile.

Pilot comparison: one 24-plant PC module + one passive wick module or one recirculating module. Log irrigation and drain L, EC/pH, VWC at upper/mid/lower, temperatures, per-tier light, FW, defects. Do not change delivery, tier and cultivar at once.

### Gaps
- Final BOM and all-in price require supplier quotations. No field prototype was tested.
