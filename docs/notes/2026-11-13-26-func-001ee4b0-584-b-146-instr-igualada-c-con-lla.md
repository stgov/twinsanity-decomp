---
topic: vtable
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '`func_001EE4B0` (584 B, 146 instr) igualada: C++ con llamadas virtuales (vtable
  en `+0x44`, ajuste de `this` en `short` en `vt+off`, función en `vt+off+4`) que
  **inlinea** dos copias de `func_001EF050`/`func_001EF0F0` (prueba de que estas reciben
  un 3er argumento que pasan intacto en `a2`).'
---

`func_001EE4B0` (584 B, 146 instr) igualada: C++ con llamadas virtuales (vtable en `+0x44`, ajuste de `this` en `short` en `vt+off`, función en `vt+off+4`) que **inlinea** dos copias de `func_001EF050`/`func_001EF0F0` (prueba de que estas reciben un 3er argumento que pasan intacto en `a2`).
  - Claves: un único `return n` con `if/else` (con `return` tempranos gcc materializa `move v0,zero`); dentro del helper inline, `func(sub, ...); n = 1;` (llamada antes de la asignación) y `int n = 0;` antes de `char *sub = self + 0x20;`; la vtable de `other` (`+0x104`) en una variable de bloque propia (`char *ovt`) para que gcc use `v0/v1` como el original.
