from __future__ import annotations

from pathlib import Path
from typing import Any

import pytest

from tools import permute_queue as pq


@pytest.fixture
def db(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> Path:
    monkeypatch.delenv("TWINSANITY_DB_URL", raising=False)
    monkeypatch.setattr(pq, "lookup_size", lambda func: 400)
    monkeypatch.setattr(pq.claims, "current_owner", lambda: "agent/test")
    return tmp_path / "claims.db"


def run(db: Path, *args: str) -> int:
    return pq.main(["--db", str(db), *args])


def rows(db: Path) -> dict[str, dict[str, Any]]:
    conn = pq.connect(db)
    try:
        return {r["func"]: r for r in conn.fetchall("SELECT * FROM permute_jobs")}
    finally:
        conn.close()


class FakeRunner(pq.Runner):
    """Simula el permuter: score final según el nombre de la función."""

    def __init__(self, outcomes: dict[str, pq.JobResult]) -> None:
        super().__init__()
        self.outcomes = outcomes
        self.seen: list[str] = []

    def run(self, job: dict[str, Any], timeout: int, on_tick: Any) -> pq.JobResult:
        self.seen.append(job["func"])
        on_tick()
        return self.outcomes[job["func"]]


def test_priority_prefers_big_and_close() -> None:
    assert pq.priority_for(600, 20) > pq.priority_for(100, 200)
    assert pq.priority_for(400, None) == 400


def test_add_dir_and_skip_duplicates(db: Path, tmp_path: Path) -> None:
    drafts = tmp_path / "drafts"
    drafts.mkdir()
    (drafts / "func_00101000.c").write_text("void func_00101000(void) {}\n")
    (drafts / "func_00102000.c").write_text("void func_00102000(void) {}\n")
    (drafts / "notas.c").write_text("ignorado\n")
    assert run(db, "add-dir", str(drafts)) == 0
    assert set(rows(db)) == {"func_00101000", "func_00102000"}
    conn = pq.connect(db)
    assert pq.enqueue(conn, "func_00101000", "x") == "skipped"
    assert pq.enqueue(conn, "func_00101000", "x", force=True) == "updated"


def test_add_stuck_filters_by_score(db: Path, tmp_path: Path) -> None:
    tsv = tmp_path / "attempts.tsv"
    tsv.write_text(
        "addr\tname\tstatus\tbest_score\tattempts\tlast_date\tbranch\tnote_slug\n"
        "0x00101000\tfunc_00101000\tstuck\t20\t3\t2026-12-01\tagent/a\t\n"
        "0x00102000\tfunc_00102000\tstuck\t900\t5\t2026-12-01\tagent/a\t\n"
        "0x00103000\tfunc_00103000\tmatched\t0\t1\t2026-12-01\tagent/a\t\n"
    )
    assert run(db, "add-stuck", "--attempts", str(tsv), "--max-score", "100") == 0
    assert set(rows(db)) == {"func_00101000"}


def test_worker_drains_queue_in_priority_order(db: Path) -> None:
    conn = pq.connect(db)
    pq.enqueue(conn, "func_00101000", "a", size=100)
    pq.enqueue(conn, "func_00102000", "b", size=800)
    pq.enqueue(conn, "func_00103000", "c", size=300)
    runner = FakeRunner(
        {
            "func_00101000": pq.JobResult(base_score=50, best_score=0, best_source="ok"),
            "func_00102000": pq.JobResult(base_score=80, best_score=30, best_source="mejor"),
            "func_00103000": pq.JobResult(error="no compila"),
        }
    )
    assert pq.work(db, jobs=1, timeout=60, runner=runner, log=lambda _m: None) == 0
    assert runner.seen == ["func_00102000", "func_00103000", "func_00101000"]
    state = rows(db)
    assert state["func_00101000"]["status"] == "matched"
    assert state["func_00102000"]["status"] == "done"
    assert state["func_00102000"]["best_score"] == 30
    assert state["func_00103000"]["status"] == "failed"
    assert not conn.fetchall("SELECT * FROM permute_workers")


def test_interrupted_job_returns_to_queue_with_best(db: Path) -> None:
    conn = pq.connect(db)
    pq.enqueue(conn, "func_00101000", "borrador", size=100)
    job = pq.claim_job(conn, "w")
    assert job is not None
    pq.finish_job(
        conn,
        "func_00101000",
        pq.JobResult(base_score=40, best_score=12, best_source="parcial", interrupted=True),
    )
    state = rows(db)["func_00101000"]
    assert state["status"] == "queued"
    assert state["best_source"] == "parcial"
    # Una corrida peor no pisa el mejor resultado guardado.
    pq.claim_job(conn, "w")
    pq.finish_job(
        conn, "func_00101000", pq.JobResult(base_score=12, best_score=20, best_source="peor")
    )
    state = rows(db)["func_00101000"]
    assert state["best_score"] == 12 and state["best_source"] == "parcial"


def test_recover_stale_and_single_worker_lock(db: Path) -> None:
    conn = pq.connect(db)
    pq.enqueue(conn, "func_00101000", "a", size=100)
    pq.claim_job(conn, "host:clon")
    assert pq.recover_stale(conn, "host:clon") == 1
    assert rows(db)["func_00101000"]["status"] == "queued"
    pq.register_worker(conn, "otro:clon", 7, allow_concurrent=False)
    with pytest.raises(SystemExit):
        pq.register_worker(conn, "host:clon", 7, allow_concurrent=False)
    pq.register_worker(conn, "host:clon", 7, allow_concurrent=True)


def test_export_requeue_remove(db: Path, tmp_path: Path) -> None:
    conn = pq.connect(db)
    for func in ("func_00101000", "func_00102000"):
        pq.enqueue(conn, func, "x", size=100)
        pq.claim_job(conn, "w")
    pq.finish_job(
        conn, "func_00101000", pq.JobResult(base_score=9, best_score=0, best_source="cero")
    )
    pq.finish_job(
        conn, "func_00102000", pq.JobResult(base_score=9, best_score=4, best_source="cuatro")
    )
    out = tmp_path / "out"
    assert run(db, "export", str(out)) == 0
    assert [p.name for p in out.iterdir()] == ["func_00101000.c"]
    assert run(db, "requeue", "--improved") == 0
    assert rows(db)["func_00102000"]["status"] == "queued"
    assert rows(db)["func_00102000"]["draft"] == "cuatro"
    assert run(db, "remove", "--finished") == 0
    assert set(rows(db)) == {"func_00102000"}
    with pytest.raises(SystemExit):
        run(db, "remove")


def test_parse_until_is_in_future() -> None:
    import time

    deadline = pq.parse_until("00:00")
    assert deadline is not None and deadline > time.monotonic()
    assert pq.parse_until(None) is None
