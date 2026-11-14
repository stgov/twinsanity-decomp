#!/usr/bin/env python3
"""Índice de similitud asm → C: dada una función, recupera las ya igualadas más parecidas.

Cada función del segmento `cod` se desensambla desde build/SLUS_209.09.elf (idéntico byte a
byte al original), se normaliza (inmediatos → N, destinos de salto → L, llamadas → F) y se
representa con n-gramas de instrucciones + callees + constantes. La similitud es coseno TF-IDF.
Para las funciones matched el índice guarda además su C (y los struct/extern que lo preceden).

Uso:
    tools/asm_index.py build                      # regenera build/asm_index.json
    tools/asm_index.py query func_X [-k 5] [--show-c 2] [--status matched|pending|all]
    tools/asm_index.py twins func_X               # pendientes con la misma forma exacta
    tools/asm_index.py eval [-n 400]              # leave-one-out sobre las matched

Requiere `make build` previo y build/functions.db actualizado (`tools/fn_db.py import`).
"""

from __future__ import annotations

import argparse
import hashlib
import json
import math
import random
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ELF = ROOT / "build" / "SLUS_209.09.elf"
DB = ROOT / "build" / "functions.db"
INDEX = ROOT / "build" / "asm_index.json"
SRC = ROOT / "src"
COD_END = 0x002D9A10

INSN_RE = re.compile(r"^\s*([0-9a-f]+):\s+(\S+)\s*(.*)$")
TARGET_RE = re.compile(r"[0-9a-f]+ <([^>+]+)(\+0x[0-9a-f]+)?>")
NUM_RE = re.compile(r"(?<![\w$])-?(0x[0-9a-fA-F]+|\d+)\b")
BRANCH_PREFIXES = ("b", "j")
# Definición de función: tras inicio de línea o `;` (one-liners con extern), admite K&R.
DEFN_RE = re.compile(
    r"(?:^|(?<=;))[ \t]*[A-Za-z_][^;{}()=]*?\b([A-Za-z_]\w*)\s*"
    r"\([^;{}]*\)(?:\s*[^;{}()]+;)*\s*\{",
    re.M,
)


def disassemble() -> dict[int, tuple[str, str]]:
    """Dirección → (mnemónico, operandos) para todo .cod."""
    out = subprocess.check_output(
        [
            "mipsel-linux-gnu-objdump",
            "-d",
            "--no-show-raw-insn",
            "-j",
            ".cod",
            f"--stop-address={COD_END:#x}",
            str(ELF),
        ],
        text=True,
    )
    insns: dict[int, tuple[str, str]] = {}
    for line in out.splitlines():
        m = INSN_RE.match(line)
        if m:
            insns[int(m.group(1), 16)] = (m.group(2), m.group(3).strip())
    return insns


def normalize(mn: str, ops: str) -> tuple[str, str, str | None, list[str]]:
    """Devuelve (abstracta, exacta, callee, constantes) para una instrucción."""
    callee = None
    if mn in ("jal", "j") and (t := TARGET_RE.search(ops)):
        callee = t.group(1)
        return f"{mn} F", f"{mn} F", callee, []
    if mn.startswith(BRANCH_PREFIXES) and TARGET_RE.search(ops):
        ops = TARGET_RE.sub("L", ops)
        return f"{mn} {NUM_RE.sub('N', ops)}", f"{mn} {ops}", None, []
    consts = [c for c in NUM_RE.findall(ops) if c not in ("0", "1")]
    return f"{mn} {NUM_RE.sub('N', ops)}", f"{mn} {ops}", None, consts


def features(seq: list[tuple[str, str]]) -> tuple[Counter[str], str, list[str]]:
    abstract, exact, callees, consts = [], [], [], []
    for mn, ops in seq:
        a, e, c, k = normalize(mn, ops)
        abstract.append(a)
        exact.append(e)
        if c:
            callees.append(c)
        consts.extend(k)
    feats: Counter[str] = Counter()
    mnem = [a.split(" ", 1)[0] for a in abstract]
    for n in (1, 2, 3):
        for i in range(len(mnem) - n + 1):
            feats["m:" + " ".join(mnem[i : i + n])] += 1
    for n in (1, 2):
        for i in range(len(abstract) - n + 1):
            feats["a:" + " ; ".join(abstract[i : i + n])] += 1
    for e in exact:
        feats["e:" + e] += 1
    for c in callees:
        feats["call:" + c] += 1
    for k in consts:
        feats["k:" + k] += 1
    feats[f"size:{min(len(seq) // 8, 40)}"] += 1
    shape = hashlib.sha1("\n".join(abstract).encode()).hexdigest()[:16]
    return feats, shape, sorted(set(callees))


def strip_comments_strings(text: str) -> str:
    """Reemplaza comentarios y literales por espacios conservando posiciones."""

    def blank(m: re.Match[str]) -> str:
        return re.sub(r"[^\n]", " ", m.group(0))

    pattern = r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\''
    return re.sub(pattern, blank, text, flags=re.S)


def c_sources(names: set[str]) -> dict[str, tuple[str, int, str]]:
    """Nombre → (archivo, línea, C con preámbulo) para las definiciones en src/."""
    found: dict[str, tuple[str, int, str]] = {}
    for path in sorted(SRC.rglob("*.c")):
        text = path.read_text(encoding="utf-8", errors="replace")
        clean = strip_comments_strings(text)
        lines = text.split("\n")
        starts = [0]
        for ln in lines:
            starts.append(starts[-1] + len(ln) + 1)
        for m in DEFN_RE.finditer(clean):
            name = m.group(1)
            if name not in names or name in found:
                continue
            depth, i = 0, m.end() - 1
            while i < len(clean):
                if clean[i] == "{":
                    depth += 1
                elif clean[i] == "}":
                    depth -= 1
                    if depth == 0:
                        break
                i += 1
            first = text.count("\n", 0, m.start())
            pre = first
            while pre > 0:
                prev = lines[pre - 1]
                if not prev.strip() or prev.startswith(("INCLUDE_ASM", "}")):
                    break
                pre -= 1
            body = text[starts[pre] : i + 1]
            rel = path.relative_to(ROOT).as_posix()
            found[name] = (rel, first + 1, body)
    return found


def cmd_build(_: argparse.Namespace) -> int:
    if not ELF.is_file() or not DB.is_file():
        sys.exit("Falta build/SLUS_209.09.elf o build/functions.db (make build; fn_db.py import)")
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    insns = disassemble()
    with open_db(DB, row_factory=None) as db:
        rows = db.execute("select addr, name, size, status from functions").fetchall()
    matched = {name for _, name, _, status in rows if status == "matched"}
    csrc = c_sources(matched)
    funcs = []
    df: Counter[str] = Counter()
    for addr, name, size, status in rows:
        seq = [insns[a] for a in range(addr, addr + size, 4) if a in insns]
        if not seq:
            continue
        feats, shape, callees = features(seq)
        df.update(feats.keys())
        entry = {
            "name": name,
            "addr": addr,
            "size": size,
            "status": status,
            "shape": shape,
            "callees": callees,
            "feats": feats,
        }
        if name in csrc:
            entry["file"], entry["line"], entry["c"] = csrc[name]
        funcs.append(entry)
    n = len(funcs)
    idf = {f: math.log((1 + n) / (1 + d)) + 1 for f, d in df.items()}
    for f in funcs:
        vec = {k: (1 + math.log(v)) * idf[k] for k, v in f["feats"].items()}
        norm = math.sqrt(sum(x * x for x in vec.values())) or 1.0
        f["vec"] = {k: round(x / norm, 5) for k, x in vec.items()}
        del f["feats"]
    INDEX.write_text(json.dumps({"funcs": funcs}))
    with_c = sum(1 for f in funcs if "c" in f)
    print(f"Índice: {n} funciones, {len(matched)} matched ({with_c} con C) → {INDEX}")
    return 0


def load() -> list[dict]:
    if not INDEX.is_file():
        sys.exit("No existe build/asm_index.json: corre `tools/asm_index.py build`")
    return json.loads(INDEX.read_text())["funcs"]


def find(funcs: list[dict], query: str) -> dict:
    q = query.lower().removeprefix("0x")
    for f in funcs:
        if f["name"] == query or f"{f['addr']:08x}" == q.zfill(8):
            return f
    sys.exit(f"Función no encontrada: {query}")


def cosine(a: dict[str, float], b: dict[str, float]) -> float:
    if len(a) > len(b):
        a, b = b, a
    return sum(v * b.get(k, 0.0) for k, v in a.items())


def neighbors(funcs: list[dict], target: dict, k: int, status: str) -> list[tuple[float, dict]]:
    pool = [
        f
        for f in funcs
        if f is not target
        and (status == "all" or f["status"] == status)
        and (status != "matched" or "c" in f)
    ]
    scored = sorted(((cosine(target["vec"], f["vec"]), f) for f in pool), key=lambda t: -t[0])
    return scored[:k]


def cmd_query(args: argparse.Namespace) -> int:
    funcs = load()
    t = find(funcs, args.func)
    print(f"{t['name']} @ {t['addr']:#x}  {t['size']} B  {t['status']}  forma {t['shape']}")
    if t["callees"]:
        print("  llama a: " + ", ".join(t["callees"][:12]))
    print()
    res = neighbors(funcs, t, args.k, args.status)
    for i, (s, f) in enumerate(res):
        twin = "  ← MISMA FORMA" if f["shape"] == t["shape"] else ""
        where = f"  {f['file']}:{f['line']}" if "file" in f else ""
        print(f"{i + 1}. {s:.3f}  {f['name']:<40} {f['size']:>5} B  {f['status']}{where}{twin}")
    for s, f in res[: args.show_c]:
        if "c" in f:
            print(f"\n/* --- {f['name']} ({s:.3f}) {f['file']}:{f['line']} --- */\n{f['c']}")
    return 0


def cmd_twins(args: argparse.Namespace) -> int:
    funcs = load()
    t = find(funcs, args.func)
    same = [f for f in funcs if f["shape"] == t["shape"] and f is not t]
    by: dict[str, list[str]] = {}
    for f in same:
        by.setdefault(f["status"], []).append(f["name"])
    print(f"{t['name']} ({t['status']}): {len(same)} con la misma forma abstracta")
    for status, names in sorted(by.items()):
        print(f"  {status} ({len(names)}): " + " ".join(names[: args.limit]))
    return 0


def cmd_eval(args: argparse.Namespace) -> int:
    """Leave-one-out: ¿la vecina más cercana tiene la misma forma / mismo tamaño?"""
    funcs = load()
    matched = [
        f for f in funcs if f["status"] == "matched" and "c" in f and f["size"] >= args.min_size
    ]
    random.seed(0)
    sample = random.sample(matched, min(args.n, len(matched)))
    same_shape = within = 0
    scores = []
    for t in sample:
        (s, f), *_ = neighbors(funcs, t, 1, "matched")
        scores.append(s)
        same_shape += f["shape"] == t["shape"]
        within += abs(f["size"] - t["size"]) <= max(8, t["size"] // 5)
    scores.sort()
    n = len(sample)
    print(f"Muestra: {n} matched (de {len(matched)} con C)")
    print(f"  top-1 con misma forma exacta: {same_shape / n:.1%}")
    print(f"  top-1 con tamaño ±20%:        {within / n:.1%}")
    print(
        f"  score top-1 p25/p50/p75:      {scores[n // 4]:.3f} / {scores[n // 2]:.3f} / "
        f"{scores[3 * n // 4]:.3f}"
    )
    return 0


def main() -> int:
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawTextHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    sub.add_parser("build").set_defaults(fn=cmd_build)
    q = sub.add_parser("query")
    q.add_argument("func")
    q.add_argument("-k", type=int, default=5)
    q.add_argument("--show-c", type=int, default=2, help="cuántas vecinas imprimir con su C")
    q.add_argument("--status", default="matched", choices=["matched", "pending", "all"])
    q.set_defaults(fn=cmd_query)
    t = sub.add_parser("twins")
    t.add_argument("func")
    t.add_argument("--limit", type=int, default=40)
    t.set_defaults(fn=cmd_twins)
    e = sub.add_parser("eval")
    e.add_argument("-n", type=int, default=400)
    e.add_argument("--min-size", type=int, default=0, help="solo funciones de al menos N bytes")
    e.set_defaults(fn=cmd_eval)
    args = p.parse_args()
    return args.fn(args)


if __name__ == "__main__":
    raise SystemExit(main())
