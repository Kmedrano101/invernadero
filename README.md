# Invernadero: piloto automatizado de cultivo vertical

Piloto de validación de 12 plantas en un invernadero de 220 × 310 cm (Ávila). **Diseño en papel: nada está impreso ni probado.**

## Torre Xilema

<p align="center">
  <img src="docs/img/xilema-giro.gif" width="460" alt="Torre Xilema girando, con los conductos de riego en azul y de drenaje en naranja">
</p>

Doce plantas alrededor de un tallo modular con **un conducto por planta**: riega por encima de su maceta y drena por debajo. Boca inclinada 35° hacia fuera. Todas las piezas caben en 25 × 25 × 25 cm.

| Extraer una maceta | Despiece |
|:---:|:---:|
| <img src="docs/img/xilema-extraccion.gif" width="380" alt="Una maceta sube, se separa del tallo y vuelve"> | <img src="docs/img/xilema-despiece.gif" width="380" alt="Las piezas de la torre se separan y se vuelven a montar"> |
| Sube 20 mm, tira y sale con su raíz | Base, 3 tallos, 12 macetas, corona y cubierta |

### Cómo circula el agua

| Corte de una maceta | Vista superior |
|:---:|:---:|
| <img src="docs/img/xilema-corte.svg" width="400" alt="Corte: el agua baja por el conducto, entra por la cuchara y drena al mismo conducto"> | <img src="docs/img/xilema-planta.svg" width="400" alt="Doce macetas en doce direcciones distintas"> |
| Azul: riego. Naranja: drenaje, por el mismo conducto | Cada tallo gira 30°: ninguna planta queda justo debajo de otra |

### Características

| | |
|---|---|
| Plantas | 12 (3 tallos × 4 macetas) |
| Tallo | 95 mm de diámetro (114 mm con soportes), 243 mm de alto |
| Maceta | 156 × 174 × 153 mm; 1,06 L de sustrato y 0,18 L de reserva |
| Torre | 39 cm sin follaje, ≈ 65 cm con lechugas; 102 cm de alto con bloque de 20 cm |
| Riego | ≈ 1,04 L/min en la corona, ≈ 87 mL/min por planta (calculado) |
| Bombeo en punta | ≈ 10 min y ≈ 10 Wh al día (calculado) |
| Aire del sustrato | ≈ 12 % (estimado; mínimo del piloto, 10 %) |
| Autonomía sin riego | ≈ 0,7 días a 0,6 L/día (estimada) |
| PETG macizo | ≈ 5,9 kg |
| Control | Bomba de 12 V y XIAO ESP32-S3 con web propia ([firmware](firmware/README.md), sin probar en placa) |

**Límites:** máximo 12 plantas por torre, corona solo para 3 tallos y mástil DN32 **anclado** (sin anclar, vuelca). Si se recircula, el agua de las plantas se mezcla en el depósito.

### Prototipo

Imprimir por fases, sin pasar a la siguiente si la anterior falla ([guía](cad/xilema/prototipo/README.md)):

| Fase | Qué valida | PETG |
|---|---|---|
| [A](cad/xilema/prototipo/fase_A) | Holguras y cierre del tapón | ≈ 50 g |
| [B](cad/xilema/prototipo/fase_B) | Riego, drenaje y primera planta, con maceta reducida | ≈ 300 g |
| [C](cad/xilema/prototipo/fase_C) | Maceta y tallo reales | ≈ 860 g |

El anexo describe la torre anterior en su sección 8: pendiente de actualizar a Xilema.

## Contenido

| Ruta | Qué es |
|---|---|
| `conocimiento_proyecto_produccion_hortalizas.md` | Base de conocimiento original; cifras sin verificar |
| `reports/Piloto automatizado de riego radicular.md` | Informe de investigación (diseño de 48 plantas) |
| `reports/Anexo adaptación invernadero 220x310.md` | Adaptación al invernadero real; **prevalece sobre el informe** |
| `reports/plano-piloto-12.html` | Planos de la escalinata de 12 plantas |
| `research_notes/` | Notas y fuentes |
| `cad/torre.py` | Torre anterior (sus STL se retiraron; este script los regenera en `cad/stl/`) |
| `cad/xilema/stl/` | Piezas de Xilema; `aros/` trae los aros y la galga de las canastillas |
| `firmware/` | Control con ESP32 (PlatformIO), web y simulador; sin probar en placa ([guía](firmware/README.md)) |
| `docs/img/` | Animaciones e imágenes de este README |
| `cad/xilema/prototipo/` | Prototipo: kit de primeras pruebas por fases, con guía |
| `cad/torre.html` | Vista 3D de la torre anterior (lee `mallas.json`) |
| `cad/xilema/` | Torre Xilema, modelo y vista 3D (`torre.html`): un conducto y una maceta extraíble de 1,06 L por planta (0,18 L de reserva), boca a 35°, piezas ≤ 250 mm. Sin imprimir ni probar |

## Generar las piezas

```bash
python3 -m venv .venv && .venv/bin/pip install manifold3d trimesh numpy
cd cad/xilema && ../../.venv/bin/python xilema.py && ../../.venv/bin/python pruebas.py
```

Ver el modelo 3D interactivo: `cd cad/xilema && python3 -m http.server` y abrir `http://localhost:8000/torre.html`.

Regenerar las animaciones de este README (necesita Google Chrome, `playwright` y `Pillow`, y conexión): `python3 cad/xilema/animaciones.py`.

Imprimir solo lo que hay en `cad/xilema/`. Los STL de la torre anterior siguen en el historial de git (commit `2dfd7ab`).
