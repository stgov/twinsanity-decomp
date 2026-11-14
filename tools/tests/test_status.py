from __future__ import annotations

import hashlib
from pathlib import Path

import yaml

from tools.status import check_build_status, parse_plan


def test_parse_plan(tmp_path: Path) -> None:
    plan_file = tmp_path / "PLAN.md"
    plan_file.write_text(
        """# Plan

## Fase 1 — Setup
- [x] 1.1 Tarea completada
- [ ] 1.2 Tarea pendiente

## Fase 2 — Compilador
- [x] 2.1 Otra completada
""",
        encoding="utf-8",
    )

    data = parse_plan(plan_file)
    assert data["total_tasks"] == 3
    assert data["completed_tasks"] == 2
    assert abs(data["percent"] - 66.67) < 0.01

    phases = data["phases"]
    assert len(phases) == 2
    assert phases[0]["name"] == "Fase 1 — Setup"
    assert phases[0]["completed"] == 1
    assert phases[0]["total"] == 2
    assert phases[0]["next_pending"] == "1.2"

    assert phases[1]["name"] == "Fase 2 — Compilador"
    assert phases[1]["completed"] == 1
    assert phases[1]["total"] == 1
    assert phases[1]["next_pending"] is None


def test_check_build_status(tmp_path: Path) -> None:
    cfg = tmp_path / "config.yaml"
    rom = tmp_path / "build.rom"

    # Missing files
    assert check_build_status(cfg, rom) == "MISSING"

    # Matching SHA1
    data = b"matching rom content"
    rom.write_bytes(data)
    expected_sha1 = hashlib.sha1(data).hexdigest().lower()
    cfg.write_text(yaml.safe_dump({"sha1": expected_sha1}), encoding="utf-8")
    assert check_build_status(cfg, rom) == "OK"

    # Mismatching SHA1
    cfg.write_text(yaml.safe_dump({"sha1": "badhash"}), encoding="utf-8")
    assert check_build_status(cfg, rom) == "FAIL"


def test_count_include_asm(tmp_path: Path) -> None:
    from tools.status import count_include_asm

    (tmp_path / "a.c").write_text(
        '#define INCLUDE_ASM(a, b)\nINCLUDE_ASM("asm/x", func_00100000);\n'
        '  INCLUDE_ASM("asm/x", func_00100010);\n/* INCLUDE_ASM("asm/x", f) */\n',
        encoding="utf-8",
    )
    assert count_include_asm(tmp_path) == 2
    assert count_include_asm(tmp_path / "no_existe") == 0


def test_consistency_warnings() -> None:
    from tools.status import consistency_warnings

    base = {
        "total_functions": 10,
        "matched_functions": 4,
        "nonmatching_functions": 6,
        "matched_bytes": 100,
    }
    assert consistency_warnings(base) == []
    ok = {**base, "fn_db": {"matched": {"count": 4, "bytes": 100}}}
    assert consistency_warnings(ok) == []
    bad = {**base, "fn_db": {"matched": {"count": 5, "bytes": 120}}}
    assert len(consistency_warnings(bad)) == 2
