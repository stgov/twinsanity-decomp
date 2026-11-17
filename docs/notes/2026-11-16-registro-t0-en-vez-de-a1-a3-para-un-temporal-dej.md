---
topic: compiler
kind: finding
target: func_001CE490
author: agent/match-pkt744
date: '2026-11-16'
title: 'Registro t0 en vez de a1-a3 para un temporal: dejar la variable viva desde
  la entrada con if (v) { X } else { X }'
---

global.c: un pseudo vivo en la entrada de la funcion choca con a0-a3 (copias de parametros) y cae en t0. Un if con ramas identicas sobre la variable sin inicializar la mantiene viva hasta global-alloc y el salto desaparece en jump2 (cross-jump tras reload), sin generar codigo. Es un truco, no el codigo original. Ademas: un pseudo hereda preferencias de registro de otro que muere en la misma instruccion (expand_preferences), p. ej. base = *cnt hereda a2/a3 de cnt. Diagnostico con cc1 -dg -dl -dS (conflicts/preferences en .greg). Tambien: decomp-permuter borraba __attribute__((mode(TI))) de los typedef (sq desaparecia, puntuacion base falsa); corregido en tools/permute_fn.py.
