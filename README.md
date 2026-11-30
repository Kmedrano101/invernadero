# Invernadero: piloto automatizado de cultivo vertical

Piloto de validación de 12 plantas en un invernadero de 220 × 310 cm (Ávila). **Diseño en papel: nada está impreso ni probado.**

## Configuración vigente

- Torre modular impresa en 3D: 3 módulos × 4 plantas, canastillas comerciales con aro adaptador.
- Riego en cascada recirculado, o un gotero por planta como alternativa.
- Bomba de 12 V, control con ESP32 (diseño; sin firmware todavía).

## Contenido

| Ruta | Qué es |
|---|---|
| `conocimiento_proyecto_produccion_hortalizas.md` | Base de conocimiento original; cifras sin verificar |
| `reports/Piloto automatizado de riego radicular.md` | Informe de investigación (diseño de 48 plantas) |
| `reports/Anexo adaptación invernadero 220x310.md` | Adaptación al invernadero real; **prevalece sobre el informe** |
| `reports/plano-piloto-12.html` | Planos de la escalinata de 12 plantas |
| `research_notes/` | Notas y fuentes |
| `cad/torre.py` | Modelo paramétrico de la torre |
| `cad/stl/` | Piezas vigentes; `comun` y `n3`, `n4`, `n6` según plantas por módulo |
| `cad/torre.html` | Vista 3D (lee `mallas.json`) |

## Generar las piezas

```bash
python3 -m venv .venv && .venv/bin/pip install manifold3d trimesh numpy
cd cad && ../.venv/bin/python torre.py
```

Ver el modelo 3D: `cd cad && python3 -m http.server` y abrir `http://localhost:8000/torre.html`.

No mezclar piezas de distinto N ni de versiones anteriores.
