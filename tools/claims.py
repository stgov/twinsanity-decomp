#!/usr/bin/env python3
"""Reclamos compartidos entre agentes: quién trabaja en qué, para no pisarse.

`build/functions.db` es por clon (build/ no se commitea), así que sus reclamos no se ven entre
agentes. Esta base es aparte y vive en un directorio compartido por todos los contenedores
(`/git-auxiliares/claims.db`; en el host, `../git-auxiliares/claims.db`). Variable CLAIMS_DB para
cambiar la ruta.

Un reclamo es un objetivo y un dueño (por defecto, la rama git actual):
  func_XXXXXXXX        una función
  0xLO-0xHI            un rango de direcciones (la función se considera dentro si LO <= addr < HI)
  family:NOMBRE        una familia de patrones (dtor, ctor2, vthunk, ...)

Uso:
  tools/claims.py add <objetivo> [--note TEXTO] [--hours 6]   # falla si choca con otro dueño
  tools/claims.py list [--all]
  tools/claims.py check <objetivo>                            # código 1 si choca con otro dueño
  tools/claims.py release <objetivo> | --mine
  tools/claims.py sweep                                       # borra los caducados

Los reclamos caducan (6 h por defecto) para que un agente caído no bloquee a nadie.
SQLite sobre un montaje compartido tolera pocas escrituras; se usa journal DELETE y espera de 30 s.
"""

from __future__ import annotations

import argparse
import os
import re
import sqlite3
import subprocess
import sys
from dataclasses import dataclass
from datetime import UTC, datetime, timedelta
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_HOURS = 6.0
FUNC = re.compile(r"^func_([0-9A-Fa-f]{8})$")
RANGE = re.compile(r"^(0x[0-9A-Fa-f]+)-(0x[0-9A-Fa-f]+)$")
FAMILY = re.compile(r"^family:([\w-]+)$")


@dataclass(frozen=True)
class Target:
    kind: str  # func | range | family
    text: str
    lo: int = 0
    hi: int = 0  # [lo, hi)

    def overlaps(self, other: Target) -> bool:
        if self.kind == "family" or other.kind == "family":
            return self.kind == other.kind and self.text == other.text
        return self.lo < other.hi and other.lo < self.hi


def parse_target(text: str) -> Target:
    if m := FUNC.match(text):
        addr = int(m.group(1), 16)
        return Target("func", f"func_{m.group(1).upper()}", addr, addr + 1)
    if m := RANGE.match(text):
        lo, hi = int(m.group(1), 16), int(m.group(2), 16)
        if lo >= hi:
            raise ValueError(f"rango vacío: {text}")
        return Target("range", f"{lo:#x}-{hi:#x}", lo, hi)
    if m := FAMILY.match(text):
        return Target("family", f"family:{m.group(1)}")
    raise ValueError(f"objetivo no válido: {text} (func_XXXXXXXX, 0xLO-0xHI o family:NOMBRE)")


def default_db_path() -> Path:
    env = os.environ.get("CLAIMS_DB")
    if env:
        return Path(env)
    shared = Path("/git-auxiliares")
    if shared.is_dir():
        return shared / "claims.db"
    return ROOT.parent / "git-auxiliares" / "claims.db"


def current_owner() -> str:
    res = subprocess.run(
        ["git", "branch", "--show-current"], capture_output=True, text=True, cwd=ROOT
    )
    return res.stdout.strip() or os.environ.get("USER", "desconocido")


def connect(path: Path) -> sqlite3.Connection:
    path.parent.mkdir(parents=True, exist_ok=True)
    conn = sqlite3.connect(path, timeout=30)
    conn.execute("PRAGMA journal_mode=DELETE")
    conn.execute(
        """
        CREATE TABLE IF NOT EXISTS claims (
            target TEXT NOT NULL,
            kind TEXT NOT NULL,
            lo INTEGER NOT NULL,
            hi INTEGER NOT NULL,
            owner TEXT NOT NULL,
            note TEXT,
            claimed_at TEXT NOT NULL,
            expires_at TEXT NOT NULL,
            PRIMARY KEY (target, owner)
        )
        """
    )
    return conn


def now() -> datetime:
    return datetime.now(UTC)


def iso(moment: datetime) -> str:
    return moment.strftime("%Y-%m-%dT%H:%M:%SZ")


def sweep(conn: sqlite3.Connection) -> int:
    with conn:
        cur = conn.execute("DELETE FROM claims WHERE expires_at < ?", (iso(now()),))
    return cur.rowcount


def conflicts(conn: sqlite3.Connection, target: Target, owner: str) -> list[sqlite3.Row]:
    conn.row_factory = sqlite3.Row
    found = []
    rows = conn.execute(
        "SELECT * FROM claims WHERE owner != ? AND expires_at >= ?", (owner, iso(now()))
    )
    for row in rows:
        other = Target(row["kind"], row["target"], row["lo"], row["hi"])
        if target.overlaps(other):
            found.append(row)
    return found


def describe(row: sqlite3.Row) -> str:
    note = f" - {row['note']}" if row["note"] else ""
    return f"{row['target']} <- {row['owner']} (hasta {row['expires_at']}){note}"


def cmd_add(args: argparse.Namespace) -> int:
    target = parse_target(args.target)
    conn = connect(args.db)
    sweep(conn)
    clash = conflicts(conn, target, args.owner)
    if clash:
        print("CHOQUE con reclamos de otros agentes:")
        for row in clash:
            print("  " + describe(row))
        return 1
    expires = now() + timedelta(hours=args.hours)
    with conn:
        conn.execute(
            "INSERT OR REPLACE INTO claims VALUES (?, ?, ?, ?, ?, ?, ?, ?)",
            (
                target.text,
                target.kind,
                target.lo,
                target.hi,
                args.owner,
                args.note,
                iso(now()),
                iso(expires),
            ),
        )
    print(f"reclamado {target.text} para {args.owner} hasta {iso(expires)}")
    return 0


def cmd_check(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    clash = conflicts(conn, parse_target(args.target), args.owner)
    for row in clash:
        print("ocupado: " + describe(row))
    if not clash:
        print("libre")
    return 1 if clash else 0


def cmd_list(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    sweep(conn)
    conn.row_factory = sqlite3.Row
    rows = conn.execute("SELECT * FROM claims ORDER BY owner, kind, lo").fetchall()
    if not rows:
        print("sin reclamos activos")
    for row in rows:
        if args.all or row["owner"] != args.owner:
            print(describe(row))
        else:
            print(describe(row) + "   [tuyo]")
    return 0


def cmd_release(args: argparse.Namespace) -> int:
    conn = connect(args.db)
    with conn:
        if args.mine:
            cur = conn.execute("DELETE FROM claims WHERE owner = ?", (args.owner,))
        else:
            if not args.target:
                print("indica un objetivo o --mine", file=sys.stderr)
                return 2
            text = parse_target(args.target).text
            cur = conn.execute(
                "DELETE FROM claims WHERE target = ? AND owner = ?", (text, args.owner)
            )
    print(f"liberados {cur.rowcount}")
    return 0


def cmd_sweep(args: argparse.Namespace) -> int:
    print(f"caducados borrados: {sweep(connect(args.db))}")
    return 0


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--db", type=Path, default=default_db_path())
    parser.add_argument("--owner", default=current_owner(), help="por defecto, la rama git actual")
    sub = parser.add_subparsers(dest="cmd", required=True)
    add = sub.add_parser("add")
    add.add_argument("target")
    add.add_argument("--note", default="")
    add.add_argument("--hours", type=float, default=DEFAULT_HOURS)
    add.set_defaults(func=cmd_add)
    check = sub.add_parser("check")
    check.add_argument("target")
    check.set_defaults(func=cmd_check)
    lst = sub.add_parser("list")
    lst.add_argument("--all", action="store_true")
    lst.set_defaults(func=cmd_list)
    rel = sub.add_parser("release")
    rel.add_argument("target", nargs="?")
    rel.add_argument("--mine", action="store_true")
    rel.set_defaults(func=cmd_release)
    swp = sub.add_parser("sweep")
    swp.set_defaults(func=cmd_sweep)
    return parser


def main(argv: list[str] | None = None) -> int:
    args = build_parser().parse_args(argv)
    try:
        return args.func(args)
    except ValueError as exc:
        print(exc, file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
