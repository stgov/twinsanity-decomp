from __future__ import annotations

from tools import guard_claims, guard_container

DIFF = """\
diff --git a/src/cod/000100.c b/src/cod/000100.c
--- a/src/cod/000100.c
+++ b/src/cod/000100.c
@@ -10 +10,4 @@
-INCLUDE_ASM("asm/nonmatchings/cod/000100", func_0011E450);
+void func_0011E450(int a) {
+    func_00120000(a);
+}
@@ -20 +23,5 @@
-INCLUDE_ASM("asm/nonmatchings/cod/000100", Render);
+#ifdef NON_MATCHING
+int Render(void) { return 0; }
+#else
+INCLUDE_ASM("asm/nonmatchings/cod/000100", Render);
+#endif
+extern void func_00130000(void);
 int func_00140000(void) { return 1; }
"""


def test_touched_functions_from_diff() -> None:
    # Llamadas, prototipos y líneas de contexto no cuentan.
    assert guard_claims.touched_functions(DIFF) == ["Render", "func_0011E450"]


def test_container_guard_respects_overrides(monkeypatch) -> None:
    monkeypatch.setattr(guard_container, "in_container", lambda: False)
    monkeypatch.delenv("CI", raising=False)
    monkeypatch.delenv("ALLOW_HOST", raising=False)
    assert guard_container.main() == 1
    monkeypatch.setenv("ALLOW_HOST", "1")
    assert guard_container.main() == 0
