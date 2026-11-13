from __future__ import annotations

import argparse
import json
from datetime import UTC, datetime, timedelta
from pathlib import Path

import pytest

from tools.fn_db import (
    cmd_claim,
    cmd_done,
    cmd_families,
    cmd_init,
    cmd_next,
    cmd_release,
    cmd_skip,
    cmd_stats,
    cmd_stuck,
    cmd_sync,
    get_db,
    init_db,
    is_claim_expired,
    resolve_func,
)


@pytest.fixture
def test_db(tmp_path: Path) -> Path:
    db_path = tmp_path / "functions.db"
    conn = get_db(db_path)
    init_db(conn)

    # Insert test data
    f1 = (0x00100000, "func_00100000", 16, "src/cod/000100.c", "pending", 0, None, None, None, None)
    f2 = (0x00100010, "func_00100010", 32, "src/cod/000100.c", "pending", 0, None, None, None, None)
    f3 = (0x00100030, "func_00100030", 4, "src/cod/000100.c", "pending", 0, None, None, None, None)
    f4 = (0x00100040, "func_00100040", 64, "asm/cod/000200.s", "pending", 0, None, None, None, None)
    f5 = (0x00100080, "func_00100080", 24, "src/cod/000100.c", "matched", 1, None, None, None, "ok")
    functions = [f1, f2, f3, f4, f5]
    with conn:
        conn.executemany(
            """
            INSERT INTO functions (
                addr, name, size, file, status, attempts, best_score, claimed_by, claimed_at, notes
            )
            VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?)
            """,
            functions,
        )
    conn.close()
    return db_path


def test_init_db(tmp_path: Path) -> None:
    db_path = tmp_path / "init_test.db"
    args = argparse.Namespace(db=db_path)
    assert cmd_init(args) == 0
    assert db_path.is_file()

    conn = get_db(db_path)
    cursor = conn.execute("SELECT name FROM sqlite_master WHERE type='table' AND name='functions'")
    assert cursor.fetchone() is not None
    conn.close()


def test_resolve_func(test_db: Path) -> None:
    conn = get_db(test_db)
    row_name = resolve_func(conn, "func_00100000")
    assert row_name["addr"] == 0x00100000

    row_hex = resolve_func(conn, "0x00100010")
    assert row_hex["name"] == "func_00100010"

    row_addr_raw = resolve_func(conn, "100040")
    assert row_addr_raw["name"] == "func_00100040"
    conn.close()


def test_is_claim_expired() -> None:
    assert is_claim_expired(None, 30) is True
    assert is_claim_expired("invalid-date", 30) is True

    recent = (datetime.now(UTC) - timedelta(minutes=5)).isoformat()
    assert is_claim_expired(recent, 30) is False

    old = (datetime.now(UTC) - timedelta(minutes=45)).isoformat()
    assert is_claim_expired(old, 30) is True


def test_cmd_next_claiming(test_db: Path, capsys: pytest.CaptureFixture[str]) -> None:
    # Smallest size with size >= 8 in src/ is func_00100000 (16 B)
    args = argparse.Namespace(
        db=test_db,
        timeout=30,
        claim_by="worker1",
        no_claim=False,
        min_size=8,
        all_sizes=False,
        max_size=None,
        file="src/",
        all_files=False,
        json=True,
    )
    ret = cmd_next(args)
    assert ret == 0
    captured = capsys.readouterr()
    data = json.loads(captured.out)
    assert data["name"] == "func_00100000"
    assert data["status"] == "claimed"
    assert data["claimed_by"] == "worker1"

    # Next call should return func_00100010 (32 B) because func_00100000 is claimed
    args.claim_by = "worker2"
    ret = cmd_next(args)
    assert ret == 0
    captured = capsys.readouterr()
    data2 = json.loads(captured.out)
    assert data2["name"] == "func_00100010"


def test_cmd_claim_and_release(test_db: Path) -> None:
    args_claim = argparse.Namespace(
        db=test_db,
        func="func_00100040",
        by="test_user",
        timeout=30,
    )
    assert cmd_claim(args_claim) == 0

    conn = get_db(test_db)
    row = resolve_func(conn, "func_00100040")
    assert row["status"] == "claimed"
    assert row["claimed_by"] == "test_user"
    conn.close()

    # Releasing it
    args_rel = argparse.Namespace(
        db=test_db,
        func="func_00100040",
    )
    assert cmd_release(args_rel) == 0

    conn = get_db(test_db)
    row = resolve_func(conn, "func_00100040")
    assert row["status"] == "pending"
    assert row["claimed_by"] is None
    conn.close()


def test_cmd_done(test_db: Path) -> None:
    args_done = argparse.Namespace(
        db=test_db,
        func="func_00100010",
        notes="decompiled successfully",
    )
    assert cmd_done(args_done) == 0

    conn = get_db(test_db)
    row = resolve_func(conn, "func_00100010")
    assert row["status"] == "matched"
    assert row["attempts"] == 1
    assert row["notes"] == "decompiled successfully"
    conn.close()


def test_cmd_stuck(test_db: Path) -> None:
    args_stuck = argparse.Namespace(
        db=test_db,
        func="func_00100010",
        score=42,
        notes="register allocation mismatch",
    )
    assert cmd_stuck(args_stuck) == 0

    conn = get_db(test_db)
    row = resolve_func(conn, "func_00100010")
    assert row["status"] == "stuck"
    assert row["best_score"] == 42
    assert row["notes"] == "register allocation mismatch"
    conn.close()


def test_cmd_skip(test_db: Path) -> None:
    args_skip = argparse.Namespace(
        db=test_db,
        func="func_00100010",
        notes="skip for now",
    )
    assert cmd_skip(args_skip) == 0

    conn = get_db(test_db)
    row = resolve_func(conn, "func_00100010")
    assert row["status"] == "skipped"
    assert row["notes"] == "skip for now"
    conn.close()


def test_cmd_stats(test_db: Path, capsys: pytest.CaptureFixture[str]) -> None:
    args_stats = argparse.Namespace(
        db=test_db,
        json=True,
    )
    assert cmd_stats(args_stats) == 0
    captured = capsys.readouterr()
    data = json.loads(captured.out)
    assert data["total_functions"] == 5
    assert data["by_status"]["matched"]["count"] == 1
    assert data["by_status"]["pending"]["count"] == 4


def test_cmd_next_order_desc(test_db: Path, capsys: pytest.CaptureFixture[str]) -> None:
    args = argparse.Namespace(
        db=test_db,
        timeout=30,
        claim_by=None,
        no_claim=True,
        min_size=8,
        all_sizes=False,
        max_size=None,
        file="src/",
        all_files=False,
        order="size-desc",
        json=True,
    )
    assert cmd_next(args) == 0
    data = json.loads(capsys.readouterr().out)
    assert data["name"] == "func_00100010"
    assert data["size"] == 32


def test_cmd_sync(test_db: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    import tools.fn_db as fn_db_mod

    src_dir = tmp_path / "src"
    (src_dir / "cod").mkdir(parents=True)
    # func_00100000 ya no tiene INCLUDE_ASM (debe pasar a matched);
    # func_00100010 conserva INCLUDE_ASM (sigue pending);
    # func_00100080 vuelve a tener INCLUDE_ASM (debe volver a pending).
    (src_dir / "cod" / "000100.c").write_text(
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100010);\n'
        'INCLUDE_ASM("asm/nonmatchings/cod/000100", func_00100080);\n',
        encoding="utf-8",
    )
    monkeypatch.setattr(fn_db_mod, "SRC_DIR", src_dir)

    assert cmd_sync(argparse.Namespace(db=test_db)) == 0
    conn = get_db(test_db)
    assert resolve_func(conn, "func_00100000")["status"] == "matched"
    assert resolve_func(conn, "func_00100010")["status"] == "pending"
    assert resolve_func(conn, "func_00100080")["status"] == "pending"
    conn.close()


def test_cmd_families(
    tmp_path: Path, monkeypatch: pytest.MonkeyPatch, capsys: pytest.CaptureFixture[str]
) -> None:
    import tools.fn_db as fn_db_mod

    db_path = tmp_path / "fam.db"
    conn = get_db(db_path)
    init_db(conn)
    rows = [
        (0x00101000, "func_00101000", 80, "src/cod/000100.c", "pending"),
        (0x00101050, "func_00101050", 80, "src/cod/000100.c", "pending"),
        (0x001010A0, "func_001010A0", 120, "src/cod/000100.c", "pending"),
        (0x002C0000, "func_002C0000", 80, "src/cod/000100.c", "pending"),
    ]
    with conn:
        conn.executemany(
            "INSERT INTO functions (addr, name, size, file, status) VALUES (?, ?, ?, ?, ?)",
            rows,
        )
    conn.close()

    asm_dir = tmp_path / "asm"
    nm_dir = asm_dir / "nonmatchings" / "cod" / "000100"
    nm_dir.mkdir(parents=True)
    for name in ("func_00101000", "func_00101050", "func_002C0000"):
        (nm_dir / f"{name}.s").write_text("    jal func_00181560\n", encoding="utf-8")
    (nm_dir / "func_001010A0.s").write_text("    jr $31\n", encoding="utf-8")
    monkeypatch.setattr(fn_db_mod, "ASM_DIR", asm_dir)

    args = argparse.Namespace(
        db=db_path,
        min_size=40,
        max_size=200,
        limit=10,
        min_count=2,
        max_addr="0x2b0000",
        json=True,
    )
    assert cmd_families(args) == 0
    fams = json.loads(capsys.readouterr().out)
    assert len(fams) == 1
    assert fams[0]["count"] == 2
    assert fams[0]["total_bytes"] == 160
    assert fams[0]["jals"] == ["func_00181560"]
    assert fams[0]["members"] == ["func_00101000", "func_00101050"]
