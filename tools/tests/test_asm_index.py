from __future__ import annotations

from pathlib import Path

from tools import asm_index


def test_normalize_abstracts_numbers_and_targets() -> None:
    a, e, callee, consts = asm_index.normalize("lw", "v0,36(v1)")
    assert a == "lw v0,N(v1)"
    assert e == "lw v0,36(v1)"
    assert callee is None and consts == ["36"]

    a, _, callee, _ = asm_index.normalize("jal", "208008 <func_00208008>")
    assert a == "jal F" and callee == "func_00208008"

    a, e, _, _ = asm_index.normalize("bne", "v0,v1,129ef0 <Foo+0x60>")
    assert a == e == "bne v0,v1,L"


def test_same_code_different_addresses_same_shape() -> None:
    seq1 = [("addiu", "sp,sp,-16"), ("beqz", "a0,100 <f+0x8>"), ("jr", "ra")]
    seq2 = [("addiu", "sp,sp,-16"), ("beqz", "a0,200 <g+0x8>"), ("jr", "ra")]
    f1, s1, _ = asm_index.features(seq1)
    f2, s2, _ = asm_index.features(seq2)
    assert s1 == s2 and f1 == f2
    _, s3, _ = asm_index.features([("addiu", "sp,sp,-16"), ("jr", "ra")])
    assert s3 != s1


def test_c_sources_finds_oneliners_kr_and_preamble(tmp_path: Path, monkeypatch) -> None:
    src = tmp_path / "src"
    src.mkdir()
    (src / "a.c").write_text(
        'INCLUDE_ASM("asm/x", func_1);\n'
        "\n"
        "extern char D_1[]; int *func_2(int *a) { a[0] = (int)D_1; return a; }\n"
        "\n"
        "struct S_3 { int x; };\n"
        "void func_3(struct S_3 *s) {\n"
        "    /* } en comentario */\n"
        "    if (s) { s->x = '}'; }\n"
        "}\n"
        "void func_4(a, b)\n"
        "    void *a;\n"
        "    int b;\n"
        "{\n"
        "    return;\n"
        "}\n"
    )
    monkeypatch.setattr(asm_index, "SRC", src)
    monkeypatch.setattr(asm_index, "ROOT", tmp_path)
    found = asm_index.c_sources({"func_1", "func_2", "func_3", "func_4"})
    assert "func_1" not in found
    assert found["func_2"][2].startswith("extern char D_1[];")
    file, line, body = found["func_3"]
    assert file == "src/a.c" and line == 6
    assert body.startswith("struct S_3") and body.rstrip().endswith("}")
    assert "s->x" in body
    assert found["func_4"][2].endswith("return;\n}")
