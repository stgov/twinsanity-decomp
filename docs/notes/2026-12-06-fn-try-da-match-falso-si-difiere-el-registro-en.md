---
topic: tooling
kind: gotcha
target: tools/fn_try.py
author: agent/match-rl-qwen3b-v2
date: '2026-12-06'
title: fn_try da MATCH falso si difiere el registro en lui/addiu con reubicacion
---

Al aplicar 58 matches del finetune RL (qwen 3b v2), 3 daban MATCH en fn_try pero rompian el SHA1: func_001662A0, func_0017B130, func_0025A448. El binario difiere en el registro destino (v0 vs v1) de lui/addiu con %hi/%lo de un global: fn_try enmascara la instruccion completa con reubicacion, no solo el campo inmediato. Ademas fn_try no detecta el relleno de alineacion final (nop tras endlabel): 34 de las 55 aplicadas necesitaron __asm__(".set noreorder\nnop...\n.set reorder") despues de la definicion. Cualquier recompensa o filtro automatico basado en fn_try (RL, permuter) debe confirmarse con make verify.
