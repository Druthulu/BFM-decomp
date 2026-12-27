#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_011.h"

extern s32 guess_TestGameFlag(s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
extern s32  guess_TestGameFlag(s32 a0);
extern void func_801577C8(Unkstruct_80126B58 *);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern void func_801577C8(Unkstruct_80126B58 *);

/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */


#include "../shared/ov/func_8015A3C8.h"

#include "../shared/ov/func_8015AB7C.h"


#include "../shared/ov/func_8015ABD4.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (param held in $s0 across 3 calls; lhu 0x16E; &engData_80181238 arg)

#include "../shared/ov/func_8015AC48.h"


#include "../shared/ov/func_8015AC90.h"


#include "../shared/ov/func_8015ACC4.h"

#include "../shared/ov/func_8015AD08.h"




#define SHARED_FN func_8015AD3C
#define SHARED_SLOT D_80180E74
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015AD78.h"


#include "../shared/ov/func_8015ADB0.h"



/* func_8015AE2C (ov_SC01_077_after, 562 ins, jtbl_801D8B54) — Phase 26 crack
 * Entity main-update dispatcher: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default
 * block — out-of-range falls to the after-switch join), then movement/clamp/decay tail.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — ×134 template-safe.
 *
 * match_one: MATCH (562 ins). rtu_match (whole-TU): MATCH (562 ins) — see func_8015AE2C.md
 * for the two TU-side prerequisites (engine_core.h DEFINE_func_8015BEC4 extern must drop its
 * `(void)` prototype, and the def must stay K&R) plus the jtbl_carve trailing-pad-word note.
 *
 * Signature: `s32` return + K&R def are REQUIRED by the TU, byte-neutral vs void/ANSI here
 * (both verified MATCH 562): engine_core.h's thunk DEFINE_func_8015BEC4 does
 * `return func_8015AE2C();` (s32, zero-arg call) — only an unprototyped K&R def coexists
 * with that call. §41d does not bite on this body (it has early `return;`s).
 *
 * jtbl_801D8B54 = 7 entries [0,1,2,6]->0x8015AEE4  [3]->0x8015AFE0  [4]->0x8015AFF0
 * [5]->0x8015B000, bound `sltiu 7`, default(out-of-range) -> 0x8015B044 (after-switch).
 * The raw dlabel's 8th word 0x00000000 is NOT a table entry: it is the original TU's
 * intra-TU `.align 3` pad between consecutive jtbls (B34/B54/B74 chain) — the compiled
 * object emits exactly 28 B; the pad must stay in the raw post-carve data piece.
 */
extern void func_801577C8(Unkstruct_80126B58 *);
extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw

#include "../shared/ov/func_8015AE2C.h"

#include "../shared/ov/func_8015B6F4.h"


#include "../shared/ov/func_8015B7B4.h"


#include "../shared/ov/func_8015B858.h"


#include "../shared/ov/func_8015B8F8.h"

