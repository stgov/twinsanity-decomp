"""Tests para tools/notes.py."""

from __future__ import annotations

from pathlib import Path

from tools import notes


def test_add_and_search_fts5(tmp_path: Path) -> None:
    notes_dir = tmp_path / "notes"
    db_path = tmp_path / "notes.db"

    p1 = notes.add_note(
        notes_dir,
        topic="cop1",
        kind="gotcha",
        title="Hazard mtc1 requiere nop",
        body="cc1 omite nop tras mtc1 cuando el siguiente opcode lee el FPR.",
        target="func_00101288",
        author="agent/test",
        date_str="2026-11-14",
    )
    p2 = notes.add_note(
        notes_dir,
        topic="linker",
        kind="finding",
        title="Alineacion bss",
        body="dlabel alinea a 128 bytes.",
        author="agent/test",
        date_str="2026-11-14",
    )
    assert p1.is_file() and p2.is_file() and p1 != p2

    hits = notes.search_notes("mtc1", notes_dir=notes_dir, db_path=db_path)
    assert len(hits) == 1
    assert hits[0]["topic"] == "cop1"
    assert hits[0]["target"] == "func_00101288"

    # Añadir otra nota debe invalidar y reconstruir el índice automáticamente
    notes.add_note(
        notes_dir,
        topic="cop1",
        kind="finding",
        title="Otra nota COP1",
        body="Prueba de reconstruccion de indice FTS5.",
        author="agent/test",
        date_str="2026-11-14",
    )
    hits2 = notes.search_notes("reconstruccion", notes_dir=notes_dir, db_path=db_path)
    assert len(hits2) == 1


def test_import_md_splits_dated_and_legacy(tmp_path: Path) -> None:
    md = tmp_path / "NOTES.md"
    md.write_text(
        "# Notas\n\n"
        "- 2026-10-14 — Hashes —\n"
        "  - detalle 1\n"
        "- 2026-10-16 — Compilador ee-gcc —\n"
        "  - detalle 2\n"
        "## Aviso\n\n"
        "- nota sin fecha\n",
        encoding="utf-8",
    )
    notes_dir = tmp_path / "notes"
    count = notes.import_markdown(md, notes_dir=notes_dir)
    assert count == 3
    files = sorted(p.name for p in notes_dir.glob("*.md"))
    assert any("legacy-notes" in f for f in files)
