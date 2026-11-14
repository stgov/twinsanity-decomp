---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: Doble comprobación de nulo antes de un bucle de lista (`func_001EF050` y 3
  copias)
---

Doble comprobación de nulo antes de un bucle de lista (`func_001EF050` y 3 copias) —
  - Patrón asm: `lw a0,X(s0); beqz a0,L1; move s0,a0` seguido de `beqz s0,L2` (cabecera del bucle). gcc 2.95 elimina la segunda comprobación por *jump threading* si el C es `if (q) for (p = q; p; ...)` o `if (!q) return n;`.
  - Solución (hallada con decomp-permuter): guardar la condición en un entero, `empty = q == 0; if (empty) return n; for (p = q; p != 0; ...)`. Probable origen C++ (cast derivada→base con chequeo de nulo).
  - Tambien: `char *sub = self + 0x20; if (*(int *)sub) { n = 1; f(sub); }` adelanta el `addiu a0,s0,0x20` al prólogo.
  - `func_002012D0`/`func_002012F0` devuelven el `int` de su callee (antes estaban como `void`); se reescribieron con `int r = f(...); __asm__ volatile (""); return r;` sin cambiar el binario.
- `func_0018AE00` (3 nops de relleno al final): igualada con el relleno explícito (ver nota de relleno de fin de unidad).
- `func_001E7498`: la frontera de splat está mal (empieza con `addiu sp,0x20; nop` ×2, cola de la función anterior); la función real empieza en `0x001E74A8`.
