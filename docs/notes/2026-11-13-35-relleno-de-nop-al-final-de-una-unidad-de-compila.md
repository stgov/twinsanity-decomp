---
topic: compiler
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: '**Relleno de `nop` al final de una unidad de compilación**: sí se puede reproducir
  desde C con un `__asm__(".set noreorder\nnop\nnop\n.set reorder");` de nivel superior
  justo después de la función, con tantos `nop` como falten (los que el asm tiene
  tras `endlabel` menos los que ya emite gcc). `.align 4` no sirve (nota de `func_00263238`
  más arriba). Así se igualaron `func_00263238`, `func_0019F878`, `func_001ACA58`,
  `func_001F60F0`, `func_00207BA8`, `func_002288D0`, `func_00229448`, `func_0026E600`,
  `func_00287968` y `func_00290F78`. Para calcular cuántos: tras `make build`, el
  primer símbolo desplazado (`nm` contra `functions.db`) da el déficit en bytes. `func_0018AE00`
  (longitud² de un vec3) salió con 2 `nop` explícitos: gcc ya emite uno al alinear
  a 8.'
---

**Relleno de `nop` al final de una unidad de compilación**: sí se puede reproducir desde C con un `__asm__(".set noreorder\nnop\nnop\n.set reorder");` de nivel superior justo después de la función, con tantos `nop` como falten (los que el asm tiene tras `endlabel` menos los que ya emite gcc). `.align 4` no sirve (nota de `func_00263238` más arriba). Así se igualaron `func_00263238`, `func_0019F878`, `func_001ACA58`, `func_001F60F0`, `func_00207BA8`, `func_002288D0`, `func_00229448`, `func_0026E600`, `func_00287968` y `func_00290F78`. Para calcular cuántos: tras `make build`, el primer símbolo desplazado (`nm` contra `functions.db`) da el déficit en bytes. `func_0018AE00` (longitud² de un vec3) salió con 2 `nop` explícitos: gcc ya emite uno al alinear a 8.
