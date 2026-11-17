---
topic: compiler
kind: finding
target: null
author: agent/match-pkt744
date: '2026-11-16'
title: 'Global sin dividir (lui r; lw r,%lo(X)(r) / la de 2 instr): extern T X __attribute__((section(".sbss")))
  con T de mas de 8 bytes'
---

gcc marca el simbolo como dato pequeno (no aplica -msplit-addresses y emite lw r,X / la r,X) y gas lo expande con lui porque el .extern lleva tamano > 8. Reproduce la firma descrita en la nota de msplit-addresses sin asm en linea. Usado en la familia pkt744 (func_001CE490 y 9 gemelas, 0CAC90.c) con D_0030A4A0. Gotcha: el tamano declarado se propaga al .extern de toda la unidad; si otra funcion INCLUDE_ASM del archivo usa ese mismo simbolo por %gp_rel, gas deja de usar gp y el build crece (paso con D_0030A7F4 y func_001DA0F0). En ese caso accede como campo de un simbolo base que nadie use por gp.
