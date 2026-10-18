#!/usr/bin/env bash
# Genera código C inicial para una función usando m2c
set -euo pipefail
python3 tools/m2c_fn.py "$@"
