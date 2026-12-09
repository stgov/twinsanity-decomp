from __future__ import annotations

import json
from pathlib import Path

from tools.apply_batch import apply_batch, load_candidates, sanitize_snippet_for_file


def test_load_candidates_dict_and_list(tmp_path: Path) -> None:
    p_dict = tmp_path / "dict.json"
    p_dict.write_text(
        json.dumps({"func_00100000": "void func_00100000(void) {}\n"}),
        encoding="utf-8",
    )
    p_list = tmp_path / "list.json"
    p_list.write_text(
        json.dumps(
            [
                ["func_00100010", "int func_00100010(void) { return 0; }\n"],
                ["func_00100000", "void func_00100000(void) { /* updated */ }\n"],
            ]
        ),
        encoding="utf-8",
    )

    loaded = load_candidates([p_dict, p_list])
    assert loaded == [
        ("func_00100000", "void func_00100000(void) { /* updated */ }\n"),
        ("func_00100010", "int func_00100010(void) { return 0; }\n"),
    ]


def test_sanitize_snippet_strips_duplicate_externs_and_protos() -> None:
    existing_file = (
        "extern char D_002E79D8[];\nint func_001E7788(int);\nvoid func_00100000(void) {\n}\n"
    )
    snippet = (
        "extern u8 D_002E79D8[];\n"
        "extern int D_NEW_SYM;\n"
        "s8 func_001E7788(u32 a);\n"
        "void func_00200000(void) {\n"
        "    D_NEW_SYM = 1;\n"
        "}\n"
    )
    cleaned = sanitize_snippet_for_file(existing_file, snippet)
    assert "D_002E79D8" not in cleaned
    assert "func_001E7788" not in cleaned
    assert "extern int D_NEW_SYM;\n" in cleaned
    assert "void func_00200000(void)" in cleaned


def test_apply_batch_no_verify_preserves_struct_and_strips_dups(tmp_path: Path) -> None:
    src_cod = tmp_path / "src" / "cod"
    src_cod.mkdir(parents=True)
    c_file = src_cod / "011038.c"
    c_file.write_text(
        'extern char D_002EFF00[];\nINCLUDE_ASM("asm/nonmatchings/cod/011038", func_00110000);\n',
        encoding="utf-8",
    )
    snippet = (
        "struct Foo {\n"
        "    int x;\n"
        "};\n"
        "extern char D_002EFF00[];\n"
        "void func_00110000(struct Foo *f) {\n"
        "    f->x = 0;\n"
        "}\n"
    )
    res = apply_batch(
        [("func_00110000", snippet)],
        verify=False,
        src_cod_dir=src_cod,
        db_path=tmp_path / "missing.db",
    )
    assert res == ["func_00110000"]
    out = c_file.read_text(encoding="utf-8")
    assert out.count("extern char D_002EFF00[];") == 1
    assert "struct Foo" in out
    assert "INCLUDE_ASM" not in out


NM_FILE = (
    "int x;\n"
    "#ifdef NON_MATCHING\n"
    "extern int D_1;\n"
    "void func_1(void) { D_1 = 0; }\n"
    "#else\n"
    'INCLUDE_ASM("asm/nonmatchings/cod/a", func_1);\n'
    "#endif\n"
    'INCLUDE_ASM("asm/nonmatchings/cod/a", func_2);\n'
)


def test_replace_include_asm_swallows_nonmatching_block() -> None:
    from tools.apply_batch import _replace_include_asm

    out = _replace_include_asm(NM_FILE, "func_1", "void func_1(void) { }")
    assert "#ifdef" not in out and "#endif" not in out
    assert out.startswith("int x;\nvoid func_1(void) { }\nINCLUDE_ASM")


def test_sanitize_ignores_decls_only_inside_nonmatching_blocks() -> None:
    clean = sanitize_snippet_for_file(NM_FILE, "extern int D_1;\nvoid func_2(void) {}", "func_2")
    assert "extern int D_1;" in clean  # en el build normal D_1 no está declarado


def test_sanitize_snippet_strips_decls_h_symbols() -> None:
    shared_decls = "extern char D_002F0008[];\nint func_0015D178();\n"
    snippet = (
        "extern char D_002F0008[];\n"
        "int func_0015D178(int a);\n"
        "extern int D_LOCAL_NEW;\n"
        "void func_00200000(void) {\n"
        "    D_LOCAL_NEW = func_0015D178(0);\n"
        "}\n"
    )
    cleaned = sanitize_snippet_for_file(
        '#include "common.h"\n', snippet, shared_decls_text=shared_decls
    )
    assert "extern char D_002F0008[];" not in cleaned
    assert "int func_0015D178(int a);" not in cleaned
    assert "extern int D_LOCAL_NEW;\n" in cleaned
    assert "void func_00200000(void)" in cleaned
