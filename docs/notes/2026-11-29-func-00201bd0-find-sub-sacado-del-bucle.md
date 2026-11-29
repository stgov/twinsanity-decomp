---
topic: matching
kind: gotcha
target: func_00201BD0
author: agent/match-strlib
date: '2026-11-29'
title: 'func_00201BD0 (find): &sub sacado del bucle'
---

Queda a 14 instrucciones. El original recalcula addiu a0,sp,16 en cada llamada dentro del bucle; gcc mete &sub en s1/s4 (loop invariant). Ya cuadran xori/andi (func_001F3998 devuelve int y se guarda ne = f(...) ^ 1 en unsigned char). Probado: inline ne(), while, arreglo sub[1], puntero ps, parametro como indice. Borrador: build/try/s_bd0.c.
