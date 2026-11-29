---
topic: matching
kind: finding
target: func_00203F88
author: agent/match-strlib
date: '2026-11-29'
title: Retorno unico para que move v0,sN quede en el bloque del epilogo
---

Si el original carga ld s1 antes que ld s0 en el epilogo y sin beqzl, escribe if (cond) { ... } return self; en lugar de return temprano. Lo mismo en func_00203EC8 (int r = 0; if (pos >= 0) {...; r = 1;} return r;). En cambio func_0025BFF8 con delay slot v0=0 hacia el epilogo usa if (...) {...; return 1;} return 0;.
