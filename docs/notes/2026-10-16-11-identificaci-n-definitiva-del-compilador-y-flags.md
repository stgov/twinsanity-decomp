---
topic: compiler
kind: finding
target: null
author: legacy-import
date: '2026-10-16'
title: Identificación definitiva del compilador y flags (tareas 2.3 y 2.4)
---

Identificación definitiva del compilador y flags (tareas 2.3 y 2.4) —
  - Se instaló la versión real de `m2c` (`mips_to_c` de `matt-kempster`) vía uv git dependency.
  - Se evaluaron 5 funciones hoja (`func_00101538`, `func_00101558`, `func_001014B8`, `func_00101540`, `func_00101710`).
  - Resultado: `ee-gcc2.9-991111-01` con banderas `-O2 -G8` coincide **5 de 5 (100% byte a byte)** contra los bytes del ROM original.
  - `-O1` no programa adecuadamente los branch delay slots (solo 2/5).
  - `-G8` es coherente con la presencia de `.sdata` y `.sbss` y las referencias `$gp_rel(...)` en el binario.
  - Documentación detallada con el código C de las 5 funciones registrada en `docs/COMPILER.md`.
