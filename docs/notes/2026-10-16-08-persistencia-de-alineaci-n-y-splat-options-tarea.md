---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-10-16'
title: Persistencia de alineación y splat options (tarea 1.4)
---

Persistencia de alineación y splat options (tarea 1.4) —
  - `include/macro.inc` define la macro `dlabel`. Añadiendo `.balign 128` condicional para `D_0030A100` y `D_0030A980`
    dentro de `dlabel`, el ensamblador asigna alineación 128 a `.sbss` y `.bss`, haciendo que `ld` coloque
    `.cod_bss` exactamente en `0x0030A100` y `.bss` en `0x0030A980`.
