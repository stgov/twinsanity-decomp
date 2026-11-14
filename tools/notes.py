#!/usr/bin/env python3
"""Gestión de notas sin conflictos (un archivo por nota en docs/notes/) + índice FTS5 local.

Uso:
    tools/notes.py add --topic cop1 --kind gotcha --title "..." [--target func_X] [--body "..."]
    tools/notes.py search "COP1" [--topic cop1] [--limit 10]
    tools/notes.py list [--topic cop1] [--limit 20]
    tools/notes.py show <slug>
    tools/notes.py import-md docs/NOTES.md
"""

from __future__ import annotations

import argparse
import os
import re
import sqlite3
import subprocess
import sys
from datetime import UTC, datetime
from pathlib import Path

import yaml

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_NOTES_DIR = ROOT / "docs" / "notes"
DEFAULT_DB_PATH = ROOT / "build" / "notes.db"
VALID_KINDS = ("finding", "hypothesis", "gotcha", "decision")

DATE_ENTRY_RE = re.compile(r"^- (\d{4}-\d{2}-\d{2})\s+[—-]\s+(.+)$")


def _slugify(text: str, max_len: int = 48) -> str:
    slug = re.sub(r"[^a-z0-9]+", "-", text.lower()).strip("-")
    return slug[:max_len].rstrip("-") or "nota"


def _current_author() -> str:
    res = subprocess.run(
        ["git", "branch", "--show-current"], capture_output=True, text=True, cwd=ROOT
    )
    return res.stdout.strip() or os.environ.get("USER", "desconocido")


def parse_note_file(path: Path) -> dict[str, str]:
    raw = path.read_text(encoding="utf-8")
    meta: dict[str, str] = {}
    body = raw
    if raw.startswith("---\n"):
        end = raw.find("\n---\n", 4)
        if end != -1:
            loaded = yaml.safe_load(raw[4:end]) or {}
            if isinstance(loaded, dict):
                meta = {str(k): "" if v is None else str(v) for k, v in loaded.items()}
            body = raw[end + 5 :].strip()
    return {
        "slug": path.stem,
        "title": meta.get("title", path.stem),
        "topic": meta.get("topic", "general"),
        "kind": meta.get("kind", "finding"),
        "target": meta.get("target", ""),
        "author": meta.get("author", ""),
        "date": meta.get("date", ""),
        "body": body,
        "path": str(path),
    }


def _needs_rebuild(notes_dir: Path, db_path: Path) -> bool:
    if not db_path.is_file():
        return True
    db_mtime = db_path.stat().st_mtime
    md_files = list(notes_dir.glob("*.md")) if notes_dir.is_dir() else []
    if any(p.stat().st_mtime > db_mtime for p in md_files):
        return True
    try:
        conn = sqlite3.connect(db_path)
        count = conn.execute("SELECT count(*) FROM notes_fts").fetchone()[0]
        conn.close()
        return count != len(md_files)
    except sqlite3.Error:
        return True


def ensure_index(notes_dir: Path = DEFAULT_NOTES_DIR, db_path: Path = DEFAULT_DB_PATH) -> Path:
    if not _needs_rebuild(notes_dir, db_path):
        return db_path
    db_path.parent.mkdir(parents=True, exist_ok=True)
    if db_path.exists():
        db_path.unlink()
    conn = sqlite3.connect(db_path)
    with conn:
        conn.execute(
            """
            CREATE VIRTUAL TABLE notes_fts USING fts5(
                slug, title, topic, kind, target, author, date, body, path UNINDEXED
            )
            """
        )
        if notes_dir.is_dir():
            for md in sorted(notes_dir.glob("*.md")):
                note = parse_note_file(md)
                conn.execute(
                    """
                    INSERT INTO notes_fts(
                        slug, title, topic, kind, target, author, date, body, path
                    )
                    VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)
                    """,
                    (
                        note["slug"],
                        note["title"],
                        note["topic"],
                        note["kind"],
                        note["target"],
                        note["author"],
                        note["date"],
                        note["body"],
                        note["path"],
                    ),
                )
    conn.close()
    return db_path


def add_note(
    notes_dir: Path,
    *,
    topic: str,
    kind: str,
    title: str,
    body: str,
    target: str = "",
    author: str | None = None,
    date_str: str | None = None,
    unique_suffix: bool = True,
) -> Path:
    if kind not in VALID_KINDS:
        raise ValueError(f"kind inválido: {kind} (usa {', '.join(VALID_KINDS)})")
    notes_dir.mkdir(parents=True, exist_ok=True)
    now = datetime.now(UTC)
    date_val = date_str or now.strftime("%Y-%m-%d")
    slug = _slugify(title)
    base_name = f"{date_val}-{slug}"
    candidate = notes_dir / f"{base_name}.md"
    if candidate.exists() and unique_suffix:
        stamp = now.strftime("%H%M%S")
        candidate = notes_dir / f"{base_name}-{stamp}.md"
        idx = 2
        while candidate.exists():
            candidate = notes_dir / f"{base_name}-{stamp}-{idx}.md"
            idx += 1

    fm = {
        "topic": topic,
        "kind": kind,
        "target": target or None,
        "author": author or _current_author(),
        "date": date_val,
        "title": title,
    }
    fm_yaml = yaml.safe_dump(fm, sort_keys=False, allow_unicode=True).strip()
    content = f"---\n{fm_yaml}\n---\n\n{body.strip()}\n"
    candidate.write_text(content, encoding="utf-8")
    return candidate


def _infer_topic(title: str, body: str) -> str:
    txt = f"{title} {body}".lower()
    if "pal" in txt:
        return "pal"
    if "cop1" in txt or "mtc1" in txt or "li.s" in txt:
        return "cop1"
    if "linker" in txt or "bss" in txt or "elf" in txt or "sha1" in txt:
        return "linker"
    if "ee-gcc" in txt or "cc1" in txt or "-fopt-stack" in txt or "compil" in txt:
        return "compiler"
    if "vtable" in txt or "dtor" in txt or "thunk" in txt:
        return "vtable"
    if "agente" in txt or "fn_db" in txt or "promote" in txt:
        return "workflow"
    return "decomp"


def import_markdown(
    md_path: Path, notes_dir: Path = DEFAULT_NOTES_DIR, author: str = "legacy-import"
) -> int:
    lines = md_path.read_text(encoding="utf-8").splitlines()
    entries: list[tuple[str, str, str, list[str]]] = []
    current: tuple[str, str, str, list[str]] | None = None
    legacy_lines: list[str] = []

    for line in lines:
        m = DATE_ENTRY_RE.match(line)
        if m:
            if current is not None:
                entries.append(current)
            date_s, rest = m.group(1), m.group(2).strip()
            title = rest.split("—", 1)[0].strip().rstrip("—").strip()
            current = (date_s, title or rest[:60], _infer_topic(rest, ""), [rest])
            continue
        if line.startswith("## "):
            if current is not None:
                entries.append(current)
                current = None
            legacy_lines.append(line)
            continue
        if current is not None:
            current[3].append(line)
        elif line.strip() and not line.startswith("# ") and not line.startswith("Formato:"):
            legacy_lines.append(line)

    if current is not None:
        entries.append(current)

    created = 0
    for idx, (date_s, title, topic, body_lines) in enumerate(entries, start=1):
        body = "\n".join(body_lines).strip()
        slug = _slugify(title)
        dest = notes_dir / f"{date_s}-{idx:02d}-{slug}.md"
        notes_dir.mkdir(parents=True, exist_ok=True)
        fm = {
            "topic": topic,
            "kind": "finding",
            "target": None,
            "author": author,
            "date": date_s,
            "title": title,
        }
        fm_yaml = yaml.safe_dump(fm, sort_keys=False, allow_unicode=True).strip()
        dest.write_text(f"---\n{fm_yaml}\n---\n\n{body}\n", encoding="utf-8")
        created += 1

    if legacy_lines:
        dest = notes_dir / "2026-10-14-00-legacy-notes.md"
        notes_dir.mkdir(parents=True, exist_ok=True)
        fm = {
            "topic": "legacy",
            "kind": "finding",
            "target": None,
            "author": author,
            "date": "2026-10-14",
            "title": "Notas heredadas sin fecha",
        }
        fm_yaml = yaml.safe_dump(fm, sort_keys=False, allow_unicode=True).strip()
        body = "\n".join(legacy_lines).strip()
        dest.write_text(f"---\n{fm_yaml}\n---\n\n{body}\n", encoding="utf-8")
        created += 1

    return created


def search_notes(
    query: str,
    *,
    notes_dir: Path = DEFAULT_NOTES_DIR,
    db_path: Path = DEFAULT_DB_PATH,
    topic: str | None = None,
    limit: int = 10,
) -> list[dict[str, str]]:
    ensure_index(notes_dir, db_path)
    conn = sqlite3.connect(db_path)
    conn.row_factory = sqlite3.Row
    sql = (
        "SELECT slug, title, topic, kind, target, date, path, "
        "snippet(notes_fts, 7, '[', ']', '...', 18) AS frag "
        "FROM notes_fts WHERE notes_fts MATCH ?"
    )
    params: list[object] = [query]
    if topic:
        sql += " AND topic = ?"
        params.append(topic)
    sql += " ORDER BY rank LIMIT ?"
    params.append(limit)
    try:
        rows = conn.execute(sql, params).fetchall()
    except sqlite3.OperationalError:
        like = f"%{query}%"
        sql_fb = (
            "SELECT slug, title, topic, kind, target, date, path, "
            "substr(body, 1, 140) AS frag FROM notes_fts "
            "WHERE (title LIKE ? OR body LIKE ?)"
        )
        fb_params: list[object] = [like, like]
        if topic:
            sql_fb += " AND topic = ?"
            fb_params.append(topic)
        sql_fb += " LIMIT ?"
        fb_params.append(limit)
        rows = conn.execute(sql_fb, fb_params).fetchall()
    conn.close()
    return [dict(r) for r in rows]


def build_parser() -> argparse.ArgumentParser:
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--notes-dir", type=Path, default=DEFAULT_NOTES_DIR)
    p.add_argument("--db", type=Path, default=DEFAULT_DB_PATH)
    sub = p.add_subparsers(dest="cmd", required=True)

    p_add = sub.add_parser("add", help="Crear una nota nueva en docs/notes/")
    p_add.add_argument("--topic", required=True)
    p_add.add_argument("--kind", choices=VALID_KINDS, default="finding")
    p_add.add_argument("--title", required=True)
    p_add.add_argument("--target", default="")
    p_add.add_argument("--body", default="")

    p_search = sub.add_parser("search", help="Buscar notas con FTS5")
    p_search.add_argument("query")
    p_search.add_argument("--topic")
    p_search.add_argument("--limit", type=int, default=10)

    p_list = sub.add_parser("list", help="Listar notas")
    p_list.add_argument("--topic")
    p_list.add_argument("--limit", type=int, default=20)

    p_show = sub.add_parser("show", help="Mostrar una nota por slug")
    p_show.add_argument("slug")

    p_imp = sub.add_parser("import-md", help="Importar entradas de un NOTES.md")
    p_imp.add_argument("path", type=Path)

    return p


def main(argv: list[str] | None = None) -> int:
    args = build_parser().parse_args(argv)
    if args.cmd == "add":
        body = args.body
        if body == "-":
            body = sys.stdin.read()
        path = add_note(
            args.notes_dir,
            topic=args.topic,
            kind=args.kind,
            title=args.title,
            body=body or args.title,
            target=args.target,
        )
        print(path.relative_to(ROOT) if path.is_relative_to(ROOT) else path)
        return 0

    if args.cmd == "search":
        hits = search_notes(
            args.query,
            notes_dir=args.notes_dir,
            db_path=args.db,
            topic=args.topic,
            limit=args.limit,
        )
        if not hits:
            print("Sin coincidencias.")
            return 0
        for h in hits:
            rel = Path(h["path"])
            rel_s = str(rel.relative_to(ROOT)) if rel.is_relative_to(ROOT) else str(rel)
            print(f"[{h['topic']}/{h['kind']}] {h['title']} ({rel_s})")
            if h.get("frag"):
                print(f"  {h['frag'].replace(chr(10), ' ')}")
        return 0

    if args.cmd == "list":
        files = sorted(args.notes_dir.glob("*.md"), reverse=True) if args.notes_dir.is_dir() else []
        shown = 0
        for md in files:
            note = parse_note_file(md)
            if args.topic and note["topic"] != args.topic:
                continue
            tag = f"{note['date']} [{note['topic']}/{note['kind']}]"
            print(f"{tag} {note['slug']} — {note['title']}")
            shown += 1
            if shown >= args.limit:
                break
        return 0

    if args.cmd == "show":
        matches = list(args.notes_dir.glob(f"*{args.slug}*.md")) if args.notes_dir.is_dir() else []
        if not matches:
            print(f"No existe nota para '{args.slug}'", file=sys.stderr)
            return 1
        print(matches[0].read_text(encoding="utf-8"))
        return 0

    if args.cmd == "import-md":
        count = import_markdown(args.path, notes_dir=args.notes_dir)
        print(f"Importadas {count} notas en {args.notes_dir}.")
        return 0

    return 1


if __name__ == "__main__":
    raise SystemExit(main())
