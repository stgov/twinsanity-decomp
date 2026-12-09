#!/usr/bin/env python3
"""Reporte de progreso del proyecto (fases del plan, estado del build y métricas de decompilación).

Actualiza docs/progress.json (sin contenido propietario del binario) e imprime un resumen.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import sqlite3
import sys
from pathlib import Path
from typing import Any

import yaml

ROOT = Path(__file__).resolve().parent.parent
PLAN_PATH = ROOT / "docs" / "PLAN.md"
CONFIG_PATH = ROOT / "config" / "SLUS_209.09.yaml"
ROM_PATH = ROOT / "build" / "SLUS_209.09.rom"
ASM_DIR = ROOT / "asm"
SRC_DIR = ROOT / "src"
DB_PATH = ROOT / "build" / "functions.db"
PROGRESS_JSON = ROOT / "docs" / "progress.json"
REPORT_PATH = ROOT / "build" / "report.json"  # objdiff-cli report generate (make report)

PHASE_RE = re.compile(r"^##\s+(Fase\s+\d+\s+—\s+.+)$")
TASK_RE = re.compile(r"^-\s+\[([ xX])\]\s+(\d+\.\d+)\s+(.*)$")
NONMATCHING_FN_RE = re.compile(r"^nonmatching\s+(\S+),\s*0x([0-9A-Fa-f]+)")
GLABEL_RE = re.compile(r"^glabel\s+(\S+)")


def parse_plan(plan_path: Path) -> dict[str, Any]:
    phases: list[dict[str, Any]] = []
    current_phase: dict[str, Any] | None = None
    total_tasks = 0
    completed_tasks = 0

    for line in plan_path.read_text(encoding="utf-8").splitlines():
        m_phase = PHASE_RE.match(line)
        if m_phase:
            current_phase = {
                "name": m_phase.group(1).strip(),
                "completed": 0,
                "total": 0,
                "next_pending": None,
            }
            phases.append(current_phase)
            continue

        if current_phase is not None:
            m_task = TASK_RE.match(line)
            if m_task:
                done = m_task.group(1).lower() == "x"
                task_id = m_task.group(2)
                current_phase["total"] += 1
                total_tasks += 1
                if done:
                    current_phase["completed"] += 1
                    completed_tasks += 1
                elif current_phase["next_pending"] is None:
                    current_phase["next_pending"] = task_id

    pct = round((completed_tasks / total_tasks) * 100, 2) if total_tasks else 0.0
    return {
        "completed_tasks": completed_tasks,
        "total_tasks": total_tasks,
        "percent": pct,
        "phases": phases,
    }


def check_build_status(config_path: Path, rom_path: Path) -> str:
    if not config_path.is_file() or not rom_path.is_file():
        return "MISSING"
    cfg = yaml.safe_load(config_path.read_text(encoding="utf-8"))
    expected = str(cfg.get("sha1", "")).strip().lower()
    digest = hashlib.sha1()
    with rom_path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(65536), b""):
            digest.update(chunk)
    return "OK" if digest.hexdigest().lower() == expected else "FAIL"


def collect_decomp_metrics(config_path: Path) -> dict[str, Any]:
    cfg = yaml.safe_load(config_path.read_text(encoding="utf-8"))
    segments = cfg.get("segments", [])
    code_subsegments = 0
    c_subsegments = 0
    asm_subsegments = 0
    text_total_bytes = 0x1D9A10  # .text size (0x000000..0x1D9A10)

    for seg in segments:
        if isinstance(seg, dict) and seg.get("name") == "cod":
            for sub in seg.get("subsegments", []):
                if isinstance(sub, list) and len(sub) >= 2:
                    stype = str(sub[1])
                    if stype in ("asm", "c"):
                        code_subsegments += 1
                        if stype == "c":
                            c_subsegments += 1
                        else:
                            asm_subsegments += 1

    c_files = sorted(p for p in SRC_DIR.rglob("*.c")) if SRC_DIR.is_dir() else []

    total_funcs = 0
    matched_funcs = 0
    nonmatching_funcs = 0
    matched_bytes = 0
    nonmatching_bytes = 0

    elf_path = ROOT / "build" / "SLUS_209.09.elf"
    if elf_path.is_file():
        import subprocess

        nm_out = subprocess.check_output(
            ["mipsel-linux-gnu-nm", "-S", str(elf_path)],
            text=True,
        )
        nm_re = re.compile(r"^([0-9a-fA-F]+)\s+([0-9a-fA-F]+)\s+T\s+(\S+)$")
        rows = [m.groups() for line in nm_out.splitlines() if (m := nm_re.match(line))]
        nm_set = {name[:-13] for _, _, name in rows if name.endswith(".NON_MATCHING")}
        for addr_s, size_s, name in rows:
            if name.endswith(".NON_MATCHING"):
                continue
            addr = int(addr_s, 16)
            size = int(size_s, 16)
            if 0x00100000 <= addr < 0x002D9A10:
                total_funcs += 1
                if name in nm_set:
                    nonmatching_funcs += 1
                    nonmatching_bytes += size
                else:
                    matched_funcs += 1
                    matched_bytes += size
    elif ASM_DIR.is_dir():
        for s_file in sorted(ASM_DIR.rglob("*.s")):
            if "data" in s_file.parts:
                continue
            with s_file.open(encoding="utf-8", errors="replace") as fh:
                for line in fh:
                    if line.startswith("glabel "):
                        total_funcs += 1
                    elif line.startswith("nonmatching "):
                        m = NONMATCHING_FN_RE.match(line.strip())
                        if m:
                            nonmatching_funcs += 1
                            nonmatching_bytes += int(m.group(2), 16)
        matched_funcs = max(0, total_funcs - nonmatching_funcs)
        matched_bytes = max(0, text_total_bytes - nonmatching_bytes) if total_funcs > 0 else 0

    matched_fn_pct = round((matched_funcs / total_funcs) * 100, 4) if total_funcs else 0.0
    matched_bytes_pct = (
        round((matched_bytes / text_total_bytes) * 100, 4) if text_total_bytes else 0.0
    )

    metrics: dict[str, Any] = {
        "text_total_bytes": text_total_bytes,
        "total_functions": total_funcs,
        "matched_functions": matched_funcs,
        "nonmatching_functions": nonmatching_funcs,
        "matched_functions_percent": matched_fn_pct,
        "matched_bytes": matched_bytes,
        "nonmatching_bytes": nonmatching_bytes,
        "matched_bytes_percent": matched_bytes_pct,
        "code_subsegments": code_subsegments,
        "c_subsegments": c_subsegments,
        "asm_subsegments": asm_subsegments,
        "c_source_files": len(c_files),
    }

    if DB_PATH.is_file():
        try:
            try:
                from tools.fn_db import open_db
            except ModuleNotFoundError:
                from fn_db import open_db  # type: ignore[no-redef]

            with open_db(DB_PATH, row_factory=None) as conn:
                rows = conn.execute(
                    "SELECT status, COUNT(*), COALESCE(SUM(size), 0) FROM functions GROUP BY status"
                ).fetchall()
                metrics["fn_db"] = {
                    status: {"count": count, "bytes": size} for status, count, size in rows
                }
        except sqlite3.Error:
            pass

    return metrics


def _num(value: Any) -> float:
    """objdiff serializa los enteros de 64 bits como string."""
    try:
        return float(value)
    except (TypeError, ValueError):
        return 0.0


def _summarize_measures(m: dict[str, Any]) -> dict[str, Any]:
    matched = int(_num(m.get("matched_code")))
    total = int(_num(m.get("total_code")))
    return {
        "matched_code": matched,
        "total_code": total,
        "matched_code_percent": round(matched / total * 100, 4) if total else 0.0,
        "fuzzy_match_percent": round(_num(m.get("fuzzy_match_percent")), 4),
        "matched_functions": int(_num(m.get("matched_functions"))),
        "total_functions": int(_num(m.get("total_functions"))),
    }


def load_objdiff_report(path: Path, rom_path: Path | None = None) -> dict[str, Any] | None:
    """Resume build/report.json de objdiff (métrica oficial) por categoría."""
    if not path.is_file():
        return None
    try:
        report = json.loads(path.read_text(encoding="utf-8"))
    except (OSError, json.JSONDecodeError):
        return None
    summary: dict[str, Any] = {
        "source": "objdiff-cli report",
        "overall": _summarize_measures(report.get("measures", {})),
        "categories": {
            cat["id"]: _summarize_measures(cat.get("measures", {}))
            for cat in report.get("categories", [])
            if "id" in cat
        },
    }
    if rom_path is not None and rom_path.is_file():
        summary["stale"] = path.stat().st_mtime < rom_path.stat().st_mtime
    return summary


def print_report(data: dict[str, Any]) -> None:
    plan = data["plan"]
    decomp = data["decompilation"]
    build_status = data["build_verify"]

    print("=== Estado del proyecto: Crash Twinsanity (SLUS_209.09) ===")
    objdiff = decomp.get("objdiff")
    game = (objdiff or {}).get("categories", {}).get("game")
    if game:
        stale = " [reporte desactualizado: make report]" if objdiff.get("stale") else ""
        print(
            f"PROGRESO     : {game['matched_code_percent']:.2f}% del código del juego igualado "
            f"({game['matched_code']:,} / {game['total_code']:,} B, objdiff){stale}"
        )
        for cat_id, cat in objdiff["categories"].items():
            print(
                f"  {cat_id:<6}: {cat['matched_code_percent']:6.2f}% código | "
                f"{cat['matched_functions']}/{cat['total_functions']} funciones"
            )
    else:
        print(
            f"PROGRESO     : {decomp['matched_bytes_percent']:.2f}% de bytes de .text igualados "
            f"({decomp['matched_bytes']:,} / {decomp['text_total_bytes']:,} B; "
            "sin build/report.json, corre make report)"
        )
    print(f"Build verify : {build_status}")
    print(
        f"Plan (tareas): {plan['completed_tasks']}/{plan['total_tasks']} ({plan['percent']:.1f}%)"
    )
    print("\n--- Avance por fase ---")
    for phase in plan["phases"]:
        done = phase["completed"]
        tot = phase["total"]
        pct = (done / tot * 100) if tot else 0.0
        nxt = f" (sig: {phase['next_pending']})" if phase["next_pending"] else " (completada)"
        print(f"  [{done:2d}/{tot:2d}] {pct:5.1f}%  {phase['name']}{nxt}")

    print("\n--- Métricas de decompilación (.text) ---")
    print(
        f"  Funciones matched : {decomp['matched_functions']} / {decomp['total_functions']} "
        f"({decomp['matched_functions_percent']:.4f}%)"
    )
    print(
        f"  Bytes matched     : {decomp['matched_bytes']:,} / {decomp['text_total_bytes']:,} B "
        f"({decomp['matched_bytes_percent']:.4f}%)"
    )
    print(
        f"  Subsegmentos .text: {decomp['c_subsegments']} C / {decomp['asm_subsegments']} asm "
        f"(archivos src/*.c: {decomp['c_source_files']})"
    )

    if "fn_db" in decomp:
        print("\n--- Base de datos de funciones (build/functions.db) ---")
        db_stats = decomp["fn_db"]
        tot_f = sum(v["count"] for v in db_stats.values())
        tot_b = sum(v["bytes"] for v in db_stats.values())
        for st in ("matched", "pending", "claimed", "stuck", "skipped"):
            if st in db_stats:
                c = db_stats[st]["count"]
                b = db_stats[st]["bytes"]
                c_pct = (c / tot_f * 100) if tot_f else 0.0
                b_pct = (b / tot_b * 100) if tot_b else 0.0
                print(f"  {st:<10}: {c:5d} funciones ({c_pct:5.2f}%) | {b:8,d} B ({b_pct:5.2f}%)")


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--no-write",
        action="store_true",
        help="Solo imprime el estado sin escribir docs/progress.json",
    )
    parser.add_argument("--json", action="store_true", help="Salida en formato JSON")
    args = parser.parse_args(argv)

    plan_data = parse_plan(PLAN_PATH)
    build_status = check_build_status(CONFIG_PATH, ROM_PATH)
    decomp_data = collect_decomp_metrics(CONFIG_PATH)
    objdiff = load_objdiff_report(REPORT_PATH, ROM_PATH)
    if objdiff is not None:
        decomp_data["objdiff"] = objdiff
        game = objdiff["categories"].get("game")
        if game:
            decomp_data["game_code_percent"] = game["matched_code_percent"]

    report = {
        "target": "SLUS_209.09",
        "build_verify": build_status,
        "plan": plan_data,
        "decompilation": decomp_data,
    }

    if not args.no_write:
        PROGRESS_JSON.write_text(
            json.dumps(report, indent=2, ensure_ascii=False) + "\n",
            encoding="utf-8",
        )

    if args.json:
        print(json.dumps(report, indent=2, ensure_ascii=False))
    else:
        print_report(report)
    return 0


if __name__ == "__main__":
    sys.exit(main())
