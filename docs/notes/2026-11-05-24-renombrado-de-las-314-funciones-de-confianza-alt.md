---
topic: pal
kind: finding
target: null
author: legacy-import
date: '2026-11-05'
title: Renombrado de las 314 funciones de confianza `alta` a su nombre PAL
---

Renombrado de las 314 funciones de confianza `alta` a su nombre PAL —
  - `tools/rename_pal.py --apply`: añade `Nombre = 0xADDR; // type:func size:0xN` a `config/symbol_addrs.txt` (sección final) y sustituye `func_XXXXXXXX` por `Nombre` en `src/` e `include/` (314 referencias, una por función). Comprobaciones previas: sin duplicados, sin colisiones con identificadores existentes, nombres válidos en C.
  - Verificado: tras `rm -rf asm/nonmatchings && make split && make build`, `make verify` da el mismo SHA1 (`87610adf...`) y `fn_db` sigue en 2.268 igualadas. El renombrado no altera el binario.
  - Otros agentes: deben hacer `git rebase` sobre el nuevo `main`, `rm -rf asm/nonmatchings` y `make split`. Los conflictos en `src/cod/*.c` serán líneas `INCLUDE_ASM(..., func_X)` donde la misma función aparece renombrada: quedarse con el nombre nuevo.
  - Las 367 `media` y 36 `baja` NO se renombran (más riesgo de falso positivo).
  - Ejemplos: `func_001017C8` ~ `BuildScriptCommand` (21.792 B, mismo tamaño exacto), `func_0010EC68`/`func_0010EE60` ~ `Cmd617_HitInstancesInBoxes_ParseTokens`/`_Execute`. Sin binario PAL no se pueden verificar por instrucciones; las de confianza `baja` son solo por tamaño.
