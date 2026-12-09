from __future__ import annotations

import argparse
import json
from pathlib import Path

import pytest

import tools.fn_db as fn_db_mod
from tools.check_symbols import check_attempts
from tools.fn_db import (
    ATTEMPTS_COLUMNS,
    cmd_done,
    cmd_fuzzy_sync,
    cmd_stuck,
    cmd_sync,
    get_db,
    init_db,
    read_attempts,
    resolve_func,
    write_attempts,
)

HEADER = "\t".join(ATTEMPTS_COLUMNS)


@pytest.fixture
def db(tmp_path: Path) -> Path:
    db_path = tmp_path / "functions.db"
    conn = get_db(db_path)
    init_db(conn)
    rows = [
        (0x00100000, "func_00100000", 16, "src/cod/000100.c", "pending"),
        (0x00100010, "func_00100010", 32, "src/cod/000100.c", "pending"),
        (0x00100040, "func_00100040", 64, "src/cod/000100.c", "pending"),
    ]
    with conn:
        conn.executemany(
            "INSERT INTO functions (addr, name, size, file, status) VALUES (?, ?, ?, ?, ?)", rows
        )
    conn.close()
    return db_path


@pytest.fixture
def src_dir(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> Path:
    src = tmp_path / "src"
    (src / "cod").mkdir(parents=True)
    (src / "cod" / "000100.c").write_text(
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100000);\n'
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100010);\n'
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100040);\n',
        encoding="utf-8",
    )
    monkeypatch.setattr(fn_db_mod, "SRC_DIR", src)
    return src


def stuck(db: Path, func: str, score: int | None = None, slug: str | None = None) -> int:
    return cmd_stuck(argparse.Namespace(db=db, func=func, score=score, notes=None, note_slug=slug))


def test_roundtrip_sorted(tmp_path: Path) -> None:
    path = tmp_path / "a.tsv"
    entries = {
        0x00100040: {"name": "func_00100040", "status": "stuck", "best_score": 7, "attempts": 2},
        0x00100000: {"name": "func_00100000", "status": "matched", "best_score": None},
    }
    write_attempts(path, entries)
    lines = path.read_text(encoding="utf-8").splitlines()
    assert lines[0] == HEADER
    assert lines[1].startswith("0x00100000\tfunc_00100000\tmatched\t-\t0\t-\t-\t-")
    assert lines[2].startswith("0x00100040\tfunc_00100040\tstuck\t7\t2\t")

    back = read_attempts(path)
    assert back[0x00100040]["best_score"] == 7
    assert back[0x00100040]["attempts"] == 2
    assert back[0x00100000]["best_score"] is None


def test_read_rejects_bad_columns(tmp_path: Path) -> None:
    path = tmp_path / "a.tsv"
    path.write_text(HEADER + "\n0x00100000\tfunc_00100000\tstuck\n", encoding="utf-8")
    with pytest.raises(ValueError, match="columnas"):
        read_attempts(path)


def test_stuck_writes_tsv_and_keeps_best(db: Path, _isolated_attempts_tsv: Path) -> None:
    assert stuck(db, "func_00100010", score=40, slug="2026-12-02-foo") == 0
    assert stuck(db, "func_00100010", score=55) == 0  # peor score: se conserva 40
    entry = read_attempts(_isolated_attempts_tsv)[0x00100010]
    assert entry["status"] == "stuck"
    assert entry["best_score"] == 40
    assert entry["attempts"] == 2
    assert entry["branch"] == "agent/test"
    assert entry["note_slug"] == "2026-12-02-foo"

    conn = get_db(db)
    row = resolve_func(conn, "func_00100010")
    assert (row["status"], row["best_score"], row["attempts"]) == ("stuck", 40, 2)
    conn.close()


def test_done_marks_matched_score_zero(db: Path, _isolated_attempts_tsv: Path) -> None:
    stuck(db, "func_00100000", score=12)
    assert cmd_done(argparse.Namespace(db=db, func="func_00100000", notes=None)) == 0
    entry = read_attempts(_isolated_attempts_tsv)[0x00100000]
    assert (entry["status"], entry["best_score"], entry["attempts"]) == ("matched", 0, 2)


def test_attempts_continue_from_tsv_after_db_reset(
    tmp_path: Path, db: Path, _isolated_attempts_tsv: Path
) -> None:
    stuck(db, "func_00100010", score=9)
    stuck(db, "func_00100010", score=8)
    db.unlink()  # simula `make clean`
    conn = get_db(db)
    init_db(conn)
    with conn:
        conn.execute(
            "INSERT INTO functions (addr, name, size, file, status) "
            "VALUES (0x00100010, 'func_00100010', 32, 'src/cod/000100.c', 'pending')"
        )
    conn.close()
    stuck(db, "func_00100010")
    entry = read_attempts(_isolated_attempts_tsv)[0x00100010]
    assert entry["attempts"] == 3
    assert entry["best_score"] == 8


def test_sync_restores_stuck_from_tsv(
    db: Path, src_dir: Path, _isolated_attempts_tsv: Path
) -> None:
    write_attempts(
        _isolated_attempts_tsv,
        {
            0x00100010: {
                "name": "func_00100010",
                "status": "stuck",
                "best_score": 5,
                "attempts": 4,
            },
            # Ya igualada en src/: el estado de las fuentes manda.
            0x00100040: {
                "name": "func_00100040",
                "status": "stuck",
                "best_score": 3,
                "attempts": 1,
            },
            # Línea huérfana (no está en la DB): se ignora sin error.
            0x00109990: {"name": "func_00109990", "status": "stuck", "attempts": 1},
        },
    )
    (src_dir / "cod" / "000100.c").write_text(
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100000);\n'
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100010);\n',
        encoding="utf-8",
    )
    assert cmd_sync(argparse.Namespace(db=db)) == 0

    conn = get_db(db)
    r = resolve_func(conn, "func_00100010")
    assert (r["status"], r["best_score"], r["attempts"]) == ("stuck", 5, 4)
    r = resolve_func(conn, "func_00100040")
    assert r["status"] == "matched"
    assert r["best_score"] == 3
    assert resolve_func(conn, "func_00100000")["status"] == "pending"
    conn.close()


def test_sync_does_not_override_claimed(
    db: Path, src_dir: Path, _isolated_attempts_tsv: Path
) -> None:
    conn = get_db(db)
    with conn:
        conn.execute("UPDATE functions SET status = 'claimed' WHERE addr = 0x00100010")
    conn.close()
    write_attempts(
        _isolated_attempts_tsv,
        {0x00100010: {"name": "func_00100010", "status": "stuck", "attempts": 1}},
    )
    assert cmd_sync(argparse.Namespace(db=db)) == 0
    conn = get_db(db)
    assert resolve_func(conn, "func_00100010")["status"] == "claimed"
    conn.close()


def _tsv(tmp_path: Path, *rows: str) -> Path:
    path = tmp_path / "attempts.tsv"
    path.write_text("\n".join((HEADER, *rows)) + "\n", encoding="utf-8")
    return path


def test_check_attempts_ok(tmp_path: Path) -> None:
    path = _tsv(
        tmp_path,
        "0x00100000\tfunc_00100000\tstuck\t12\t3\t2026-12-02\tagent/x\t2026-12-02-nota"
        "\t87.50\thttps://decomp.me/scratch/AbC12",
        "0x00100010\tMyFunc\tmatched\t0\t1\t-\t-\t-\t100.00\t-",
    )
    errors = check_attempts(path, {"MyFunc": 0x00100010}, {"func_00100000"})
    assert errors == []


def test_check_attempts_missing_file_ok(tmp_path: Path) -> None:
    assert check_attempts(tmp_path / "nope.tsv", {}, set()) == []


def test_check_attempts_errors(tmp_path: Path) -> None:
    path = _tsv(
        tmp_path,
        "0x00100010\tfunc_00100010\tstuck\tx\ty\t02/12/2026\t\t-\t120\thttp://x",
        "0x00100000\tfunc_00100000\tpending\t-\t0\t-\t-\t-\t-\t-",
        "0x00100020\tfunc_00100024\tstuck\t-\t0\t-\t-\t-\t-\t-",
        "0x00100030\tfunc_00100030\tstuck",
        "0x100040\tfunc_00100040\tstuck\t-\t0\t-\t-\t-\t-\t-",
    )
    errors = "\n".join(check_attempts(path, {}, {"func_00100010", "func_00100000"}))
    assert "fuzzy_pct '120'" in errors
    assert "scratch 'http://x'" in errors
    assert "best_score 'x'" in errors
    assert "attempts 'y'" in errors
    assert "last_date" in errors
    assert "branch ''" in errors
    assert "desordenada" in errors
    assert "status 'pending'" in errors
    assert "no corresponde" in errors
    assert "no existe" in errors
    assert "columnas" in errors
    assert "0xXXXXXXXX" in errors


def test_read_attempts_legacy_8_columns(tmp_path: Path) -> None:
    legacy = "\t".join(ATTEMPTS_COLUMNS[:8])
    path = tmp_path / "attempts.tsv"
    path.write_text(
        legacy + "\n0x00100000\tfunc_00100000\tstuck\t5\t2\t-\t-\t-\n", encoding="utf-8"
    )
    entry = read_attempts(path)[0x00100000]
    assert entry["fuzzy_pct"] is None
    assert entry["scratch"] == "-"
    write_attempts(path, read_attempts(path))
    assert path.read_text(encoding="utf-8").splitlines()[0] == HEADER


def test_stuck_records_fuzzy_and_scratch(db: Path, _isolated_attempts_tsv: Path) -> None:
    ns = argparse.Namespace(
        db=db,
        func="func_00100010",
        score=None,
        notes=None,
        note_slug=None,
        fuzzy=81.5,
        scratch="https://decomp.me/scratch/AbC12",
    )
    assert cmd_stuck(ns) == 0
    ns.fuzzy = 60.0
    ns.scratch = None
    assert cmd_stuck(ns) == 0
    entry = read_attempts(_isolated_attempts_tsv)[0x00100010]
    assert entry["fuzzy_pct"] == 81.5  # conserva el mejor
    assert entry["scratch"] == "https://decomp.me/scratch/AbC12"


def test_fuzzy_sync_from_nonmatching_blocks(
    tmp_path: Path, db: Path, src_dir: Path, _isolated_attempts_tsv: Path
) -> None:
    (src_dir / "cod" / "000100.c").write_text(
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100000);\n'
        "#ifdef NON_MATCHING\n"
        "/* decomp.me: https://decomp.me/scratch/XyZ9 */\n"
        "int func_00100010(void) { return 1; }\n"
        "#else\n"
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100010);\n'
        "#endif\n",
        encoding="utf-8",
    )
    report = tmp_path / "report.json"
    report.write_text(
        json.dumps(
            {
                "units": [
                    {
                        "name": "cod/000100",
                        "functions": [
                            {"name": "func_00100000"},
                            {"name": "func_00100010", "fuzzy_match_percent": 92.25},
                        ],
                    }
                ]
            }
        ),
        encoding="utf-8",
    )
    assert cmd_fuzzy_sync(argparse.Namespace(db=db, report=report)) == 0
    entries = read_attempts(_isolated_attempts_tsv)
    assert 0x00100000 not in entries  # sin bloque NON_MATCHING no se registra
    entry = entries[0x00100010]
    assert entry["status"] == "stuck"
    assert entry["fuzzy_pct"] == 92.25
    assert entry["scratch"] == "https://decomp.me/scratch/XyZ9"


def test_check_attempts_bad_header(tmp_path: Path) -> None:
    path = tmp_path / "attempts.tsv"
    path.write_text("addr name status\n", encoding="utf-8")
    assert "cabecera" in check_attempts(path, {}, set())[0]
