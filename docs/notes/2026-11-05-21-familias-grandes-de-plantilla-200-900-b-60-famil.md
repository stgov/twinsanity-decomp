---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-05'
title: 'Familias grandes de plantilla (200–900 B): 60 familias, 202 funciones, ~75
  KB; las mayores: 10×744 B (`func_001CE490`), 8×600 B (`func_001C1E18`), 9×500 B
  (`func_001A2F30`), 9×384 B (`func_001A0CD8`, mapa ordenado con búsqueda binaria),
  9×204 B (`func_001A1358`)'
---

Familias grandes de plantilla (200–900 B): 60 familias, 202 funciones, ~75 KB; las mayores: 10×744 B (`func_001CE490`), 8×600 B (`func_001C1E18`), 9×500 B (`func_001A2F30`), 9×384 B (`func_001A0CD8`, mapa ordenado con búsqueda binaria), 9×204 B (`func_001A1358`) —
  - `func_001A1358` (9 copias): destructor con bucle de llamadas virtuales sobre un array. Lógica reconstruida desde m2c y a 3–4 instrucciones de coincidir: `*(void**)self = VT_A; o = self->w4; if (o->wC) { if (*o->wC) { i = 0; off = 4; do { vt = o->w14; i++; vt->fn2C(o + vt->s28, o->wC + off); off += 4; } while (i < *o->wC); } o->wC = 0; } *(void**)self = VT_B; if (flags & 1) F(self);`.
  - Bloqueo: asignación de registros invertida (`i`↔`off`, `flags`↔`lui`) y el orden de `li s2,4` respecto al `beqz`. Probado: orden/ámbito de declaración de `i` y `off`, inicialización dentro/fuera del `if`, forma con índice `arr[i+1]` (no activa la reducción de fuerza; da `sll`), `for`/`while`. Pendiente: encontrar la forma que haga a gcc reducir `i*4` a `off` y asignar `i` antes que `off`.
