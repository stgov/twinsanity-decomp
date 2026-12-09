---
topic: pal
kind: finding
target: null
author: agent/pal-cpp-names
date: '2026-12-09'
title: Pistas PAL ampliadas con los nombres RETAIL del C++
---

El C++ del repo PAL (e9f1a8a, v1.4.1) nombra ~5.440 funciones con RETAIL(FUN_xxx) ademas de las 2.886 de symbol_addrs. align_pal.py --cpp build/pal_src las usa (metodos como Clase_Metodo): config/pal_names.tsv pasa de 681 a 1.784 pistas (alta 523, 209 sin renombrar aun). Siguen siendo hipotesis por tamano.
