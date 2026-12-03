"""Capa mínima de base de datos SQLite para reclamos y la cola de permuter.

La base compartida es un archivo SQLite (`/git-auxiliares/claims.db` en el contenedor).
Para unos pocos agentes en una sola máquina basta; las escrituras usan transacciones
`IMMEDIATE`/`EXCLUSIVE` con `timeout=30` para serializarse entre clones.
"""

from __future__ import annotations

import sqlite3
from collections.abc import Iterator, Sequence
from contextlib import contextmanager
from pathlib import Path
from typing import Any


class DBConnection:
    def __init__(self, raw: sqlite3.Connection) -> None:
        self.raw = raw

    def execute(self, sql: str, params: Sequence[Any] = ()) -> sqlite3.Cursor:
        return self.raw.execute(sql, tuple(params))

    def fetchall(self, sql: str, params: Sequence[Any] = ()) -> list[dict[str, Any]]:
        return [dict(r) for r in self.execute(sql, params).fetchall()]

    def fetchone(self, sql: str, params: Sequence[Any] = ()) -> dict[str, Any] | None:
        row = self.execute(sql, params).fetchone()
        return dict(row) if row is not None else None

    @contextmanager
    def _tx(self, mode: str) -> Iterator[DBConnection]:
        self.raw.execute(f"BEGIN {mode}")
        try:
            yield self
            self.raw.commit()
        except BaseException:
            self.raw.rollback()
            raise

    def transaction(self) -> Any:
        return self._tx("IMMEDIATE")

    def exclusive_transaction(self) -> Any:
        return self._tx("EXCLUSIVE")

    def close(self) -> None:
        self.raw.close()


def connect(db_path: Path) -> DBConnection:
    db_path.parent.mkdir(parents=True, exist_ok=True)
    sconn = sqlite3.connect(db_path, timeout=30, isolation_level=None)
    sconn.row_factory = sqlite3.Row
    sconn.execute("PRAGMA journal_mode=DELETE")
    return DBConnection(sconn)
