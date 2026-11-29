---
topic: compiler
kind: gotcha
target: func_00287BD8
author: agent/match-mapfind204
date: '2026-11-29'
title: memcpy func_002C6CE0 como builtin con asm label
---

func_002C6CE0 es memcpy. Declararlo `extern void *memcpy(void *, const void *, unsigned int) __asm__("func_002C6CE0");`
hace que gcc 2.95 lo trate como builtin: con tamaño variable cae a la llamada normal (mismo símbolo), pero el
orden RTL cambia y el store previo (`self->unk4 = malloc(size)`) queda en el delay slot del jal como en el original.
Con prototipo normal el delay slot se llenaba con `move a0,v0`. Igualó func_00287BD8 a la primera.
Probables análogos: func_002C71BC (strcpy) y func_002C72D4 (strlen); sin probar aún como builtins.
