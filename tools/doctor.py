#!/usr/bin/env python3
"""Diagnóstico de entorno (solo lectura) para agentes y desarrolladores.

Uso:
    uv run python tools/doctor.py [--json]
"""

from __future__ import annotations

import argparse
import hashlib
import json
import shutil
import subprocess
import sys
from dataclasses import asdict, dataclass
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent


@dataclass
class CheckResult:
    name: str
    status: str  # ok | warn | fail
    detail: str


def _run(cmd: list[str], cwd: Path = ROOT) -> subprocess.CompletedProcess[str]:
    return subprocess.run(cmd, cwd=cwd, capture_output=True, text=True)


def check_environment(root: Path = ROOT) -> CheckResult:
    in_container = Path("/.dockerenv").exists() or root == Path("/workspace")
    env_label = "contenedor" if in_container else "host"
    missing = [tool for tool in ("uv", "ninja") if shutil.which(tool) is None]
    if missing:
        return CheckResult(
            "environment",
            "fail",
            f"{env_label}; faltan herramientas: {', '.join(missing)}",
        )
    return CheckResult("environment", "ok", f"{env_label}; uv y ninja disponibles")


def check_hooks(root: Path = ROOT) -> CheckResult:
    hooks_dir = root / ".git" / "hooks"
    required = ("pre-commit", "commit-msg")
    missing = [h for h in required if not (hooks_dir / h).is_file()]
    if missing:
        return CheckResult(
            "hooks",
            "fail",
            f"faltan hooks ({', '.join(missing)}); ejecuta 'make setup'",
        )
    return CheckResult("hooks", "ok", "pre-commit y commit-msg instalados")


def check_remotes(root: Path = ROOT) -> CheckResult:
    res = _run(["git", "remote", "-v"], cwd=root)
    if res.returncode != 0:
        return CheckResult("remotes", "fail", "no se pudo leer git remote")
    remotes: dict[str, str] = {}
    for line in res.stdout.splitlines():
        parts = line.split()
        if len(parts) >= 2:
            remotes[parts[0]] = parts[1]
    if "agent" not in remotes:
        return CheckResult("remotes", "fail", "falta remote obligatorio: agent")
    agent_url = remotes["agent"]
    if agent_url.startswith("../") or agent_url.startswith("./"):
        resolved = (root / agent_url).resolve()
        if not resolved.exists():
            return CheckResult(
                "remotes",
                "fail",
                f"remote 'agent' apunta a ruta inexistente: {agent_url}",
            )
    present = ", ".join(sorted(remotes))
    return CheckResult("remotes", "ok", f"remotes OK ({present} -> {agent_url})")


def check_assets(root: Path = ROOT) -> CheckResult:
    missing: list[str] = []
    if not (root / "extern" / "SLUS_209.09").is_file():
        missing.append("extern/SLUS_209.09")
    compilers_dir = root / "tools" / "compilers"
    if not compilers_dir.is_dir() or not any(compilers_dir.iterdir()):
        missing.append("tools/compilers")
    if not (root / "tools" / "decomp-permuter").is_dir():
        missing.append("tools/decomp-permuter")
    if missing:
        return CheckResult("assets", "fail", f"faltan recursos locales: {', '.join(missing)}")
    return CheckResult("assets", "ok", "ELF, compiladores y permuter presentes")


def check_git_state(root: Path = ROOT) -> CheckResult:
    br = _run(["git", "branch", "--show-current"], cwd=root)
    if br.returncode != 0:
        return CheckResult("git_state", "fail", "no es un repositorio git válido")
    branch = br.stdout.strip() or "(detached)"
    st = _run(["git", "status", "--porcelain"], cwd=root)
    dirty = bool(st.stdout.strip())
    if not branch.startswith("agent/"):
        detail = f"rama '{branch}' (no es agent/*)"
        if dirty:
            detail += "; working tree con cambios"
        return CheckResult("git_state", "warn", detail)
    if dirty:
        return CheckResult("git_state", "warn", f"rama {branch} con cambios sin commitear")
    return CheckResult("git_state", "ok", f"rama {branch}, working tree limpio")


def check_claims(root: Path = ROOT) -> CheckResult:

    shared = Path("/git-auxiliares")
    db_dir = shared if shared.is_dir() else (root.parent / "git-auxiliares")
    if not db_dir.is_dir():
        return CheckResult(
            "claims",
            "fail",
            f"no existe directorio de claims ({db_dir})",
        )
    return CheckResult("claims", "ok", f"SQLite en {db_dir / 'claims.db'}")


def check_skills(root: Path = ROOT) -> CheckResult:
    sync_script = root / "tools" / "sync_skills.py"
    if not sync_script.is_file():
        return CheckResult("skills", "ok", "sync_skills.py no instalado aún")
    res = _run([sys.executable, str(sync_script), "--check"], cwd=root)
    if res.returncode != 0:
        return CheckResult(
            "skills",
            "fail",
            "skills desincronizadas (.agents/skills vs .claude/skills); ejecuta sync_skills.py",
        )
    return CheckResult("skills", "ok", "skills sincronizadas")


def check_docker_image(root: Path = ROOT) -> CheckResult:
    dockerfile = root / "Dockerfile"
    if not dockerfile.is_file():
        return CheckResult("docker_image", "warn", "no existe Dockerfile")
    if shutil.which("docker") is None:
        return CheckResult("docker_image", "ok", "dentro de contenedor (docker CLI no disponible)")
    res = _run(
        ["docker", "image", "inspect", "twinsanity-decomp-dev", "--format", "{{.Created}}"],
        cwd=root,
    )
    if res.returncode != 0:
        return CheckResult(
            "docker_image",
            "warn",
            "imagen twinsanity-decomp-dev no encontrada localmente",
        )
    img_created = res.stdout.strip()[:19]
    return CheckResult("docker_image", "ok", f"twinsanity-decomp-dev ({img_created})")


def check_toolchain(root: Path = ROOT) -> CheckResult:
    manifest = root / "config" / "toolchain.sha256"
    if not manifest.is_file():
        return CheckResult("toolchain", "warn", "sin config/toolchain.sha256")
    mismatches: list[str] = []
    missing: list[str] = []
    for raw in manifest.read_text(encoding="utf-8").splitlines():
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        expected_hash, rel_path = line.split(None, 1)
        target = root / rel_path.strip()
        if not target.is_file():
            missing.append(rel_path.strip())
            continue
        digest = hashlib.sha256()
        with target.open("rb") as fh:
            for chunk in iter(lambda: fh.read(65536), b""):
                digest.update(chunk)
        if digest.hexdigest().lower() != expected_hash.lower():
            mismatches.append(rel_path.strip())
    if missing:
        return CheckResult("toolchain", "fail", f"faltan binarios: {', '.join(missing)}")
    if mismatches:
        return CheckResult("toolchain", "fail", f"SHA256 distinto en: {', '.join(mismatches)}")
    return CheckResult("toolchain", "ok", "SHA256 del toolchain verificado")


def check_objdiff(root: Path = ROOT) -> CheckResult:
    """objdiff-cli es necesario para `make report` (métrica oficial)."""
    if shutil.which("objdiff-cli") or (root / "tools" / "bin" / "objdiff-cli").is_file():
        return CheckResult("objdiff", "ok", "objdiff-cli disponible (make report)")
    return CheckResult(
        "objdiff",
        "warn",
        "falta objdiff-cli: reconstruye la imagen (Dockerfile) o ponlo en tools/bin/",
    )


def run_all_checks(root: Path = ROOT) -> list[CheckResult]:
    return [
        check_environment(root),
        check_hooks(root),
        check_remotes(root),
        check_assets(root),
        check_toolchain(root),
        check_objdiff(root),
        check_git_state(root),
        check_claims(root),
        check_skills(root),
        check_docker_image(root),
    ]


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--json", action="store_true", help="Salida en formato JSON")
    args = parser.parse_args(argv)

    results = run_all_checks(ROOT)
    has_fail = any(r.status == "fail" for r in results)

    if args.json:
        payload = {
            "ok": not has_fail,
            "checks": [asdict(r) for r in results],
        }
        print(json.dumps(payload, indent=2, ensure_ascii=False))
    else:
        for r in results:
            tag = r.status.upper().ljust(4)
            print(f"[{tag}] {r.name}: {r.detail}")

    return 1 if has_fail else 0


if __name__ == "__main__":
    raise SystemExit(main())
