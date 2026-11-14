---
topic: auditoria
kind: decision
target: null
author: agent/plan-audit-mejoras
date: '2026-11-14'
title: 'Auditoría vs estado del arte: qué se hizo y qué queda'
---

Hecho (verificable sin ROM): status.py separa decompilación (bytes) de andamiaje y avisa de discrepancias (--check, en CI); configure.py genera objdiff.json (unidades C; target en expected/, requiere un build solo-asm AÚN NO implementado); tools/compilers.py + doctor fijan la toolchain con SHA256 (un humano debe ejecutar 'record' y versionar tools/compilers.sha256); tools/ee-gcc ya no cae en silencio a otro cc1 (EE_GCC_ALLOW_FALLBACK=1 para pruebas); CI con job opcional build-verify (ENABLE_BUILD_VERIFY, secretos GAME_ELF_URL/COMPILERS_URL; sin probar); config/reloc_addrs.txt creado vacío; tools/audit_externs.py: 357 símbolos D_* con extern, solo 30 duplicados y 5 con tipos distintos (la duplicación es menor de lo estimado). NO hecho por requerir ROM/compilador, no verificables aquí: headers compartidos y piloto en 00CB68/0CAC90, INCLUDE_RODATA y globals.h, importar clases PAL, dividir los .c grandes, verificación por función, build solo-asm para objdiff, promote.sh/agent-log. Hipótesis sin verificar: la discrepancia fn_db 3721 vs progress.json 3701 puede ser un progress.json desactualizado.
