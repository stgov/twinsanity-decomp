"""Pruebas de integración de reclamos contra PostgreSQL (marcadas @pytest.mark.pg)."""

from __future__ import annotations

import os
from concurrent.futures import ThreadPoolExecutor

import pytest

from tools import claims

DB_URL = os.environ.get("TWINSANITY_DB_URL", "").strip()
pytestmark = [
    pytest.mark.pg,
    pytest.mark.skipif(not DB_URL, reason="TWINSANITY_DB_URL no está definida"),
]


def test_pg_claims_roundtrip_and_migrate(tmp_path) -> None:
    conn = claims.connect(db_url=DB_URL)
    try:
        with conn.transaction():
            conn.execute("DELETE FROM claims WHERE owner LIKE ?", ("pgtest/%",))

        t1 = claims.parse_target("func_00DEAD01")
        with conn.transaction():
            claims._upsert_claim(
                conn,
                t1,
                "pgtest/a",
                "nota",
                claims.iso(claims.now()),
                claims.iso(claims.now() + claims.timedelta(hours=1)),
            )
        assert len(claims.conflicts(conn, t1, "pgtest/b")) == 1
        assert len(claims.conflicts(conn, t1, "pgtest/a")) == 0
    finally:
        with conn.transaction():
            conn.execute("DELETE FROM claims WHERE owner LIKE ?", ("pgtest/%",))
        conn.close()


def test_pg_concurrent_claim_next_atomic() -> None:
    candidates = [f"func_00AA{i:04X}" for i in range(25)]
    conn_init = claims.connect(db_url=DB_URL)
    try:
        with conn_init.transaction():
            conn_init.execute("DELETE FROM claims WHERE owner LIKE ?", ("pgconc/%",))
    finally:
        conn_init.close()

    def _worker(idx: int) -> str | None:
        c = claims.connect(db_url=DB_URL)
        try:
            return claims.claim_next_atomic(c, candidates, f"pgconc/w{idx}", hours=1.0)
        finally:
            c.close()

    with ThreadPoolExecutor(max_workers=10) as pool:
        results = list(pool.map(_worker, range(20)))

    claimed = [r for r in results if r is not None]
    assert len(claimed) == 20
    assert len(set(claimed)) == 20

    conn_clean = claims.connect(db_url=DB_URL)
    try:
        with conn_clean.transaction():
            conn_clean.execute("DELETE FROM claims WHERE owner LIKE ?", ("pgconc/%",))
    finally:
        conn_clean.close()
