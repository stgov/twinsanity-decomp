---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '`ee_as_filter.py`: en la expansión de `sym+offset`, las cargas enteras (`lw/lh/lhu/lb/lbu`)
  usan su registro destino como temporal (`lui $4,%hi(X+4); lw $4,%lo(X+4)($4)`),
  como hace GAS; stores y cargas FP siguen usando `$at`. Visto en `func_001E2B40`
  (`D_00309B60[1]`). Sin cambios en el binario actual (`make verify` OK).'
---

`ee_as_filter.py`: en la expansión de `sym+offset`, las cargas enteras (`lw/lh/lhu/lb/lbu`) usan su registro destino como temporal (`lui $4,%hi(X+4); lw $4,%lo(X+4)($4)`), como hace GAS; stores y cargas FP siguen usando `$at`. Visto en `func_001E2B40` (`D_00309B60[1]`). Sin cambios en el binario actual (`make verify` OK).
- `func_001E3E80` y `func_001E11E8` acceden a globales de `.sbss` a veces por `%gp_rel` y a veces por `lui $1` dentro de la misma función: el original usa `base+offset` (acceso a campo/índice constante de otro símbolo), que el ensamblador expande sin `$gp`. Para reproducirlo hay que escribir el acceso como `(&BASE)[k]`.
