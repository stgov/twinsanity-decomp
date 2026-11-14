---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: 'Familia "buffer de comandos" (`0CAC90.c`, ~45 funciones `lock (func_001E8268);
  begin(opcode); push...; flush (func_001E13B0); unlock (func_001E8270)`): cabecera
  de helpers `static __inline__` en `0CAC90.c` (`cmd_begin`, `cmd_push(short)`, `cmd_push32`,
  `cmd_push16_32`). Cada helper hace una sola comprobacion de `D_00309BD0 != 1`; cuando
  el asm agrupa varios valores bajo una comprobacion es un helper distinto (p. ej.
  `push32x3`). `func_001E73A0`, `func_001E7498` y `func_001E76F0` tienen la frontera
  de splat desplazada (empiezan con la cola de la anterior).'
---

Familia "buffer de comandos" (`0CAC90.c`, ~45 funciones `lock (func_001E8268); begin(opcode); push...; flush (func_001E13B0); unlock (func_001E8270)`): cabecera de helpers `static __inline__` en `0CAC90.c` (`cmd_begin`, `cmd_push(short)`, `cmd_push32`, `cmd_push16_32`). Cada helper hace una sola comprobacion de `D_00309BD0 != 1`; cuando el asm agrupa varios valores bajo una comprobacion es un helper distinto (p. ej. `push32x3`). `func_001E73A0`, `func_001E7498` y `func_001E76F0` tienen la frontera de splat desplazada (empiezan con la cola de la anterior).
