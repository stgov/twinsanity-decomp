from __future__ import annotations

import configure


def test_build_objdiff_config_units() -> None:
    cfg = configure.build_objdiff_config(
        ["build/src/cod/0CAC90.c.o", "build/src/cod/00CB68.c.o"], expected_dir="expected"
    )
    assert cfg["custom_make"] == "ninja"
    assert cfg["build_target"] is False
    names = [u["name"] for u in cfg["units"]]
    assert names == ["cod/00CB68", "cod/0CAC90"]  # ordenadas
    unit = cfg["units"][0]
    assert unit["base_path"] == "build/src/cod/00CB68.c.o"
    assert unit["target_path"] == "expected/build/src/cod/00CB68.c.o"
    assert unit["metadata"]["source_path"] == "src/cod/00CB68.c"


def test_build_objdiff_config_empty() -> None:
    assert configure.build_objdiff_config([])["units"] == []
