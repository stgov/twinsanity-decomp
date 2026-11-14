---
name: pal-names
description: Usar el repo comunitario de la versión PAL de Crash Twinsanity (Crash-Twinsanity-Windows / Smartkin twinsanity-reversed) como pista para nombres y semántica de funciones del NTSC-U. Úsala cuando el usuario pregunte qué hace una función, quiera nombrar funciones, mencione el repo PAL, bugs del juego o la decompilación C++ de Smartkin.
---

# Pistas del repo PAL

El repo `GioPixelGH/Crash-Twinsanity-Windows` (port a PC de la versión PAL `SLES_525.68`, basado en la
decompilación C++ de Smartkin) trae nombres, estructuras y un catálogo de bugs. Nuestro objetivo es
NTSC-U (`SLUS_209.09`) con matching byte a byte, así que lo usamos como **pista**, no como fuente.

## Reglas

- **No copiar su C++.** El código de Smartkin/HAB3X está publicado sin licencia (derechos
  reservados); solo los commits posteriores del port son MIT. Leerlo para entender la lógica vale;
  pegarlo no. No es asesoría legal.
- **Los nombres son hipótesis** (AGENTS.md: "no inventes"). Regístralos en las notas del proyecto con el
  tamaño y la evidencia; no los pongas en `config/symbol_addrs.txt` sin confirmación del usuario.
- No hay binario PAL: no se puede verificar por instrucciones.

## Cómo emparejar

1. Descarga (o clona en un directorio temporal fuera del repo) y copia su `symbol_addrs.txt` a
   `build/pal_syms.txt`.
2. `uv run python tools/align_pal.py` → `build/pal_ntsc_align.json`. Empareja por la secuencia de
   tamaños de función (difflib): ~3.600 de 8.300 funciones, ~1.100 con nombre. Las direcciones
   se desplazan (+0x10, +0x90…) pero las funciones grandes y de tamaño único son fiables; las
   pequeñas pueden dar falsos positivos.
3. Para un nombre candidato, comprueba el tamaño exacto y que las llamadas vecinas también
   emparejen, y busca la función en `src/game/*.cpp` del repo PAL para entender qué hace.

## Consultar las pistas ya generadas

`config/pal_names.tsv` (commiteada) lista 681 pistas con confianza `alta` (bloque de >= 8 vecinas
con el mismo tamaño y función >= 48 B), `media` o `baja` (función grande sin vecinas). Consulta:
`tools/pal_name.py func_0010EC68`, `tools/pal_name.py 0x0010EC68` o `tools/pal_name.py --grep Cmd617`.
Las 314 de confianza `alta` **ya están renombradas** (`tools/rename_pal.py`, en un solo commit
coordinado): su nombre en `src/` y `config/symbol_addrs.txt` es el nombre PAL (hipótesis por tamaño,
sin verificar). Las `media` y `baja` siguen como `func_XXXXXXXX`; la tabla es solo consulta para ellas.
`tools/pal_name.py` acepta el nombre nuevo, el antiguo `func_XXXXXXXX`, la dirección o `--grep`.
Tras un renombrado hay que borrar `asm/nonmatchings` y ejecutar `make split` (el asm es generado).
Los generadores (`gen_family.py`, `gen_trivial.py`) reconocen cualquier identificador, no solo `func_`.

## Docs útiles del repo PAL

`docs/RETAIL_BUGS.md` (519 líneas): bugs del código retail con direcciones PAL (p. ej. `Cmd48
DropAttachedObject` usa una velocidad no inicializada). Útil si el usuario pregunta por los bugs
del juego; recuerda que las direcciones son PAL, no NTSC-U.
