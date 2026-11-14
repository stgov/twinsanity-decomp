#!/usr/bin/env python3
"""Audita declaraciones `extern ... D_XXXXXXXX;` repetidas en src/ (solo lectura).

Sirve de paso previo a consolidarlas en un header común (include/globals.h): lista los
símbolos declarados en varios archivos y los que tienen tipos distintos entre archivos
(esos requieren decisión humana y verificación con el compilador antes de unificarlos).

Uso:
    uv run python tools/audit_externs.py [--json] [--min-files N]
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC_DIR = ROOT / "src"

EXTERN_RE = re.compile(r"^\s*extern\s+([^;()]+?)\s*\b(D_[0-9A-Fa-f]{8})\b\s*(\[[^\]]*\])?\s*;")


def scan_externs(src_dir: Path) -> dict[str, dict[str, set[str]]]:
    """símbolo -> {tipo declarado -> {archivos}}."""
    found: dict[str, dict[str, set[str]]] = defaultdict(lambda: defaultdict(set))
    for c_file in sorted(src_dir.rglob("*.c")):
        rel = c_file.relative_to(src_dir).as_posix()
        with c_file.open(encoding="utf-8", errors="replace") as fh:
            for line in fh:
                m = EXTERN_RE.match(line)
                if m:
                    decl_type = " ".join(m.group(1).split()) + (m.group(3) or "")
                    found[m.group(2)][decl_type].add(rel)
    return found


def summarize(found: dict[str, dict[str, set[str]]], min_files: int = 2) -> dict:
    duplicated = {}
    conflicting = {}
    for sym, types in sorted(found.items()):
        files = set().union(*types.values())
        if len(files) >= min_files:
            duplicated[sym] = sorted(files)
        if len(types) > 1:
            conflicting[sym] = {t: sorted(f) for t, f in types.items()}
    return {
        "symbols": len(found),
        "duplicated": duplicated,
        "conflicting_types": conflicting,
    }


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--json", action="store_true")
    parser.add_argument("--min-files", type=int, default=2)
    args = parser.parse_args(argv)

    report = summarize(scan_externs(SRC_DIR), args.min_files)
    if args.json:
        print(json.dumps(report, indent=2, ensure_ascii=False))
        return 0
    print(f"Símbolos D_* con extern en src/: {report['symbols']}")
    print(f"Declarados en >= {args.min_files} archivos: {len(report['duplicated'])}")
    print(f"Con tipos distintos entre archivos : {len(report['conflicting_types'])}")
    for sym, types in report["conflicting_types"].items():
        print(f"  {sym}: " + " | ".join(f"{t} ({', '.join(f)})" for t, f in types.items()))
    return 0


if __name__ == "__main__":
    sys.exit(main())
