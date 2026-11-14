---
topic: linker
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: 'Modo de direcciones (`-msplit-addresses`): en todo el asm hay 1074 cargas
  `lw $r,%lo(X)($r)` (registro destino como temporal) y 739 stores `sw $r,%lo(X)($1)`
  (`$at`), la firma de gcc **sin** dividir direcciones (`-mno-split-addresses`: gcc
  emite `sw $r,X` y el ensamblador lo expande). Aun así, ~300 accesos usan otro registro
  base, y activar `-mno-split-addresses` globalmente rompe el SHA1 (cambian 000100,
  00CB68, 011038, 0A1328 y 0CAC90). Tampoco basta por archivo para `func_001E7DD0`/`func_001E3E80`
  (cambian las cargas de direcciones de arrays). Pendiente: entender qué decide el
  original por acceso (hipótesis: tamaño del objeto o si la declaración es completa).'
---

Modo de direcciones (`-msplit-addresses`): en todo el asm hay 1074 cargas `lw $r,%lo(X)($r)` (registro destino como temporal) y 739 stores `sw $r,%lo(X)($1)` (`$at`), la firma de gcc **sin** dividir direcciones (`-mno-split-addresses`: gcc emite `sw $r,X` y el ensamblador lo expande). Aun así, ~300 accesos usan otro registro base, y activar `-mno-split-addresses` globalmente rompe el SHA1 (cambian 000100, 00CB68, 011038, 0A1328 y 0CAC90). Tampoco basta por archivo para `func_001E7DD0`/`func_001E3E80` (cambian las cargas de direcciones de arrays). Pendiente: entender qué decide el original por acceso (hipótesis: tamaño del objeto o si la declaración es completa).
- Gemelas: `func_001E3E80` = lock + cuerpo de `func_001E7DD0` (volumen L/R con tabla de pan) inlineado + 3 push. Ambas quedan a 5 instrucciones por la planificación del store a `D_0030A554`.
