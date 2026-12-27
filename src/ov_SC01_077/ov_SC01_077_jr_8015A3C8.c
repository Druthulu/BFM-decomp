#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);

/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */


#include "../shared/ov/func_8015A3C8.h"


#include "../shared/ov/func_8015AB7C.h"

/* func_8015ABD4 — overlay ov_SC01_077 shared core */
#include "../shared/ov/func_8015ABD4.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (param held in $s0 across 3 calls; lhu 0x16E; &engData_80181238 arg)

#include "../shared/ov/func_8015AC48.h"

#include "../shared/ov/func_8015AC90.h"

#include "../shared/ov/func_8015ACC4.h"

#include "../shared/ov/func_8015AD08.h"

#define SHARED_FN func_8015AD3C
#define SHARED_SLOT D_80189310
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015AD78.h"

#include "../shared/ov/func_8015ADB0.h"

