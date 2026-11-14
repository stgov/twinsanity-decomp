---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '`tools/asm_index.py`: índice asm→C para recuperar funciones igualadas parecidas
  (asm de `build/SLUS_209.09.elf` normalizado, n-gramas + callees + constantes, coseno
  TF-IDF; C extraído de `src/`). Leave-one-out sobre 400 matched: la vecina top-1
  tiene la misma forma exacta en el 80 % (dominado por familias pequeñas); con ≥200
  B baja al 34 % (mediana del score 0.69). Solo quedaban 15 pendientes con gemela
  matched de forma idéntica (las familias ya se barrieron), p. ej. `func_0011B298`
  ← `func_0010CE60`; ya están igualadas (ver abajo). 18 funciones salen `matched`
  en `functions.db` pero siguen con `INCLUDE_ASM` (p. ej. `func_00140148`): el estado
  por `nm` no es fiable para ellas.'
---

`tools/asm_index.py`: índice asm→C para recuperar funciones igualadas parecidas (asm de `build/SLUS_209.09.elf` normalizado, n-gramas + callees + constantes, coseno TF-IDF; C extraído de `src/`). Leave-one-out sobre 400 matched: la vecina top-1 tiene la misma forma exacta en el 80 % (dominado por familias pequeñas); con ≥200 B baja al 34 % (mediana del score 0.69). Solo quedaban 15 pendientes con gemela matched de forma idéntica (las familias ya se barrieron), p. ej. `func_0011B298` ← `func_0010CE60`; ya están igualadas (ver abajo). 18 funciones salen `matched` en `functions.db` pero siguen con `INCLUDE_ASM` (p. ej. `func_00140148`): el estado por `nm` no es fiable para ellas.
