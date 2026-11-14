---
topic: decomp
kind: finding
target: null
author: agent/match-batch-24
date: '2026-11-14'
title: Patrón static inline unsigned long para lw/lhu/lbu/ld + dsrl
---

Patrón verificado en 60 funciones de flags/bitfields con ee-gcc: (1) Para lw/lhu/lbu + dsrl + andi 1 (sin dsll32/dsra32), usar un helper 'static inline unsigned long get_f(void *p) { unsigned long x = *(tipo *)...; return (x >> K) & 1; }' evita que GCC emita dsll32/dsra32 al promover en la condición. (2) Para ld + dsrl/dsrl32 + andi 0xFF + andi 1, usar 'unsigned char c = (*(unsigned long *)((char *)p + OFF)) >> K; return c & 1;' en un helper static inline reproduce exactamente el par de máscaras 0xFF y 1 tanto para K < 32 (dsrl) como K >= 32 (dsrl32). Además, en func_00222D18 se observó que declarar 'extern int D_00309D08[];' carga con lui/lw, mientras que usar escalar 'extern int D_00309D08;' (como en func_00222DA8) usa %gp_rel.
