#!/usr/bin/env bash
# Compara el ensamblado de una función contra el original
set -euo pipefail
exec python3 tools/diff_fn.py "$@"
