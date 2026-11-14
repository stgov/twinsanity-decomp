---
topic: compiler
kind: finding
target: null
author: legacy-import
date: '2026-10-16'
title: Candidatos de compilador EEGCC y soporte i386 (tarea 2.2)
---

Candidatos de compilador EEGCC y soporte i386 (tarea 2.2) —
  - Se habilitó la arquitectura `i386` en `Dockerfile` instalando `libc6:i386` y `libstdc++6:i386`.
  - Se descargaron 4 candidatos oficiales de EEGCC desde `github.com/decompme/compilers/releases` en `tools/compilers/`:
    1. `tools/compilers/ee-gcc2.9-991111-01/bin/ee-gcc`: versión `2.9-ee-991111-01` (Sony SCE SDK 3.0.x estándar).
    2. `tools/compilers/ee-gcc2.9-991111/bin/ee-gcc`: versión `2.9-ee-991111` (revisión base de 1999).
    3. `tools/compilers/ee-gcc3.2-040921/bin/ee-gcc`: versión `3.2-ee-040921` (GCC 3.2 de septiembre 2004).
    4. `tools/compilers/ee-gcc2.96/bin/ee-gcc`: versión `2.96-ee-001003-1`.
  - Los 4 ejecutables se probaron dentro del contenedor con `--version` y funcionan correctamente.
