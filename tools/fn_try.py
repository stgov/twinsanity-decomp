#!/usr/bin/env python3
"""Prueba rápida de C para UNA función, sin reconstruir todo el proyecto.

Compila el C con el compilador retail, extrae las palabras de instrucción y las compara con las
del asm original (ignorando los campos con reubicación: %hi/%lo/gp_rel y jal).

Uso:
    tools/fn_try.py try   func_XXXXXXXX archivo.c   # compara y muestra el diff si no coincide
    tools/fn_try.py apply func_XXXXXXXX archivo.c   # reemplaza el INCLUDE_ASM por ese C

Como librería (para búsquedas por permutaciones): `from fn_try import search`.
Variable de entorno GN: umbral -G (por defecto 8, igual que build.ninja).

Un "MATCH" es una pista: la verdad es `make verify` (SHA1 de la ROM completa).
"""

import glob
import itertools
import os
import re
import subprocess
import sys
from collections.abc import Callable, Iterable
from pathlib import Path

WORD = re.compile(r"/\* \w+ \w+ ([0-9A-F]{8}) \*/")


def original(name: str) -> tuple[list[str], list[bool]]:
    """Palabras del asm original y qué posiciones llevan reubicación."""
    paths = glob.glob(f"asm/nonmatchings/cod/*/{name}.s")
    if not paths:
        raise SystemExit(f"no hay asm para {name}")
    words: list[str] = []
    reloc: list[bool] = []
    for line in Path(paths[0]).read_text().splitlines():
        m = WORD.search(line)
        if m:
            words.append(bytes.fromhex(m.group(1))[::-1].hex())
            reloc.append("%" in line or " jal " in line)
    while len(words) > 1 and words[-1] == "00000000":
        words.pop()
        reloc.pop()
    return words, reloc


def compile_words(name: str, source: str, tag: str = "t") -> tuple[list[tuple[str, str]], str]:
    """Compila `source`; devuelve [(palabra, desensamblado)] y el error si la compilación falló."""
    src = Path(f"build/{tag}_{name}.c")
    obj = Path(f"build/{tag}_{name}.o")
    src.write_text(source)
    cmd = ["tools/ee-gcc", "-c", "-O2", "-G" + os.environ.get("GN", "8"), "-fopt-stack"]
    res = subprocess.run([*cmd, "-o", str(obj), str(src)], capture_output=True, text=True)
    if res.returncode:
        return [], res.stderr
    dump = subprocess.run(
        ["mipsel-linux-gnu-objdump", "-d", "-z", "-j", ".text", str(obj)],
        capture_output=True,
        text=True,
    ).stdout
    out = []
    for line in dump.splitlines():
        m = re.match(r"\s*[0-9a-f]+:\s+([0-9a-f]{8})\s+(.*)", line)
        if m:
            out.append((m.group(1), m.group(2)))
    while len(out) > 1 and out[-1][0] == "00000000":
        out.pop()
    return out, ""


def _norm(word: str, reloc: bool) -> int:
    value = int(word, 16)
    if reloc:
        value &= 0xFC000000 if value >> 26 == 3 else 0xFFFF0000
    return value


def _same(ours: list[tuple[str, str]], ref: list[str], reloc: list[bool]) -> bool:
    if len(ours) != len(ref):
        return False
    return all(_norm(a, r) == _norm(b, r) for (a, _), b, r in zip(ours, ref, reloc, strict=True))


def matches(name: str, source: str) -> bool:
    ours, _ = compile_words(name, source, "b")
    ref, reloc = original(name)
    return _same(ours, ref, reloc)


def search(name: str, gen: Callable[..., str], space: Iterable[tuple]) -> str | None:
    """Prueba gen(*args) para cada args de `space`; devuelve el primer C que coincide."""
    for args in space:
        code = gen(*args)
        if matches(name, code):
            print(f"FOUND {name} {args}\n{code}")
            return code
    print(f"none {name}")
    return None


def permutations_of(items: list[str]) -> Iterable[tuple[str, ...]]:
    return itertools.permutations(items)


def show(name: str, source: str) -> bool:
    ours, err = compile_words(name, source)
    if err:
        print(err)
        return False
    ref, reloc = original(name)
    ok = _same(ours, ref, reloc)
    print("MATCH" if ok else "DIFF", len(ours), len(ref))
    if not ok:
        for i in range(max(len(ours), len(ref))):
            a = ours[i] if i < len(ours) else ("", "")
            b = ref[i] if i < len(ref) else ""
            r = reloc[i] if i < len(reloc) else False
            bad = i >= len(ours) or i >= len(ref) or _norm(a[0], r) != _norm(b, r)
            print(f"{i:2d} {a[0]} {a[1]:<28} {b} {'<' if bad else ''}")
    return ok


def apply(name: str, source: str) -> None:
    pattern = re.compile(r'INCLUDE_ASM\("asm/nonmatchings/cod/\w+", ' + name + r"\);\n")
    for path in glob.glob("src/cod/*.c"):
        text = Path(path).read_text()
        m = pattern.search(text)
        if m:
            Path(path).write_text(text[: m.start()] + source.rstrip() + "\n" + text[m.end() :])
            print("ok", path)
            return
    raise SystemExit(f"INCLUDE_ASM de {name} no encontrado")


def main() -> None:
    if len(sys.argv) != 4 or sys.argv[1] not in ("try", "apply"):
        raise SystemExit(__doc__)
    mode, name, path = sys.argv[1:]
    source = Path(path).read_text()
    if mode == "try":
        raise SystemExit(0 if show(name, source) else 1)
    apply(name, source)


if __name__ == "__main__":
    main()
