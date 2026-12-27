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

s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
extern void func_80156044(Unkstruct_80126B58 *arg, int a1); void func_80155FF8(Unkstruct_80126B58 *arg, int a1);

// @class: other
// @unstuck(P36): none — MATCH
/* (draft's standalone scalar typedefs stripped — the TU's common.h set is in scope; §8e splice) */

/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */

/* canonical sigs (engine_core.h); arity-mismatched call sites use a fn-ptr cast (§17a-1) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */

#include "../shared/ov/func_80159C84.h"


#include "../shared/ov/func_8015A1C8.h"

#include "../shared/ov/func_8015A1FC.h"

#include "../shared/ov/func_8015A230.h"

#define SHARED_FN func_8015A264
#define SHARED_SLOT D_80189308
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015A2A0.h"

// @class: other
// @unstuck(P36): none — MATCH (60 ins). switch() gives signed slti pivot; per-case duplicated call gives per-case a0 setup + nop jal delay

#include "../shared/ov/func_8015A2D8.h"

