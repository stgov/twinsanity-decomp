#!/usr/bin/env bash
# Prepara el directorio base para decomp-permuter con C y target.o
set -euo pipefail
python3 tools/permute_fn.py "$@"
