"""Capa mínima de base de datos para reclamos (Postgres compartido o SQLite local).

Si TWINSANITY_DB_URL está definida (y no se fuerza una ruta SQLite explícita),
usa PostgreSQL vía psycopg; si falla o falta psycopg, lanza RuntimeError sin
degradar silenciosamente a SQLite.
"""

from __future__ import annotations

import os
import sqlite3
from collections.abc import Iterator, Sequence
from contextlib import contextmanager
from pathlib import Path
from typing import Any


class DBConnection:
    def __init__(self, backend: str, raw: Any) -> None:
        self.backend = backend  # "postgres" | "sqlite"
        self.raw = raw

    def _adapt(self, sql: str) -> str:
        if self.backend == "postgres":
            return sql.replace("?", "%s")
        return sql

    def execute(self, sql: str, params: Sequence[Any] = ()) -> Any:
        adapted = self._adapt(sql)
        if self.backend == "postgres":
            if params:
                return self.raw.execute(adapted, tuple(params))
            return self.raw.execute(adapted)
        return self.raw.execute(adapted, tuple(params))

    def fetchall(self, sql: str, params: Sequence[Any] = ()) -> list[dict[str, Any]]:
        cur = self.execute(sql, params)
        rows = cur.fetchall()
        if self.backend == "postgres":
            return [dict(r) for r in rows]
        return [dict(r) for r in rows]

    def fetchone(self, sql: str, params: Sequence[Any] = ()) -> dict[str, Any] | None:
        cur = self.execute(sql, params)
        row = cur.fetchone()
        return dict(row) if row is not None else None

    @contextmanager
    def transaction(self) -> Iterator[DBConnection]:
        if self.backend == "postgres":
            with self.raw.transaction():
                yield self
        else:
            self.raw.execute("BEGIN IMMEDIATE")
            try:
                yield self
                self.raw.commit()
            except Exception:
                self.raw.rollback()
                raise

    @contextmanager
    def exclusive_transaction(self) -> Iterator[DBConnection]:
        if self.backend == "postgres":
            with self.raw.transaction():
                self.raw.execute("LOCK TABLE claims IN SHARE ROW EXCLUSIVE MODE")
                yield self
        else:
            self.raw.execute("BEGIN EXCLUSIVE")
            try:
                yield self
                self.raw.commit()
            except Exception:
                self.raw.rollback()
                raise

    def close(self) -> None:
        self.raw.close()


def get_db_url() -> str | None:
    val = os.environ.get("TWINSANITY_DB_URL", "").strip()
    return val or None


def connect(db_path: Path | None = None, db_url: str | None = None) -> DBConnection:
    url = db_url if db_url is not None else (get_db_url() if db_path is None else None)
    if url:
        try:
            import psycopg  # type: ignore[import-not-found]
            from psycopg.rows import dict_row  # type: ignore[import-not-found]
        except ImportError as exc:
            raise RuntimeError(
                "TWINSANITY_DB_URL está definida pero falta 'psycopg'. "
                "Instala con: uv sync --extra pg"
            ) from exc
        try:
            conn = psycopg.connect(url, row_factory=dict_row, connect_timeout=5)
        except Exception as exc:
            raise RuntimeError(f"No se pudo conectar a Postgres ({url}): {exc}") from exc
        return DBConnection("postgres", conn)

    if db_path is None:
        raise ValueError("Se requiere db_path cuando TWINSANITY_DB_URL no está definida")
    db_path.parent.mkdir(parents=True, exist_ok=True)
    sconn = sqlite3.connect(db_path, timeout=30, isolation_level=None)
    sconn.row_factory = sqlite3.Row
    sconn.execute("PRAGMA journal_mode=DELETE")
    return DBConnection("sqlite", sconn)
