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


typedef void (*Handler)(Entry_tag *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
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

#include "../shared/ov/func_80171B4C.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (param pins $s1/$s0 reversed; s32 param_2 keeps the & 0xFF as a separate andi, I2)

#include "../shared/ov/func_80171C64.h"

#include "../shared/ov/func_80171CC4.h"

#include "../shared/ov/func_80171D1C.h"

#include "../shared/ov/func_80171D78.h"

#include "../shared/ov/func_80171E08.h"

#include "../shared/ov/func_80171EC8.h"

#include "../shared/ov/func_80171FFC.h"

#include "../shared/ov/func_8017209C.h"

#include "../shared/ov/func_80172170.h"

#include "../shared/ov/func_801722CC.h"

#include "../shared/ov/func_80172304.h"

#include "../shared/ov/func_80172310.h"

#include "../shared/ov/func_80172358.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (simple stub: 3 calls, 1 store; s0/s1 hold the two call-crossing params)

#include "../shared/ov/func_801723C4.h"

#include "../shared/ov/func_80172414.h"

#include "../shared/ov/func_8017248C.h"

#include "../shared/ov/func_801724EC.h"

#include "../shared/ov/func_8017250C.h"

#include "../shared/ov/func_80172560.h"

#include "../shared/ov/func_80172588.h"

#include "../shared/ov/func_80172590.h"

#include "../shared/ov/func_801725A4.h"

#include "../shared/ov/func_801725B8.h"

#include "../shared/ov/func_801725CC.h"

#include "../shared/ov/func_801725E0.h"

#include "../shared/ov/func_801725F4.h"

#include "../shared/ov/func_80172608.h"

#include "../shared/ov/func_8017261C.h"

#include "../shared/ov/func_80172630.h"

#include "../shared/ov/func_80172644.h"

#include "../shared/ov/func_80172658.h"

#include "../shared/ov/func_80172664.h"

#include "../shared/ov/func_80172670.h"

#include "../shared/ov/func_8017267C.h"

#include "../shared/ov/func_80172688.h"

#include "../shared/ov/func_80172694.h"

#include "../shared/ov/func_801726A0.h"

#include "../shared/ov/func_801726AC.h"

#include "../shared/ov/func_801726B8.h"

#include "../shared/ov/func_801726C4.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (stub: 3 global stores + tail call)

#include "../shared/ov/func_801726D0.h"

#include "../shared/ov/func_80172710.h"

#include "../shared/ov/func_80172738.h"

#include "../shared/ov/func_80172760.h"

#include "../shared/ov/func_80172780.h"

#define SHARED_FN func_801727D0
#define SHARED_SLOT D_8018A09C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8017280C.h"

#include "../shared/ov/func_80172844.h"

#define SHARED_FN func_8017288C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172894.h"

#define SHARED_FN func_801728E4
#define SHARED_SLOT D_8018A0A8
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80172920.h"

#include "../shared/ov/func_80172958.h"

#define SHARED_FN func_801729A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801729B0.h"

#define SHARED_FN func_801729F0
#define SHARED_SLOT D_8018A0B4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple STUB: save arg across call, two halfword stores, 3 calls)

#include "../shared/ov/func_80172A2C.h"

#include "../shared/ov/func_80172A8C.h"

#include "../shared/ov/func_80172ACC.h"

#define SHARED_FN func_80172B0C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172B14.h"

#define SHARED_FN func_80172B44
#define SHARED_SLOT D_8018A0C4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80172B80.h"

#include "../shared/ov/func_80172BC8.h"

#define SHARED_FN func_80172C48
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172C50.h"

#define SHARED_FN func_80172CA0
#define SHARED_SLOT D_8018A0D0
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80172CDC.h"

#include "../shared/ov/func_80172D14.h"

#define SHARED_FN func_80172D60
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172D68.h"

#define SHARED_FN func_80172DAC
#define SHARED_SLOT D_8018A0DC
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80172DE8.h"

#include "../shared/ov/func_80172E20.h"

#define SHARED_FN func_80172E8C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172E94.h"

#include "../shared/ov/func_80172ED4.h"

#include "../shared/ov/func_80172EFC.h"

#include "../shared/ov/func_80172F24.h"

#include "../shared/ov/func_80172F4C.h"

#include "../shared/ov/func_80172F9C.h"

#include "../shared/ov/func_80172FEC.h"

#include "../shared/ov/func_8017303C.h"

#define SHARED_FN func_80173078
#define SHARED_SLOT D_8018A0E8
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH expected (STUB: 4 sequential calls, param saved in $s0)

#include "../shared/ov/func_801730B4.h"

#include "../shared/ov/func_801730FC.h"

#define SHARED_FN func_8017316C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80173174.h"

#define SHARED_FN func_8017319C
#define SHARED_SLOT D_8018A0F4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801731D8.h"

void func_80173220(void * arg0)
{
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x516);
        guess_StartPadVibration(&engData_80182180);
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        func_80171A1C(arg0);
        func_80174650(arg0);
    }
}

#define SHARED_FN func_80173294
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017329C.h"

#include "../shared/ov/func_801732C4.h"

#include "../shared/ov/func_801732F4.h"

#include "../shared/ov/func_8017331C.h"

#include "../shared/ov/func_8017334C.h"

#include "../shared/ov/func_80173374.h"

#include "../shared/ov/func_801733A4.h"

#include "../shared/ov/func_801733CC.h"

// @class: sibling-copy (§71)
// @sibling: DEFINE_func_80173460() @ src/shared/engine_core.h:13352 (banked macro)
//           identical skeleton — same jal func_801734BC(a0,a1), same packed 8-byte
//           struct assignment into D_80126B38 (lwl/lwr + swl/swr pair), same
//           D_80126B3E = 1.  This function adds one trailing D_80126B40 = 1,
//           which shares the `addiu $v0,$zero,1` constant with the first store.

#include "common.h"

#include "../shared/ov/func_801733FC.h"


#include "../shared/ov/func_80173460.h"


