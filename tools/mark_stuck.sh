#!/usr/bin/env bash
# Marca una función como stuck en la base de datos con una nota
set -euo pipefail
if [ $# -eq 0 ]; then
    echo "uso: tools/mark_stuck.sh <func> [\"nota descriptiva\"]" >&2
    exit 1
fi
func="$1"
shift || true
notes="${*:-}"
if [ -n "$notes" ]; then
    exec python3 tools/fn_db.py stuck "$func" --notes "$notes"
else
    exec python3 tools/fn_db.py stuck "$func"
fi
