from __future__ import annotations

from pathlib import Path

import pytest

from tools import claims


def run(db: Path, owner: str, *args: str) -> int:
    return claims.main(["--db", str(db), "--owner", owner, *args])


def test_parse_target_kinds() -> None:
    assert claims.parse_target("func_0010a328").text == "func_0010A328"
    assert claims.parse_target("0x100000-0x110000").kind == "range"
    assert claims.parse_target("family:dtor").kind == "family"
    with pytest.raises(ValueError):
        claims.parse_target("cualquier-cosa")
    with pytest.raises(ValueError):
        claims.parse_target("0x20-0x10")


def test_overlaps_function_inside_range() -> None:
    rng = claims.parse_target("0x100000-0x110000")
    inside = claims.parse_target("func_00101000")
    outside = claims.parse_target("func_00110000")
    assert rng.overlaps(inside)
    assert not rng.overlaps(outside)


def test_families_only_overlap_same_name() -> None:
    assert claims.parse_target("family:dtor").overlaps(claims.parse_target("family:dtor"))
    assert not claims.parse_target("family:dtor").overlaps(claims.parse_target("family:ctor"))
    assert not claims.parse_target("family:dtor").overlaps(claims.parse_target("func_00101000"))


def test_other_owner_cannot_claim_overlapping_target(tmp_path: Path) -> None:
    db = tmp_path / "claims.db"
    assert run(db, "agent/a", "add", "0x100000-0x110000") == 0
    assert run(db, "agent/b", "add", "func_00101000") == 1
    assert run(db, "agent/b", "add", "func_00200000") == 0


def test_same_owner_can_reclaim_and_release(tmp_path: Path) -> None:
    db = tmp_path / "claims.db"
    assert run(db, "agent/a", "add", "family:dtor") == 0
    assert run(db, "agent/a", "add", "family:dtor") == 0
    assert run(db, "agent/b", "check", "family:dtor") == 1
    assert run(db, "agent/a", "release", "--mine") == 0
    assert run(db, "agent/b", "check", "family:dtor") == 0


def test_expired_claims_do_not_block(tmp_path: Path) -> None:
    db = tmp_path / "claims.db"
    assert run(db, "agent/a", "add", "func_00101000", "--hours", "-1") == 0
    assert run(db, "agent/b", "add", "func_00101000") == 0


def test_require_needs_a_live_claim(tmp_path: Path) -> None:
    db = tmp_path / "claims.db"
    assert run(db, "agent/a", "require", "func_00101000") == 1
    assert run(db, "agent/a", "add", "0x100000-0x110000") == 0
    assert run(db, "agent/a", "require", "func_00101000") == 0
    assert run(db, "agent/a", "require", "func_00200000") == 1


def test_require_rejects_functions_claimed_by_others(tmp_path: Path) -> None:
    db = tmp_path / "claims.db"
    assert run(db, "agent/a", "add", "family:dtor") == 0
    assert run(db, "agent/b", "add", "func_00101000") == 0
    assert run(db, "agent/a", "require", "func_00200000") == 0  # la familia cubre lo libre
    assert run(db, "agent/a", "require", "func_00101000") == 1


def test_require_resolves_named_symbols_and_renews(tmp_path: Path) -> None:
    conn = claims.connect(tmp_path / "claims.db")
    try:
        assert (
            run(tmp_path / "claims.db", "agent/a", "add", "0x100000-0x110000", "--hours", "0.01")
            == 0
        )
        syms = {"Render": 0x101000}
        assert claims.require(conn, "agent/a", ["Render"], syms=syms, renew_hours=6) == []
        row = conn.fetchall("SELECT expires_at FROM claims WHERE owner = ?", ("agent/a",))[0]
        assert row["expires_at"] > claims.iso(claims.now() + claims.timedelta(hours=5))
        assert claims.require(conn, "agent/a", ["Desconocida"], syms=syms) != []
    finally:
        conn.close()
