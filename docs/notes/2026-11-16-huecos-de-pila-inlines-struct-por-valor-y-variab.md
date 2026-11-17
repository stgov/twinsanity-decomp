---
topic: matching
kind: finding
target: func_00241A10
author: agent/match-pkt744
date: '2026-11-16'
title: 'Huecos de pila: inlines, struct por valor y variable compartida'
---

En func_00241A10 (y 5 hermanas) el frame salia 16 B mas grande. Medido con ee-gcc 2.95.3: (1) los locales de un static inline van a un hueco temporal del tamano del frame completo del inline, reutilizable solo por otro inline con frame de igual tamano; (2) un parametro struct por valor en un inline gasta dos huecos (temporal del argumento + casa del formal); (3) variables en bloques hermanos de la funcion NO comparten hueco. El original reutiliza el offset 0x70 para la resta b-a y para la fila de la matriz: sale usando la misma variable local para ambos valores. Probable origen C++: temporal de operator- y copia de fila.
