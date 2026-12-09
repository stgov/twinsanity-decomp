---
topic: toolchain
kind: decision
target: null
author: agent/headers-compartidos
date: '2026-12-09'
title: 'include/decls.h: declaraciones compartidas entre segmentos'
---

common.h incluye include/decls.h, generado por tools/share_decls.py (scan/apply). Solo entran símbolos declarados igual en 2+ segmentos, sin definición en C y cuya primera mención ya era la declaración; si el retorno coincide pero los parámetros difieren (sin char/short/float), entra como prototipo K&R `R f();` y los prototipos completos quedan en cada segmento. Al convertir una función: no redeclares lo que ya está en decls.h; si necesitas otra firma para un símbolo de decls.h, quítalo de ahí (ROM verificada al crear: 56 símbolos). Quedan fuera ~105: 15 definidos en C, ~20 con retornos distintos y algunos usados antes de declararse; unificarlos exige tocar el C de funciones ya igualadas.

**Fase 3 (`share_decls.py unify`)**: para firmas en conflicto, decls.h lleva `R f();` con el
retorno de la definición en C (o el más frecuente) y en los segmentos se quitan las
declaraciones con otro retorno. No es conservadora: se validó con un bucle que compila,
compara cada función contra la ROM base y excluye los símbolos de las funciones que cambian
(2 por la ROM, 32 por errores de compilación). Resultado: 275 funciones más en decls.h,
ROM idéntica. Siguen fuera, entre otras, func_00181560/815C0/815F0 (asignador/liberador),
que chocan con declaraciones locales o firmas con float.
