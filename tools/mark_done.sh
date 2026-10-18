#!/usr/bin/env bash
# Marca una función como matched en la base de datos
set -euo pipefail
exec python3 tools/fn_db.py done "$@"
