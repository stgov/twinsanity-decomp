---
topic: matching
kind: gotcha
target: func_00203DF8
author: agent/match-strlib
date: '2026-11-29'
title: func_00203DF8 y func_00201CC0 empiezan con datos antes de un alabel
---

splat corto mal: el asm tiene addiu sp/nop/movz sueltos y la funcion real empieza en alabel func_00203E30 / func_00201CE0. Hay que ajustar los cortes en la config antes de poder igualarlas.
