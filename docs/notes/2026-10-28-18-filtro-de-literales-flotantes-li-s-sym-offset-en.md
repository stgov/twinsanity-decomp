---
topic: cop1
kind: finding
target: null
author: legacy-import
date: '2026-10-28'
title: Filtro de literales flotantes `li.s`, `sym+offset` en `.sbss`/`.sdata` y `func_00101198`
---

Filtro de literales flotantes `li.s`, `sym+offset` en `.sbss`/`.sdata` y `func_00101198` —
  - `tools/ee_as_filter.py`: Al compilar con `-G8`, GCC emite constantes `float` no nulas mediante `li.s $fN, <val>`, las cuales el ensamblador `ee/bin/as` enviaba a una sección `.lit4` no mapeada por el linker script, descartándola. Se añadió filtro de expansión de `li.s` a `lui`/`mtc1` (y `ori` si la mitad baja no es cero) en asm, previniendo la generación de `.lit4` y generando el código máquina exacto del binario original.
  - Expansión de `sym+offset` en accesos a memoria (`SYM_OFFSET_MEM_RE` en `tools/ee_as_filter.py`): en la cadena de herramientas original, `cc1`/`cc1plus` emite `s.s $f2, sym` para offset 0 y `s.s $f2, sym+4` para campos desplazados dentro de estructuras en `.sbss`/`.sdata`. El ensamblador original solo genera `%gp_rel(sym)($gp)` cuando el desplazamiento es 0; ante cualquier `sym+offset` no nulo, expande la macro a `lui $1, %hi(sym+offset); <op> $reg, %lo(sym+offset)($1)`. Se replicó este comportamiento en `ee_as_filter.py` con cobertura en `test_ee_as_filter.py`.
  - Match de `func_00101198` (`0x00101198`, 124 B, `src/cod/000100.c`): función `__static_initialization_and_destruction_0(int __initialize_p, int __priority)` que inicializa los 4 objetos estáticos de cabecera matemática/color de cada unidad de traducción (`Vec4(0,1,0,1)` en `.bss`, `Ptr(0)` en `.sbss`, `Vec2(0.01f, 0.01f)` en `.sbss` y `Color(0,0,0,0.5f)` mediante `func_00101218`). Logrado 100% byte a byte (`diff_fn.py` score 0).
  - Identificación definitiva de la cadena de herramientas retail: SN Systems ProDG PS2 `ee-gcc 2.95.3-136` con banderas `-O2 -G8 -fopt-stack`.
    - `-fopt-stack` empaqueta callee-saved GPRs a 8 bytes y restaura en orden ascendente GPRs y descendente FPRs, resolviendo con exactitud el 100% de los stack frames complejos en el binario sin alterar las funciones hoja.
    - Se integró `wibo` + `cc1.exe` en `tools/ee-gcc` con preprocess (`-E`) en Linux y compilación nativa SN Systems.
    - Se identificó que `ee-gcc2.9-991111/ee/bin/as` gestiona correctamente los hazards COP1 en `.set reorder` insertando automáticamente `nop` tras `mtc1` cuando la instrucción siguiente lee el FPR de destino.
  - Match de `func_00101218` (`0x00101218`, 108 B, `src/cod/000100.c`): setter de color RGBA con supresión de tail call. Score 0.
  - Match de `func_0010DF88` (`0x0010DF88`, 188 B, `src/cod/00CB68.c`): bucle iterador de componentes con llamadas virtuales y comprobación desacoplada. Score 0.
  - Match de `func_0010A6B8` (`0x0010A6B8`, 188 B, `src/cod/008E00.c`): constructor de clase derivada invocando constructor base `func_0023C9C0` que retorna `this` en `$v0`, fijando vtable `D_002EDD48` e inicializando subobjetos `Vec4` y bitfields. Score 0.
  - Match de `func_00101288` (`0x00101288`, 112 B, `src/cod/000100.c`): cálculo cuadrático y división flotante con interlocks COP1 y multiplicación 3-operandos. Score 0.
  - Match de `func_0010CB68` (`0x0010CB68`, 200 B, `src/cod/00CB68.c`): método iterador modificando flags `c` y `e` según `Item.id` (0 o 1). Score 0.
  - Match de `func_0010CE60` (`0x0010CE60`, 200 B, `src/cod/00CB68.c`): método iterador con sentencia `switch (item->id)` para alternar el bit 0 de `u.flags`. Score 0.
