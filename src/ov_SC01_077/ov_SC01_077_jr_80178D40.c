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


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(Entry_tag *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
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
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
s32 func_80029AAC();
void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC(void);
s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetStep(void *a0, s16 a1);
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);
void func_8014706C(Unkstruct_80126B58 *arg0);
void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
void func_80170B90(Unkstruct_80126B58 *a0);
void func_801719A4(Unkstruct_80126B58 *a0, int a1);
void func_80174684(void *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);






#include "../shared/ov/func_80178D40.h"


#define SHARED_FN guess_CloseTextWindowIfOpen
#include "../shared/ov/cls_72ad176429c2.h"
#undef SHARED_FN

#include "../shared/ov/func_80179B74.h"


#include "../shared/ov/func_80179D30.h"

#include "../shared/ov/func_80179D78.h"

#include "../shared/ov/func_80179DCC.h"

#include "../shared/ov/func_80179DF8.h"

#include "../shared/ov/func_80179E1C.h"

#include "../shared/ov/func_80179E48.h"

#include "../shared/ov/func_80179E74.h"

#include "../shared/ov/func_80179EA0.h"

#include "../shared/ov/func_80179EE8.h"

#include "../shared/ov/func_80179F14.h"

#include "../shared/ov/func_80179F44.h"

#include "../shared/ov/func_80179F6C.h"

#include "../shared/ov/func_80179F98.h"

#include "../shared/ov/func_80179FEC.h"

#include "../shared/ov/func_8017A040.h"

#include "../shared/ov/func_8017A094.h"

#include "../shared/ov/func_8017A0C4.h"

#include "../shared/ov/func_8017A0F4.h"

#include "../shared/ov/func_8017A11C.h"

#include "../shared/ov/func_8017A144.h"

#include "../shared/ov/func_8017A180.h"

#include "../shared/ov/func_8017A1A8.h"

#include "../shared/ov/func_8017A1D0.h"

#include "../shared/ov/func_8017A1F8.h"

#include "../shared/ov/func_8017A220.h"

#include "../shared/ov/func_8017A248.h"

#include "../shared/ov/func_8017A270.h"

#include "../shared/ov/func_8017A298.h"

#include "../shared/ov/func_8017A2C0.h"

#include "../shared/ov/func_8017A2E8.h"

#include "../shared/ov/func_8017A310.h"

#include "../shared/ov/func_8017A338.h"

#include "../shared/ov/func_8017A360.h"

#include "../shared/ov/func_8017A388.h"


#include "../shared/ov/func_8017A3B0.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8017A3D8.h"
