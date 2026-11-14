---
topic: compiler
kind: finding
target: null
author: legacy-import
date: '2026-10-18'
title: 'Herramientas de matching: decomp-permuter, m2c aislado y compilación C (tareas
  3.2, 3.3, 3.4)'
---

Herramientas de matching: decomp-permuter, m2c aislado y compilación C (tareas 3.2, 3.3, 3.4) —
  - `tools/decomp-permuter`: clonado en `tools/decomp-permuter/`. `tools/permute_fn.py` ensambla `target.s` a `target.o`, genera `compile.sh` y `settings.toml`, y extrae el C inicial con `m2c`. Probado con `func_00101538` con `score = 0`. Symlink `/usr/local/bin/mips-linux-gnu-objdump -> /usr/bin/mipsel-linux-gnu-objdump` para compatibilidad con permuter.
  - `tools/m2c_fn.py`: extrae el bloque asm aislado de una función (`glabel ... endlabel`) antes de invocar `m2c`. Esto reduce el tiempo de ejecución de >30s a <0.3s y evita fallos con instrucciones de kernel en el asm completo.
  - Inodo 64-bit y EOVERFLOW en `ee-gcc` (cc1): `cc1` fue compilado en 1999 como x86 de 32 bits sin soporte para inodos de 64 bits. En montajes WSL2/Docker, `stat()` falla con `EOVERFLOW`. Se resolvió con `tools/libinode64.c` (`gcc -m32 -shared -fPIC -ldl`), inyectado vía `tools/ee-gcc` con `LD_PRELOAD`.
  - `.symtab` `sh_info` en objetos de `ee-gcc`: el gas antiguo de Sony genera `sh_info` menor que el índice del primer símbolo global debido a las etiquetas locales del compilador (`gcc2_compiled.`, `__gnu_compiled_c`), lo que provocaba `bad value` en `mipsel-linux-gnu-ld`. `tools/ee-gcc` normaliza `sh_info` con `mipsel-linux-gnu-objcopy` tras la compilación.
  - Primera función en C (`src/cod/1538.c` con `func_00101538`): compilada con `ee-gcc 2.9-991111-01 -O2 -G8` y enlazada en el binario; `make verify` confirma `OK: 87610adfac9955e5987c611083e4db4a7d0a9738`.
