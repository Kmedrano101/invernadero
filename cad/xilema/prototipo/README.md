# Xilema: prototipo (kit de primeras pruebas)

Generado con `python pruebas.py`. STL ya orientados para imprimir. Masas en PETG macizo. **No pases de fase si la anterior falla.**

Ajustes de partida: PETG, boquilla 0,4 mm, capa 0,2 mm, 4 perímetros, 25 % de relleno, borde (brim) en `banco` y `tallo`. Sin soportes; hay puentes de hasta 17 mm (ventana del tallo): confírmalo en el laminador. Desmarca «reparar holguras» o similares y no escales.

Los encajes no se escalan: reducir un STL en porcentaje cambia holguras, orificios y alturas de agua. Lo que se ha reducido es el cuerpo.

## Fase A: ajustes (≈ 50 g)

| Pieza | Prueba | Pasa si |
|---|---|---|
| `milano_macho` + `milano_hembra_025/035/045` | Deslizar desde arriba. 1, 2 o 3 muescas = 0,25 / 0,35 / 0,45 mm | Entra a mano, se asienta y no sale tirando de frente |
| `encaje_inferior` + `encaje_superior` | Sector con 3 conductos y la clave | Entra sin forzar; un hilo de agua no escapa por las juntas |
| `casquillo_tapon` + `tapon` | Tórica 7 × 2 mm, de pie y lleno de agua | 24 h sin gotear |

Si 0,35 no es la mejor, cambia la holgura en `hembra()` de `xilema.py` y regenera **antes de la fase B**.

## Fase B: riego y primera planta (≈ 300 g; ≈ 670 g con `tallo_ensayo` y `corona_ensayo`)

`banco`, `dosificador`, `ensayo_maceta`, `ensayo_rejilla`, `ensayo_tapa` y el `tapon` de la fase A. Además, un aro de `../stl/aros/aro_*.stl` elegido con `../stl/aros/galga.stl` y tu canastilla.

La maceta de ensayo tiene **reales** el espaldar, el enganche, la cuchara, los reboses, los respiraderos, la altura, la boca a 35° y el hueco de 56 mm. Está **reducido** el cuerpo: 118 × 115 × 153 mm, 0,57 L de sustrato (54 % de la final), 0,07 L de reserva, pared de 1,3 mm.

- `ensayo_rejilla`: ajustada a la pared con 0,5 mm de holgura y copiando el espaldar, para que el sustrato no caiga a la reserva. Entra casi de canto y se abate al llegar al fondo. Ponle geotextil encima: los agujeros de drenaje son de 4 mm.
- `ensayo_tapa`: cerrada atrás, con una rendija de ventilación de 2,5 × 36 mm.
- `tallo_ensayo` (opcional, 278 g): tallo mínimo y **autoportante** para 4 macetas de ensayo, sin mástil. Sus 4 conductos están 15 mm más cerca del centro que en la torre (radio 27 en vez de 42), con los enganches reales; cruz de almas aligerada y 4 patas a 45° (Ø158 mm). 207 mm de alto; no se apila. El drenaje sale por una ranura en la base de cada conducto: ponlo sobre un plato o bandeja de Ø ≥ 30 cm. Estable con 3 de 4 macetas llenas; no lo dejes con solo 2 contiguas.
- `corona_ensayo` (66 g) + `tapa_corona_ensayo` (20 g): cuenco de carga constante que encaja en lo alto de los 4 conductos. 4 orificios de 2 mm (repásalos con broca), rebose a 30 mm sobre ellos. Espiga de entrada para manguera de 8 mm de diámetro interior (bomba) y espiga de rebose para 12 mm, que devuelve el sobrante al depósito. Los 4 orificios gastan ≈ 0,35 L/min; si la bomba da mucho más, el nivel sube sobre el rebose y el caudal aumenta: usa pulsos cortos o una bomba pequeña (≤ 2 L/min). Las macetas se pueden sacar con la corona puesta.
- `plato_ensayo` (65 g) + `tapa_plato_ensayo` (19 g): alternativa simple a `corona_ensayo` para el módulo único. Plato de Ø80 × 27 mm sin conexiones de manguera: se riega por arriba, con la manguera de la bomba metida por el paso de 14 mm de la tapa. Encaja en los mismos 4 conductos. El fondo baja en embudo (12 %) hacia cada orificio y termina en un cono a 45° (Ø8 → Ø2 mm, 3 mm de alto) que lleva el agua al orificio de 2 mm (labio de 1 mm), así que al parar la bomba se vacía del todo; repasa los orificios con broca y pon un filtro en la aspiración de la bomba, porque la suciedad ya no se queda en el fondo. Rebose central a 15 mm sobre los orificios: el sobrante cae por el centro del tallo a la bandeja. Con la entrada en cono cada orificio da ≈ 85 mL/min (≈ 0,35 L/min los 4), a confirmar midiendo; usa pulsos o una bomba ≤ 1,5 L/min. Imprime **o** la corona **o** el plato.

1. Repasa el orificio del `dosificador` con broca de 2 mm.
2. Atornilla `banco` a una tabla vertical (6 tornillos M5 con arandela), con un vaso debajo del conducto.
3. Pon el dosificador en el tubo, con manguera en el rebose, y mantenlo lleno hasta que rebose.
4. Sin maceta, recoge 2 min: caudal del conducto. Esperado ≈ 87 mL/min (algo más, porque el agua sube un poco sobre el rebose).
5. Cuelga la maceta con rejilla y geotextil, **vaciado abierto** con manguera a otro vaso. Espera a caudal estable y recoge 2 min: capturado = agua del vaciado.
6. Cierra el vaciado: el agua debe salir **toda** por el conducto.
7. Tapa el rebose con plastilina: debe salir por la emergencia, al mismo conducto.
8. Coco y perlita gruesa 60:40: satura, drena 1 h. Aire = agua para volver a saturar ÷ volumen de sustrato, con vaciado cerrado y reboses tapados.
9. **Planta** una lechuga de hoja, rúcula o albahaca pequeña. Riega más a menudo que en la final: aguanta ~0,3 días sin riego (estimado, a 0,6 L/día).

| Prueba | Pasa si | Resultado |
|---|---|---|
| Caudal del orificio | 78-96 mL/min | |
| Captura de la cuchara | ≥ 95 % | |
| Agua fuera del conducto al drenar | 0 | |
| Rebose de emergencia | vierte al conducto | |
| Nivel de la reserva | 14-16 mm | |
| Aire tras 1 h | ≥ 10 % | |
| Sustrato en la boca inclinada | no se desplaza | |
| Planta tras 3 semanas | viva, raíz blanca, sin olor | |

## Fase C: piezas reales (≈ 860 g)

`maceta`, `rejilla`, `tapa` y `tallo`. Solo si A y B pasan: montaje de la maceta de 1,06 L en el tallo, paso del mástil DN32 y del PE16, altura (243 mm), aire y carga de 4 kg durante 48 h con calor.

**Lo que la fase B no valida:** autonomía, rendimiento y tamaño final de la planta, carga y rigidez reales, ni el reparto entre 12 orificios.
