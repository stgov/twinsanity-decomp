---
topic: decomp
kind: finding
target: null
author: agent/match-batch-25
date: '2026-11-14'
title: Patrón vtable tipado (void **vt + fn = vt[idx]) y accesos (&BASE)[k] en .sdata/.sbss
  (64 funciones)
---

Al declarar la tabla virtual como void **vt = *(void ***)(p + off) y extraer el puntero a función void (*fn)(...) = (...)vt[idx] antes de invocar fn(p + *(short *)(vt + idx - 1), ...), ee-gcc 2.95.3 emite exactamente lw v0, off(p); lh a0, 4*(idx-1)(v0); lw v1, 4*idx(v0); jalr v1; addu a0, p, a0 sin intercambiar v0/v1. Asimismo, para globales en .sdata/.sbss accedidas con lui + lw/sw/lwc1 en lugar de %gp_rel, indexar desde el símbolo anterior como (&BASE)[k] (p.ej. (&D_00309504)[1] para D_00309508, (&D_00309738)[1] para D_0030973C, (&D_00309D58)[1] para D_00309D5C, (&D_0030A720)[2] para D_0030A728) reproduce el par lui/lw o lui/lwc1 exacto. Aplicado en 64 funciones (agent/match-batch-25).
