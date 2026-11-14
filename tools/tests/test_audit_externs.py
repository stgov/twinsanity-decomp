from __future__ import annotations

from pathlib import Path

from tools.audit_externs import scan_externs, summarize


def test_scan_and_summarize(tmp_path: Path) -> None:
    (tmp_path / "a.c").write_text(
        "extern int D_00112233;\nextern char D_00AABBCC[4];\nint x;\n", encoding="utf-8"
    )
    (tmp_path / "b.c").write_text(
        "extern unsigned int D_00112233;\nextern char D_00AABBCC[4];\n", encoding="utf-8"
    )
    rep = summarize(scan_externs(tmp_path))
    assert rep["symbols"] == 2
    assert set(rep["duplicated"]) == {"D_00112233", "D_00AABBCC"}
    assert set(rep["conflicting_types"]) == {"D_00112233"}  # tipos distintos
    assert summarize(scan_externs(tmp_path), min_files=3)["duplicated"] == {}
