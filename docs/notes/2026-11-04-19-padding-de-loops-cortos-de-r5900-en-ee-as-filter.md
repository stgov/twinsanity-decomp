---
topic: decomp
kind: finding
target: null
author: legacy-import
date: '2026-11-04'
title: Padding de loops cortos de R5900 en `ee_as_filter.py` y matching de `func_0010CC30`,
  `func_0010C1F0`, `func_0010C120`
---

Padding de loops cortos de R5900 en `ee_as_filter.py` y matching de `func_0010CC30`, `func_0010C1F0`, `func_0010C120` —
  - `tools/ee_as_filter.py`: En el binario retail, los saltos condicionales hacia atrás a etiquetas locales (`$L<num>`) con `N < 4` instrucciones en el cuerpo del bucle insertan `4 - N` `nop`s antes del salto para mitigar el bug de bucle corto del R5900 (garantizando al menos 6 instrucciones contando el salto y el delay slot). Se añadió soporte automático en `process_s_file` junto con `test_process_s_file_short_loop_padding`.
  - División de símbolos en `config/symbol_addrs.txt`: `0x0010C110` contenía dos residuos linkonce de 8B (`func_0010C110`, `func_0010C118`) seguidos del método virtual real `func_0010C120` referenciado por la vtable `D_002EDD48`.
  - Match de `func_0010CC30` (`0x0010CC30`, 216 B, `src/cod/00CB68.c`): método iterador con carga adelantada `float val = item->v.f;` antes de `switch (item->type)` (casos `0x211..0x214`, `0x57`). Score 0.
  - Match de `func_0010C1F0` (`0x0010C1F0`, 220 B, `src/cod/00A778.c`): inicialización de arreglo `Vec4 v[5]` con bucle de constructor vacío (`N=0` -> 4 `nop`s) e invocación a `func_001FBD40`. Score 0.
  - Match de `func_0010C120` (`0x0010C120`, 208 B, `src/cod/00A778.c`): método de despacho de comando `0x100` con limpieza de bit 1 en entero sin signo (`flags_88 &= ~2`, que genera `lui/ori 0xfffffffd` a diferencia de bitfields que usan `li -3`). Score 0.
  - Match de `func_0010A328` (`0x0010A328`, 232 B, `src/cod/008E00.c`): despacho de comando `0x100` con getter inline de 64 bits (`unsigned long x = s->flags; return (x >> 4) & 1;` para emitir `lw` + `dsrl 4` + `andi 1`) e invocación a `func_00108EF8`. Score 0.
  - Match de `func_0010DA70` (`0x0010DA70`, 232 B, `src/cod/00CB68.c`): método iterador con `switch (item->type)` (`0x1C`, `0x6E`, `0xB2`) y variable `int v` compartida entre bloques (`REG_BLOCK_GLOBAL` en `global-alloc`, evitando colisión de `fake_birth` en `local-alloc` y `cross_jump`). Score 0.
  - Match de `func_001015D0` (`0x001015D0`, 240 B, `src/cod/000100.c`): constructor/inicializador por línea de comandos (`argc`, `argv`) que aloja `0x104` bytes con `func_00181560`, construye con `func_00100360` e itera `argv[1..argc-1]` consultando `D_00309540` y `D_00309548`. Score 0.
  - Match de `func_0010B820` (`0x0010B820`, 240 B, `src/cod/00A778.c`): actualización de objetivo y transformación con copia de 128 bits (`lq`/`sq` sobre `struct Vec4 __attribute__((aligned(16)))`) y banderas de 64 bits (`unsigned long flags_60`). Score 0.
  - Match de `func_00108E00` (`0x00108E00`, 244 B, `src/cod/008E00.c`): precomputación de tabla de 48 matrices `D_0030AB20` con paso angular `0x555` y escalado por `0.125f`. Score 0.
