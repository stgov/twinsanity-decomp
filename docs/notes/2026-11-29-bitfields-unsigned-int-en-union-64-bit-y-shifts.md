---
topic: compiler
kind: finding
target: func_001CF110
author: agent/match-05de60-families
date: '2026-11-29'
title: Bitfields unsigned int en union 64-bit y shifts dsrl32 sin plegar en GCC 2.95.3
---

Hallazgos observados durante pruebas en gs-pkt-init (func_001CF110 / func_001CDD10):
1. En un union { unsigned long raw; struct { unsigned int ...; unsigned long hi:32; } bf; }, leer un bitfield unsigned int en bit K < 32 cuando ld sigue vivo emite dsll (32-K); dsra32 0; andi MASK.
2. Usar (unsigned long)((unsigned int)(f >> K) & MASK) para K >= 32 evita que GCC 2.95.3 pliegue un << S posterior en dsrl32 (K-32-S); andi (MASK<<S), emitiendo dsrl32 (K-32); andi MASK; dsll S sin extension de signo dsll32/dsra32.
