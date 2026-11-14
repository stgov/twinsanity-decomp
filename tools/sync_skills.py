#!/usr/bin/env python3
"""Sincroniza .agents/skills/ -> .claude/skills/ sin symlinks (LF).

Uso:
    uv run python tools/sync_skills.py           # copia .agents/skills -> .claude/skills
    uv run python tools/sync_skills.py --check   # falla si hay diferencias
"""

from __future__ import annotations

import argparse
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


def _snapshot(base: Path) -> dict[str, bytes]:
    if not base.is_dir():
        return {}
    files: dict[str, bytes] = {}
    for p in sorted(base.rglob("*")):
        if p.is_file():
            rel = p.relative_to(base).as_posix()
            data = p.read_bytes().replace(b"\r\n", b"\n")
            files[rel] = data
    return files


def check_sync(src: Path, dst: Path) -> list[str]:
    src_map = _snapshot(src)
    dst_map = _snapshot(dst)
    diffs: list[str] = []
    for rel in sorted(set(src_map) | set(dst_map)):
        if rel not in src_map:
            diffs.append(f"sobra en destino: {rel}")
        elif rel not in dst_map:
            diffs.append(f"falta en destino: {rel}")
        elif src_map[rel] != dst_map[rel]:
            diffs.append(f"difiere: {rel}")
    return diffs


def sync_skills(src: Path, dst: Path) -> int:
    src_map = _snapshot(src)
    if dst.exists():
        shutil.rmtree(dst)
    dst.mkdir(parents=True, exist_ok=True)
    for rel, data in src_map.items():
        target = dst / rel
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(data)
    return len(src_map)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", help="Verifica sin modificar")
    parser.add_argument("--src", type=Path, default=ROOT / ".agents" / "skills")
    parser.add_argument("--dst", type=Path, default=ROOT / ".claude" / "skills")
    args = parser.parse_args(argv)

    if args.check:
        diffs = check_sync(args.src, args.dst)
        if diffs:
            print("Skills desincronizadas (.agents/skills vs .claude/skills):", file=sys.stderr)
            for d in diffs:
                print(f"  - {d}", file=sys.stderr)
            print("Ejecuta: uv run python tools/sync_skills.py", file=sys.stderr)
            return 1
        print("Skills sincronizadas.")
        return 0

    count = sync_skills(args.src, args.dst)
    print(f"Sincronizados {count} archivos de skills (.agents/skills -> .claude/skills).")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
