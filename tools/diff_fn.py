#!/usr/bin/env python3
"""Compara el ensamblado de una función entre el binario original y el build actual.

Uso:
    tools/diff_fn.py <func_o_addr> [opciones_asm_differ]

Ejemplos:
    tools/diff_fn.py func_001014B8
    tools/diff_fn.py 0x00101558
    tools/diff_fn.py func_001014B8 -w   # Modo watch (recompila y actualiza al editar)
"""

import sys

from diff import main_early, main_late, parser


def main():
    if len(sys.argv) < 2 or sys.argv[1] in ("-h", "--help"):
        print(__doc__.strip())
        print()
        main_early()
        if parser:
            parser.print_help()
        sys.exit(0 if len(sys.argv) > 1 else 1)

    # Inyectar argumentos por defecto convenientes si no se especificaron
    args = sys.argv[1:]

    # Si la salida no es un tty (redirección, pipe, agente), forzar --no-pager
    if not sys.stdout.isatty() and "--no-pager" not in args:
        args.append("--no-pager")

    # Por defecto detenerse al retornar de la función para no mostrar el archivo entero
    if "--stop-at-ret" not in args and "-s" not in args:
        args.append("--stop-at-ret")

    sys.argv = [sys.argv[0]] + args

    main_early()
    main_late()


if __name__ == "__main__":
    main()
