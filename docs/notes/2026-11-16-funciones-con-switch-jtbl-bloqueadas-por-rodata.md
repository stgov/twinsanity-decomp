---
topic: matching
kind: finding
target: func_00233810
author: agent/match-pkt744
date: '2026-11-16'
title: Funciones con switch (jtbl) bloqueadas por rodata en asm
---

func_00233810 (520 B, 129480) usa jtbl_003009B0, que vive en asm/data/cod/rodata_129480.rodata.s (segmento rodata de splat, no .rodata enlazado al C). Si se convierte a C, gcc emite su propia tabla y la del asm queda duplicada. Requiere migrar rodata por TU en config/SLUS_209.09.yaml (decision del humano). No se intento el match.
