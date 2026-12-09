---
topic: control-flow
kind: finding
target: null
author: agent/match-ft-drafts-50k
date: '2026-12-09'
title: Null-check bnezl+lw en delay slot+move zero
---

Patrón `bnezl rX,L; lw rX,N(rX); daddu rX,$0,$0`: `q = ptr; if (q == 0) { x = 0; q = 0; } else { x = *q; }` con q variable nueva y x distinta de q. El `q = 0` extra (última sentencia de la rama nula) impide que el primer jump pass convierta el if/else en `x=B; if(c) x=A;`; la rama nula primero da condición NE (reorg llena el slot desde el target). `?:`, inline, goto y `!= 0` primero no sirven. Variante si el valor es argumento: `if (q) return f(*q,...); return f(0,...);` (cross-jump, solo con return). ~120 pendientes tienen el patrón.
