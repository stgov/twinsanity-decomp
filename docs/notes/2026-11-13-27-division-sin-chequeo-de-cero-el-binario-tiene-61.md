---
topic: compiler
kind: finding
target: null
author: legacy-import
date: '2026-11-13'
title: 'Division sin chequeo de cero: el binario tiene 61 `div`/`divu` y ningun `break
  7`, asi que el original se compilo con `-mno-check-zero-division`. Se anadio el
  flag a la llamada a `cc1` (2.95.3) en `tools/ee-gcc`; ninguna funcion igualada cambia
  (`make verify` OK) y permite igualar funciones con `/` y `%` (p. ej. `func_001E4038`,
  `(ch / 24) | ((ch % 24) << 1)`).'
---

Division sin chequeo de cero: el binario tiene 61 `div`/`divu` y ningun `break 7`, asi que el original se compilo con `-mno-check-zero-division`. Se anadio el flag a la llamada a `cc1` (2.95.3) en `tools/ee-gcc`; ninguna funcion igualada cambia (`make verify` OK) y permite igualar funciones con `/` y `%` (p. ej. `func_001E4038`, `(ch / 24) | ((ch % 24) << 1)`).
