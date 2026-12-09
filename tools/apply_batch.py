#!/usr/bin/env python3
"""Aplica un lote de funciones C candidatas a src/cod/*.c con verificación incremental y en ROM.

Uso:
    tools/apply_batch.py <lote.json> [<lote2.json> ...] [--no-verify]

Formatos JSON admitidos:
    - Diccionario: {"func_00101000": "void func_00101000(void) { ... }"}
    - Lista de pares: [["func_00101000", "void func_00101000(void) { ... }"]]
"""

from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC_COD_DIR = ROOT / "src" / "cod"
DB_PATH = ROOT / "build" / "functions.db"
DECLS_H_PATH = ROOT / "include" / "decls.h"

_EXTERN_DECL_RE = re.compile(
    r"^\s*extern\b[^;{}]*?\b([A-Za-z_][A-Za-z0-9_]*)\s*(?:\[[^\]]*\]|\([^;]*\))?\s*;\s*$"
)
_PROTO_DECL_RE = re.compile(
    r"^\s*(?:[A-Za-z_][A-Za-z0-9_\s\*]+?)\b(func_[0-9A-Fa-f]+)\s*\([^;{}]*\)\s*;\s*$"
)


def load_candidates(paths: list[Path]) -> list[tuple[str, str]]:
    """Carga pares (func_name, source_code) desde uno o más archivos JSON."""
    seen: dict[str, str] = {}
    order: list[str] = []
    for path in paths:
        data = json.loads(path.read_text(encoding="utf-8"))
        items: list[tuple[str, str]] = []
        if isinstance(data, dict):
            items = [(str(k), str(v)) for k, v in data.items()]
        elif isinstance(data, list):
            for entry in data:
                if not isinstance(entry, list | tuple) or len(entry) != 2:
                    raise ValueError(
                        f"Entrada inválida en {path}: se esperaba par [nombre, codigo]"
                    )
                items.append((str(entry[0]), str(entry[1])))
        else:
            raise ValueError(f"Formato JSON no soportado en {path}")

        for name, code in items:
            if name not in seen:
                order.append(name)
            seen[name] = code

    return [(name, seen[name]) for name in order]


# Bloque de función casi igualada (convención NON_MATCHING de la comunidad):
#   #ifdef NON_MATCHING
#   <C>
#   #else
#   INCLUDE_ASM("asm/nonmatchings/cod/X", func_Y);
#   #endif
_NM_BLOCK_RE = re.compile(
    r"^#ifdef NON_MATCHING[^\n]*\n"
    r"(?:(?!^#ifdef NON_MATCHING).)*?"
    r"^#else[^\n]*\n"
    r"(?P<asm>[^\S\n]*INCLUDE_ASM\s*\([^)]*\)\s*;[^\n]*\n)"
    r"^#endif[^\n]*(?:\n|\Z)",
    re.MULTILINE | re.DOTALL,
)


def strip_nonmatching_blocks(file_text: str) -> str:
    """Quita la rama C de los bloques NON_MATCHING (no existe en el build normal)."""
    return _NM_BLOCK_RE.sub(lambda m: m.group("asm"), file_text)


def include_asm_span(file_text: str, name: str) -> tuple[int, int] | None:
    """Rango del INCLUDE_ASM de `name`, incluido su bloque NON_MATCHING si lo tiene."""
    esc = re.escape(name)
    for m in _NM_BLOCK_RE.finditer(file_text):
        if re.search(rf'INCLUDE_ASM\s*\(\s*"[^"]+"\s*,\s*{esc}\s*\)', m.group("asm")):
            return m.start(), m.end()
    pat = re.compile(
        rf'^[^\S\r\n]*INCLUDE_ASM\s*\(\s*"[^"]+"\s*,\s*{esc}\s*\)\s*;[^\S\r\n]*\r?\n?',
        re.MULTILINE,
    )
    m2 = pat.search(file_text)
    return (m2.start(), m2.end()) if m2 else None


def _symbol_declared_in_file(file_text: str, sym: str) -> bool:
    esc = re.escape(sym)
    if re.search(rf"^\s*extern\b[^;{{}}]*\b{esc}\b", file_text, re.MULTILINE):
        return True
    if sym.startswith("func_") and re.search(
        rf"^[A-Za-z_][^\n;{{}}]*\b{esc}\s*\(", file_text, re.MULTILINE
    ):
        return True
    return False


def sanitize_snippet_for_file(
    file_text: str,
    snippet: str,
    name: str | None = None,
    shared_decls_text: str = "",
) -> str:
    """Omite declaraciones extern/prototipos top-level si el símbolo ya existe en `file_text`
    o en `shared_decls_text` (include/decls.h).

    Con `name`, solo cuenta lo declarado ANTES del `INCLUDE_ASM` de esa función: una declaración
    posterior no sirve en ese punto (daba `undeclared` / `used prior to declaration`).
    """
    if name is not None:
        span = include_asm_span(file_text, name)
        if span:
            file_text = file_text[: span[0]]
    file_text = strip_nonmatching_blocks(file_text)
    out_lines: list[str] = []
    brace_depth = 0

    for line in snippet.splitlines(keepends=True):
        stripped = line.strip()
        if brace_depth == 0:
            sym: str | None = None
            m_ext = _EXTERN_DECL_RE.match(stripped)
            if m_ext:
                sym = m_ext.group(1)
            else:
                m_proto = _PROTO_DECL_RE.match(stripped)
                if m_proto:
                    sym = m_proto.group(1)

            if sym is not None and (
                _symbol_declared_in_file(file_text, sym)
                or (shared_decls_text and _symbol_declared_in_file(shared_decls_text, sym))
            ):
                continue

        if "{" in line or "}" in line:
            brace_depth += line.count("{") - line.count("}")

        out_lines.append(line)

    return "".join(out_lines).lstrip("\r\n")


def _find_target_file(name: str, src_cod_dir: Path = SRC_COD_DIR) -> Path | None:
    pat = re.compile(rf'INCLUDE_ASM\s*\(\s*"[^"]+"\s*,\s*{re.escape(name)}\s*\)\s*;')
    for c_path in sorted(src_cod_dir.glob("*.c")):
        if pat.search(c_path.read_text(encoding="utf-8")):
            return c_path
    return None


def _replace_include_asm(file_text: str, name: str, clean_snippet: str) -> str:
    """Sustituye el INCLUDE_ASM (o el bloque NON_MATCHING entero) de `name` por el C igualado."""
    span = include_asm_span(file_text, name)
    if span is None:
        raise RuntimeError(f"INCLUDE_ASM de {name} no encontrado")
    start, end = span
    body = clean_snippet.rstrip() + "\n"
    if not file_text[start:end].endswith("\n"):
        body = body.rstrip("\n")
    return file_text[:start] + body + file_text[end:]


def _ensure_build_ninja() -> None:
    if not (ROOT / "build.ninja").is_file():
        subprocess.run(["uv", "run", "python", "configure.py"], cwd=ROOT, check=True)


def _compile_object(c_path: Path) -> bool:
    _ensure_build_ninja()
    rel_c = c_path.relative_to(ROOT)
    obj_target = (Path("build") / rel_c).with_suffix(".o").as_posix()
    res = subprocess.run(["ninja", obj_target], cwd=ROOT, capture_output=True, text=True)
    return res.returncode == 0


def _make_build_verify() -> bool:
    res = subprocess.run(["make", "build", "verify"], cwd=ROOT, capture_output=True, text=True)
    return res.returncode == 0


def _mark_matched_in_db(names: list[str], db_path: Path = DB_PATH) -> None:
    if not names or not db_path.is_file():
        return
    try:
        from tools.fn_db import open_db
    except ModuleNotFoundError:
        from fn_db import open_db  # type: ignore[no-redef]

    conn = open_db(db_path)
    try:
        with conn:
            for name in names:
                conn.execute(
                    """
                    UPDATE functions
                    SET status = 'matched',
                        claimed_by = NULL,
                        claimed_at = NULL,
                        attempts = attempts + 1
                    WHERE name = ?
                    """,
                    (name,),
                )
    finally:
        conn.close()


def apply_batch(
    candidates: list[tuple[str, str]],
    verify: bool = True,
    src_cod_dir: Path = SRC_COD_DIR,
    db_path: Path = DB_PATH,
    decls_path: Path | None = None,
) -> list[str]:
    """Aplica candidatos por archivo C, compila objetos y verifica ROM completa."""
    if decls_path is None and src_cod_dir == SRC_COD_DIR:
        decls_path = DECLS_H_PATH
    shared_decls = (
        decls_path.read_text(encoding="utf-8") if (decls_path and decls_path.is_file()) else ""
    )

    by_file: dict[Path, list[tuple[str, str]]] = {}
    missing: list[str] = []

    for name, code in candidates:
        c_path = _find_target_file(name, src_cod_dir=src_cod_dir)
        if c_path is None:
            missing.append(name)
            continue
        by_file.setdefault(c_path, []).append((name, code))

    for name in missing:
        print(f"AVISO: no se encontró INCLUDE_ASM para {name}", file=sys.stderr)

    if not by_file:
        return []

    orig_texts: dict[Path, str] = {c_path: c_path.read_text(encoding="utf-8") for c_path in by_file}
    compiled_entries: list[tuple[Path, str, str]] = []

    # 1. Aplicar y compilar por archivo (.o)
    for c_path, items in by_file.items():
        cur_text = orig_texts[c_path]
        decls_for_file = shared_decls if '#include "common.h"' in cur_text else ""
        for name, code in items:
            clean = sanitize_snippet_for_file(
                cur_text, code, name, shared_decls_text=decls_for_file
            )
            cur_text = _replace_include_asm(cur_text, name, clean)
        c_path.write_text(cur_text, encoding="utf-8")

        if not verify or _compile_object(c_path):
            for name, code in items:
                compiled_entries.append((c_path, name, code))
            continue

        # Fallback por candidato dentro del mismo .c
        print(
            f"Fallo compilación de lote en {c_path.relative_to(ROOT)}; probando 1 a 1...",
            file=sys.stderr,
        )
        good_text = orig_texts[c_path]
        c_path.write_text(good_text, encoding="utf-8")
        for name, code in items:
            clean = sanitize_snippet_for_file(
                good_text, code, name, shared_decls_text=decls_for_file
            )
            cand_text = _replace_include_asm(good_text, name, clean)
            c_path.write_text(cand_text, encoding="utf-8")
            if _compile_object(c_path):
                good_text = cand_text
                compiled_entries.append((c_path, name, code))
            else:
                c_path.write_text(good_text, encoding="utf-8")
                print(f"  RECHAZADA al compilar .o: {name}", file=sys.stderr)

    if not compiled_entries:
        return []

    if not verify:
        verified = [name for _, name, _ in compiled_entries]
        _mark_matched_in_db(verified, db_path=db_path)
        return verified

    # 2. Verificación completa de SHA1 en lote
    if _make_build_verify():
        verified = [name for _, name, _ in compiled_entries]
        _mark_matched_in_db(verified, db_path=db_path)
        print(f"VERIFICADAS EN LOTE ({len(verified)}): {', '.join(verified)}")
        return verified

    # 3. Fallback 1 a 1 con make build verify para aislar falsos positivos
    print(
        "El lote completo no coincidió en make verify; aislando función por función...",
        file=sys.stderr,
    )
    for c_path, orig in orig_texts.items():
        c_path.write_text(orig, encoding="utf-8")

    verified = []
    for c_path, name, code in compiled_entries:
        prev_text = c_path.read_text(encoding="utf-8")
        decls_for_file = shared_decls if '#include "common.h"' in prev_text else ""
        clean = sanitize_snippet_for_file(prev_text, code, name, shared_decls_text=decls_for_file)
        c_path.write_text(_replace_include_asm(prev_text, name, clean), encoding="utf-8")
        if _make_build_verify():
            verified.append(name)
            print(f"  VERIFICADA: {name} ({c_path.relative_to(ROOT)})")
        else:
            c_path.write_text(prev_text, encoding="utf-8")
            print(f"  DESCARTADA en verify: {name} ({c_path.relative_to(ROOT)})", file=sys.stderr)

    _mark_matched_in_db(verified, db_path=db_path)
    return verified


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("json_files", nargs="+", type=Path, help="Archivos JSON con candidatos")
    parser.add_argument(
        "--no-verify",
        action="store_true",
        help="Aplicar sin compilar .o ni ejecutar make build verify",
    )
    return parser


def main(argv: list[str] | None = None) -> int:
    parser = build_parser()
    args = parser.parse_args(argv)
    candidates = load_candidates(args.json_files)
    print(f"Cargados {len(candidates)} candidatos.")
    try:
        from tools.claims import enforce
    except ModuleNotFoundError:
        from claims import enforce  # type: ignore[no-redef]

    enforce(sorted(name for name, _ in candidates))  # el lote entero, dentro de tus reclamos
    verified = apply_batch(candidates, verify=not args.no_verify)
    print(f"Total aplicadas y verificadas: {len(verified)} / {len(candidates)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
