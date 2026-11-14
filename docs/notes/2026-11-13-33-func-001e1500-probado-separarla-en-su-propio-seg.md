---
topic: compiler
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '`func_001E1500`: probado separarla en su propio segmento C (`[0x0E1500, c,
  cod/0E1500]` + `func_001E18E0` para 8 bytes muertos) compilada sin `-fopt-stack`.
  Sin el flag sí salen `sq`/`lq`, pero en orden descendente y con `ld ra`; el original
  guarda en orden **ascendente** con `lq ra` (patrón de `-fopt-stack`, pero a 16 bytes).
  Ningún flag de cc1 probado (`-mgp128`, `-mlong128`, …) lo reproduce. Hipótesis:
  `-fopt-stack` guarda a 16 bytes los registros usados en modo de 128 bits dentro
  de la función. Revertido.'
---

`func_001E1500`: probado separarla en su propio segmento C (`[0x0E1500, c, cod/0E1500]` + `func_001E18E0` para 8 bytes muertos) compilada sin `-fopt-stack`. Sin el flag sí salen `sq`/`lq`, pero en orden descendente y con `ld ra`; el original guarda en orden **ascendente** con `lq ra` (patrón de `-fopt-stack`, pero a 16 bytes). Ningún flag de cc1 probado (`-mgp128`, `-mlong128`, …) lo reproduce. Hipótesis: `-fopt-stack` guarda a 16 bytes los registros usados en modo de 128 bits dentro de la función. Revertido.
