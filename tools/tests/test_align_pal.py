from __future__ import annotations

from pathlib import Path

from tools.align_pal import cpp_names, load_pal


def test_cpp_names_qualifies_methods(tmp_path: Path) -> None:
    (tmp_path / "a.h").write_text(
        "class Pool\n{\npublic:\n"
        "    void Reset(u32 entry) RETAIL(FUN_00141b38);\n"
        "    ~Pool() RETAIL(FUN_00141c00);\n"
        "};\n"
        "Renderer** RendererPoolFirst(RendererPool* pool) RETAIL(FUN_001a6078);\n"
        "void Thing::Run(int (*cb)(int)) const RETAIL_N32(FUN_00200000);\n",
        encoding="utf-8",
    )
    names = cpp_names(tmp_path)
    assert names[0x00141B38] == "Pool_Reset"
    assert names[0x00141C00] == "Pool_dtor"
    assert names[0x001A6078] == "RendererPoolFirst"
    assert names[0x00200000] == "Thing_Run"


def test_load_pal_keeps_symbol_names_and_suffixes_cpp_duplicates(tmp_path: Path) -> None:
    syms = tmp_path / "syms.txt"
    syms.write_text(
        "Render = 0x00100000; // type:func\n"
        "FUN_00100010 = 0x00100010; // type:func\n"
        "FUN_00100020 = 0x00100020; // type:func\n"
        "FUN_00100030 = 0x00100030; // type:func\n",
        encoding="utf-8",
    )
    cpp = tmp_path / "cpp"
    cpp.mkdir()
    (cpp / "b.cpp").write_text(
        "void Render() RETAIL(FUN_00100010);\nvoid Draw() RETAIL(FUN_00100020);\n",
        encoding="utf-8",
    )
    rows = load_pal(syms, cpp)
    assert [r[1] for r in rows] == ["Render", "Render_00100010", "Draw", "FUN_00100030"]
    assert [r[2] for r in rows] == [16, 16, 16, None]
