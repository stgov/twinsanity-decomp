#!/usr/bin/env bash
# Obtiene y reclama la siguiente función pendiente en C/asm
set -euo pipefail
exec python3 tools/fn_db.py next "$@"
