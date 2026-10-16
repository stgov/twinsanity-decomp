#!/usr/bin/env bash
# Inspecciona cabeceras, secciones y cadenas relevantes del ELF original.
set -euo pipefail

elf="${1:-extern/SLUS_209.09}"
if [ ! -f "${elf}" ]; then
    echo "Error: no existe ${elf}" >&2
    exit 1
fi

echo "=== Cabecera ELF y secciones (${elf}) ==="
mipsel-linux-gnu-readelf -hSW "${elf}"

echo ""
echo "=== Segmentos de programa (PHDR) ==="
mipsel-linux-gnu-readelf -l "${elf}"

echo ""
echo "=== Librerías Sony SCE identificadas (PsIIlib*) ==="
strings -n 4 "${elf}" | grep -E '^PsIIlib' || true

echo ""
echo "=== Strings de compilador / librerías SCE / rutas fuente ==="
strings -n 4 "${elf}" | grep -E '(GCC:|Sony|SCE|libpad|libmc|libkernl|libdma|[A-Za-z]:\\|Crash6|Vivendi)' | head -n 60 || true
