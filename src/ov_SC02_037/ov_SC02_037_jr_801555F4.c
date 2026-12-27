#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s32 guess_TestGameFlag(s32);
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern u8 D_80078E50;
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s16 g_PlayerHp;
s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern void func_800139C8(s32 a0, void *a1, void *a2);

extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_801555F4.h"

#include "../shared/ov/func_80155800.h"


#include "../shared/ov/func_80155A44.h"


#include "../shared/ov/func_80155B20.h"


#include "../shared/ov/func_80155B9C.h"


#include "../shared/ov/func_80155C0C.h"


#include "../shared/ov/func_80155C64.h"


#include "../shared/ov/func_80155D70.h"


#include "../shared/ov/func_80155E30.h"


#include "../shared/ov/func_80155EA4.h"


#define SHARED_FN func_80155F58
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80155F60.h"


#define SHARED_FN func_80155F80
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN


#include "../shared/ov/func_80155FB0.h"


#include "../shared/ov/func_80155FD4.h"

#include "../shared/ov/func_80155FF8.h"



#include "../shared/ov/func_80156044.h"


#include "../shared/ov/func_8015616C.h"


#include "../shared/ov/func_80156370.h"




#include "../shared/ov/func_801563EC.h"


#include "../shared/ov/func_8015640C.h"


#include "../shared/ov/func_801564B0.h"


#include "../shared/ov/func_801565C0.h"


#include "../shared/ov/func_80156600.h"


#include "../shared/ov/func_80156648.h"



#include "../shared/ov/func_80156670.h"


#include "../shared/ov/func_801567BC.h"


#include "../shared/ov/func_80156848.h"


#include "../shared/ov/func_80156A14.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; D_8011520C indexed by param_2 (byte) folds %lo; engData_80180EDC indexed halfword folds %lo

#include "../shared/ov/func_80156A1C.h"


#include "../shared/ov/func_80156A88.h"


#include "../shared/ov/func_80156B74.h"


#include "../shared/ov/func_80156ECC.h"


#include "../shared/ov/func_80156FA8.h"


#include "../shared/ov/func_80157158.h"


#include "../shared/ov/func_801571C4.h"


#include "../shared/ov/func_801574DC.h"

#include "../shared/ov/func_80157510.h"




#define SHARED_FN func_80157544
#define SHARED_SLOT D_80185EF0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80157580.h"


#include "../shared/ov/func_801575E4.h"


#include "../shared/ov/func_801576A8.h"


#include "../shared/ov/func_8015771C.h"


#include "../shared/ov/func_8015773C.h"


void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
void func_801578C0(s32 a0);

void func_80157788(s32 *a0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    engData_801A45A8 = 0x12C;
    guess_SetState(a0, 7);
    func_801578C0((s32)a0);
}

void func_801577C8(s32 *param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    engData_801A45A8 = 0x12C;
    guess_SetState(param_1, 7);
    func_80157808(param_1);
}

void func_80157808(s32 *a0)
{
    engData_80180F14[*(unsigned short *)((char *)a0 + 2)]();
    engData_801A45A8 = engData_801A45A8 - 1;
    if (engData_801A45A8 == -1) {
        func_801599A4(a0);
        func_80159B3C(a0);
    }
}

#include "../shared/ov/func_80157880.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); STUB: param_1 held in $s0 across calls, u8 store of 9 before guess_SetAnimScript

void func_801578C0(s32 param_1)
{

    ((void (*)(void))func_80156648)();
    ((Unkstruct_80126B58 *)param_1)->unk1AA = 9;
    guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5128);
    ((void (*)(s32 *, s32))guess_SetTexAnim)((s32 *)param_1, 0x15);
    guess_PlaySoundUnlessSkipped(0xC20);
    ((void (*)(s32 *, s32))guess_SetMoveVector)((s32 *)param_1, (s32)&engData_80180EF4);
    ((void (*)(s32, s32 *, s32, s32))guess_SpawnSmallObjectAtOrigin)(4, (s32 *)param_1, 7, 0);
    ((void (*)(s32, s32 *, s32, s32))guess_SpawnSmallObjectAtOrigin)(5, (s32 *)param_1, 9, 0);
    ((void (*)(s32 *))guess_NextStep)((s32 *)param_1);
    ((void (*)(s32 *))func_801725A4)((s32 *)param_1);
}



// @class: other
// @unstuck(P36): none — MATCH (76 ins). Body is byte-identical with a plain transcription; the only
//   delta was frame size: target frame is 0x30 (saves at 0x20/0x24/0x28), not 0x20. Target reserves
//   a 16-byte UNREFERENCED stack local (no sp refs anywhere in the body) — gcc-2.7.2 does NOT
//   dead-strip an aggregate local even at -O2, so a dead `int frame_pad[4]` reproduces vars=16
//   (.frame $sp,48: vars=16, regs=3, args=16) with zero body footprint. match_one => MATCH.

#include "../shared/ov/func_8015795C.h"


#include "../shared/ov/func_80157A8C.h"


#include "../shared/ov/func_80157AC8.h"


#include "../shared/ov/func_80157B74.h"


#include "../shared/ov/func_80157BC8.h"


#include "../shared/ov/func_80157CCC.h"



#include "../shared/ov/func_80157D20.h"

#include "../shared/ov/func_80157D74.h"




#define SHARED_FN func_80157DC4
#define SHARED_SLOT D_80185F58
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80157E00.h"


#include "../shared/ov/func_80157E38.h"


#include "../shared/ov/func_80157EA4.h"


#include "../shared/ov/func_80157F64.h"




#define SHARED_FN func_80157FC4
#define SHARED_SLOT D_80185F60
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80158000.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); straight-line call sequence with two stores scheduled into jal delay slots

void func_80158038(void * param)
{

    ((Unkstruct_80126B58 *)param)->unk1AA = 0xe;
    guess_SetAnimScript((s32 *)param, (s32)&D_800D51E0);
    guess_SetTexAnim(param, 0x15);
    guess_SetMoveVector((s32 *)param, &engData_80180F28);
    ((Unkstruct_80126B58 *)param)->unk234.val = 0;
    guess_SpawnSmallObjectAtOrigin(5, param, 0xc, 0);
    guess_PlaySoundUnlessSkipped(0x455);
    guess_NextStep((void *)param);
}


#include "../shared/ov/func_801580B4.h"


#include "../shared/ov/func_801581AC.h"




#define SHARED_FN func_8015824C
#define SHARED_SLOT D_80185F6C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80158288.h"


#include "../shared/ov/func_801582C0.h"


#include "../shared/ov/func_80158344.h"



// @class: other
// @unstuck(P36): none — MATCH (branch-polarity invert on both dispatch ifs + goto block-order to put the v1!=0/L508 paths as fallthrough; phantom 0x10 frame via address-taken frame_pad[4] + (void)& — zero code)

#include "../shared/ov/func_80158434.h"


#include "../shared/ov/func_80158548.h"


#include "../shared/ov/func_801585A4.h"


#include "../shared/ov/func_801585AC.h"


#include "../shared/ov/func_801585EC.h"



// @class: loose-typing
// @unstuck(P36): none — MATCH (87 ins, match_one) + symcheck SYMS-OK (17 symbols agree); same file also
//         MATCHes verbatim against ov_SC03_099 and ov_SC06_008 (sibling asm bodies are identical)

/* func_80158638 @ 0x80158638 — ov_SC01_077 / ov_SC01_077_jr_80154C24 (87 ins).
 *
 * TWO decl-ROBUSTNESS choices in the BODY, deliberate — these are the only two things the gate's
 * decl ladder (cast_call_sites/reconcile_tu/sig_unify) CANNOT repair, because they change codegen,
 * not plumbing. Both are load-bearing for templating this exemplar onto its 138 h_seq siblings,
 * where each overlay TU carries its own spelling of these decls:
 *
 *  1) `*(u16 *)&g_PlayerHp` — the target loads it with `lhu`. The ov_SC01_077 TU already carries
 *     `extern s16 g_PlayerHp;` (line 504), and a plain `g_PlayerHp != 0` read through an s16 decl
 *     compiles to `lh` => WIDTH/lh!=lhu, closeness 1. A `(u16)` cast does NOT fix it (gcc-2.7.2
 *     folds the zero_extend away for a !=0 test and keeps `lh`); the pointer pun does, and it is
 *     correct under EITHER declared signedness.
 *  2) `(s16)func_80159464(...)` with the fleet-canonical `extern s32 func_80159464();` decl.
 *     The target truncates the return to 16 bits at BOTH call sites (`sll 16` + `blez`, then
 *     `sll 16`/`sra 16`/`slti 6`). Declaring the callee `s16` also matches, but the fleet's carried
 *     decl layer spells it `extern s32 func_80159464(void);` in 1600 places — if reconcile_tu wins
 *     that conflict the truncation vanishes and the match dies. The explicit cast makes the body
 *     independent of which decl survives.
 *
 * Symbols verified present in build/ov_SC01_077/undefined_syms_auto.txt:
 *   g_PlayerHp=0x80078EB4  D_800B9A17=0x800B9A17  D_800B9A64=0x800B9A64  D_80110EC0=0x80110EC0
 */

#include "../shared/ov/func_80158638.h"


#define SHARED_FN func_80158794
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — MATCH expected (3 scalar global stores + byte store + 6 calls, source order)

void func_8015879C(s32 param_1) {

    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    ((Unkstruct_8015879C_2 *)param_1)->unkA8.u = 0;
    ((void (*)(void))guess_ClearHideRequest221)();
    ((void (*)(s32))guess_ClearHideRequest220)(param_1);
    ((void (*)(s32))guess_ClearHideRequest222)(param_1);
    ((void (*)(s32, s32))guess_SetState)(param_1, 0x1a);
    ((void (*)(s32, s32))guess_SetStep)(param_1, 1);
    ((void (*)(s32))func_80158880)(param_1);
}



// @class: plumbing
// @unstuck(P36): none — MATCH (STUB: 3 global stores + byte store + 5 calls in source order)

void func_80158814(void *arg0) {

    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    ((Unkstruct_80158814_2 *)arg0)->unkA8.s = 0;
    ((void (*)(void))guess_ClearHideRequest221)();
    ((void (*)(void *))guess_ClearHideRequest220)(arg0);
    ((void (*)(void *))guess_ClearHideRequest222)(arg0);
    ((void (*)(void *, s32))guess_SetState)(arg0, 0x1A);
    ((void (*)(void *))func_80158880)(arg0);
}

void func_80158880(s32 *param) {

    func_80149020(param);
    engData_80180FA4[((Unkstruct_80126B58 *)param)->unk4F](param);
}


// @class: plumbing
// @unstuck(P36): none — MATCH (122 ins). switch (engData_801A45B0) over jtbl_801C7CC4, 9 arms, arm 0 empty.
//
// Integration note (§8b, the lesson recorded above func_80158638 in this same file):
// a previous attempt was already byte-correct in isolation but carried a file-local
// re-declaration of the s32 type, which collides with the one common.h already gives this
// TU — recover_integration's probe named it as the sole blocker. It is dropped here and the
// body is spelled in the TU's own types instead. Callee decls use the fleet-canonical
// spellings and every call site carries an explicit cast, so the body stays independent of
// whichever decl reconcile_tu leaves standing.
//
// (s16) on the func_80159464 return is what reproduces the target's `sll 16; beqz` at
// 0x801589A0 — gcc-2.7.2 folds the sra away for a bare !=0 test. Same trick the banked
// neighbour func_80158FA4 uses on this exact callee.
//
// Arms 2 and 7 are the same source; the differing codegen (beqz-to-SsGetMute vs
// bnez-to-the-store) is purely block placement, and both fall out at closeness 0.

void func_801588CC(s32 param_1) {

    s16 sVar1;

    engData_80180FA8[*(u16 *)(param_1 + 2)]();
    switch (engData_801A45B0) {
    case 0:
        break;
    case 1:
        ((void (*)(s32))func_800D0CA0)(2);
        engData_801A45B8 = 0;
        engData_801A45B4 = 0x46;
        engData_801A45B0 += 1;
        break;
    case 2:
        if (engData_801A45B4 == 0) {
            if (SsGetMute() == 0) {
                engData_801A45B0 += 1;
            }
        } else {
            engData_801A45B4 -= 1;
        }
        break;
    case 3:
        if (((s32 (*)(s32))func_8001AAA0)(0x83) != 0) {
            engData_801A45B0 += 1;
        }
        break;
    case 4:
        engData_801A45BC = 0;
        sVar1 = ((s32 (*)(s32))func_80159464)(param_1);
        if (sVar1 != 0) {
            engData_801A45B4 = 0xd2;
        } else {
            engData_801A45B4 = 1;
        }
        break;
    case 5:
        engData_801A45B4 -= 1;
        if (engData_801A45B4 == -1 || engData_801A45C0 != 0) {
            engData_801A45B4 = 0;
            engData_801A45B0 += 1;
        }
        break;
    case 6:
        ((void (*)(s32))func_800D0CA0)(1);
        engData_801A45B4 = 0x28;
        engData_801A45B0 += 1;
        break;
    case 7:
        if (engData_801A45B4 == 0) {
            if (SsGetMute() == 0) {
                engData_801A45B0 += 1;
            }
        } else {
            engData_801A45B4 -= 1;
        }
        break;
    case 8:
        engData_801A45B8 = 1;
        break;
    }
}


#include "../shared/ov/func_80158AB4.h"


#include "../shared/ov/func_80158AE4.h"

void func_80158BB0(void *arg0) {

    if (engData_801A45B0 == 0) {
        engData_801A45B0 = 1;
    }
    guess_PlaySoundUnlessSkipped(0x456);
    guess_SetAnimScript(arg0, &D_800D58D8);
    guess_SetTexAnim(arg0, 0x16);
    ((Unkstruct_80126B58 *)arg0)->unk234.val = 0xE30000;
    ((Unkstruct_8001C9D0 *)M2C_FIELD(arg0, void **, 0x20))->head.unk10.w.unk10.u = 0;
    guess_ClearTiltVectors(arg0);
    func_801474D8(arg0);
    func_801472C8(arg0);
    guess_NextStep(arg0);
}


#include "../shared/ov/func_80158C40.h"


#include "../shared/ov/func_80158CD8.h"


#include "../shared/ov/func_80158D60.h"


#include "../shared/ov/func_80158E24.h"



// @class: other
// @unstuck(P36): none — MATCH (signed %11 magic + word-array %lo fold; ((void (*)(int))guess_NextStep)(param_1) reuses $a0 for the 0x198 store in its jal delay slot)

void func_80158F00(int param_1) {

    int *self = (int *)param_1;
    Unkstruct_8001C9D0 *act = (Unkstruct_8001C9D0 *)self[0x20 / 4];
    int gate = engData_801A45BC;

    act->head.unk10.w.unk12.u = (u16)((act->head.unk10.w.unk12.u + 0x16) & 0xfff);

    if (gate == 0) {
        s32 r = rand();
        ((Unkstruct_80158F00_2 *)param_1)->unk198 = guess_OpenTextWindow(engData_80180F78[r % 0xb]);
        ((void (*)(int))guess_NextStep)(param_1);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Key: func_801594E8 takes a 2nd arg = sVar1 (the (short)func_80159464
//        return). $a1 is set by sra BEFORE the beqz and stays live into the jal, so the value is used
//        twice (branch test + arg2) — that 2nd use is what keeps the sll;sra (gcc folds sll;sra;beqz
//        -> sll;beqz otherwise). Also: branch-polarity invert (!=0 -> 594E8 fall-through, else 767C);
//        guess_OpenTextWindow arg is &(*(u8 *)&guess_g_StartPromptText) (lui%hi+addiu%lo, not a literal). Ghidra missed the 2nd arg.

void func_80158FA4(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((Unkstruct_80158FA4_3 *)param_1)->unk20.val;
    ((Unkstruct_80158FA4_4 *)v0)->head.unk10.w.unk12.u = (((Unkstruct_80158FA4_4 *)v0)->head.unk10.w.unk12.u + 0x16) & 0xfff;
    if (((s32 (*)(void))guess_GetPadPressed)() & 0xf0) {
        engData_801A45C0 = 1;
    }
    if (guess_GetTextWindowResult(((Unkstruct_80158FA4_3 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80158FA4_3 *)param_1)->unk198);
        ((Unkstruct_80158FA4_3 *)param_1)->unk198 = 0;
        sVar1 = ((s32 (*)(s32))func_80159464)(param_1);
        if (sVar1 != 0) {
            func_801594E8(param_1, sVar1);
            ((void (*)(s32, s32))guess_SetStep)(param_1, 0xc);
        } else {
            ((Unkstruct_80158FA4_3 *)param_1)->unk198 = ((s32 (*)(u8 *))guess_OpenTextWindow)(&(*(u8 *)&guess_g_StartPromptText));
            ((void (*)(s32))guess_NextStep)(param_1);
        }
    }
}


#include "../shared/ov/func_80159070.h"


#include "../shared/ov/func_80159120.h"


#include "../shared/ov/func_801592CC.h"

void func_8015934C(void *arg0) {

    void *temp_v1;

    if (engData_801A45B0 == 4) {
        engData_801A45B0 = 5;
    }
    if (engData_801A45B8 != 0) {
        func_80145BF8();
        guess_NextStep(arg0);
        guess_g_EventSubStep += 1;
    }
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    ((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u = (u16) ((((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u + 0x16) & 0xFFF);
}


#include "../shared/ov/func_801593E4.h"


#include "../shared/ov/func_80159404.h"


#include "../shared/ov/func_80159434.h"

#include "../shared/ov/func_80159464.h"
