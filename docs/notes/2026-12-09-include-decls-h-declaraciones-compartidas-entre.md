---
topic: toolchain
kind: decision
target: null
author: agent/headers-compartidos
date: '2026-12-09'
title: 'include/decls.h: declaraciones compartidas entre segmentos'
---

common.h incluye include/decls.h, generado por tools/share_decls.py (scan/apply). Solo entran símbolos declarados igual en 2+ segmentos, sin definición en C y cuya primera mención ya era la declaración; si el retorno coincide pero los parámetros difieren (sin char/short/float), entra como prototipo K&R `R f();` y los prototipos completos quedan en cada segmento. Al convertir una función: no redeclares lo que ya está en decls.h; si necesitas otra firma para un símbolo de decls.h, quítalo de ahí (ROM verificada al crear: 56 símbolos). Quedan fuera ~105: 15 definidos en C, ~20 con retornos distintos y algunos usados antes de declararse; unificarlos exige tocar el C de funciones ya igualadas.
