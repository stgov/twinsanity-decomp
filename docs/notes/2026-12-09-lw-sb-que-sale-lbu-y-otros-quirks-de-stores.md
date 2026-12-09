---
topic: codegen
kind: gotcha
target: null
author: agent/match-ft-drafts-50k
date: '2026-12-09'
title: lw+sb que sale lbu y otros quirks de stores
---

`*(u8*)dst = *(s32*)(p+4)` se estrecha a `lbu`; para `lw`+`sb` cargar a un `int` temporal declarado aparte. El scheduler suele adelantar la ÚLTIMA de un grupo de stores independientes (para A,B,C,D escribir B,C,D,A); con inits repetidos conviene fuerza bruta de permutaciones. Global sin dividir (`lui rX; lw rX,%lo(X)(rX)`): `extern T X; extern T X __attribute__((section(".data")));`. Constantes 64-bit que el original arma en 4 instr (lui/ori/dsll/ori) salen como `dli` de 5 instr con nuestro as: pendiente de toolchain.
