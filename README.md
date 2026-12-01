# Invernadero: piloto automatizado de cultivo vertical

Piloto de validación de 12 plantas en un invernadero de 220 × 310 cm (Ávila). **Diseño en papel: nada está impreso ni probado.**

## Configuración vigente

- Torre Xilema: 3 tallos × 4 macetas extraíbles, un conducto por planta, canastillas comerciales con aro adaptador.
- Riego en paralelo desde la corona; ~1 L/min, un rebose por maceta.
- Bomba de 12 V, control con ESP32 (diseño; sin firmware todavía).
- El anexo describe la torre anterior en su sección 8: pendiente de actualizar a Xilema.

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
| `cad/xilema/prototipo/` | Prototipo: kit de primeras pruebas por fases, con guía |
| `cad/torre.html` | Vista 3D de la torre anterior (lee `mallas.json`) |
| `cad/xilema/` | Torre Xilema, modelo y vista 3D (`torre.html`): un conducto y una maceta extraíble de 1,06 L por planta (0,18 L de reserva), boca a 35°, piezas ≤ 250 mm. Sin imprimir ni probar |

## Generar las piezas

```bash
python3 -m venv .venv && .venv/bin/pip install manifold3d trimesh numpy
cd cad/xilema && ../../.venv/bin/python xilema.py && ../../.venv/bin/python pruebas.py
```

Ver el modelo 3D: `cd cad/xilema && python3 -m http.server` y abrir `http://localhost:8000/torre.html`.

Imprimir solo lo que hay en `cad/xilema/`. Los STL de la torre anterior siguen en el historial de git (commit `2dfd7ab`).
