---
topic: matching
kind: finding
target: func_00203F88
author: agent/match-strlib
date: '2026-11-29'
title: strlen/strcpy/strcat/strncmp como builtins con asm label
---

Declarar extern unsigned int strlen(const char *) __asm__("func_002C72D4"), strcpy (func_002C71BC), strcat (func_002C6F40) y strncmp (func_002C9168) con su nombre de libc. Igualaron assign/append/replace de la cadena en 0E7A40, func_00181090, func_0025BFF8, func_001E2DB0 y func_002A8668/8FC0. La reserva de la cadena es un inline (if (cap >= n) r = 0; else {...}) cuyo resultado se guarda en unsigned char.
