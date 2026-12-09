from __future__ import annotations

import hashlib
import json
import os
from pathlib import Path

import yaml

from tools.status import check_build_status, load_objdiff_report, parse_plan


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


def test_load_objdiff_report(tmp_path: Path) -> None:
    report = {
        "measures": {"matched_code": "50", "total_code": "300", "total_functions": 6},
        "categories": [
            {
                "id": "game",
                "measures": {
                    "matched_code": "50",
                    "total_code": "200",
                    "matched_functions": 2,
                    "total_functions": 4,
                    "fuzzy_match_percent": 30.5,
                },
            },
            {"id": "sdk", "measures": {"total_code": "100", "total_functions": 2}},
        ],
    }
    path = tmp_path / "report.json"
    path.write_text(json.dumps(report), encoding="utf-8")
    rom = tmp_path / "x.rom"
    rom.write_bytes(b"x")
    os.utime(path, (1, 1))

    summary = load_objdiff_report(path, rom)
    assert summary is not None
    assert summary["categories"]["game"]["matched_code_percent"] == 25.0
    assert summary["categories"]["game"]["matched_functions"] == 2
    assert summary["categories"]["sdk"]["matched_code"] == 0
    assert summary["overall"]["total_code"] == 300
    assert summary["stale"] is True


def test_load_objdiff_report_missing(tmp_path: Path) -> None:
    assert load_objdiff_report(tmp_path / "nope.json") is None
