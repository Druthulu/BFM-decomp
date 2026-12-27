#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_000.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
















#define SHARED_FN func_8017BEBC
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


#define SHARED_FN func_8017CE68
#include "../shared/ov/spark_from_parent.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFC4
#define SHARED_SLOT D_80181C84
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

#define SHARED_FN func_8017D000
#include "../shared/ov/fall_while_countdown_unk1C.h"
#undef SHARED_FN

#define SHARED_FN func_8017D060
#define SHARED_SLOT D_80181D70
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D09C
#define SHARED_SLOT func_8017D348
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0E0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D104
#define SHARED_SLOT D_80181D78
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D140
#define SHARED_SLOT func_8017D370
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D180
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1FC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D21C
#define SHARED_SLOT D_80181D84
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D258
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2CC
#define SHARED_SLOT D_80181D90
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D308
#define SHARED_SLOT func_8017D398
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D348
#define SHARED_SLOT D_80181D9C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D370
#define SHARED_SLOT D_80181DA8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D398
#define SHARED_SLOT D_80181DBC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D3C0(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D464, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D464(guess_g_MainCamera);
}

#define SHARED_FN func_8017D464
#define SHARED_SLOT D_80181DCC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D4A0(s32 param_1) {
    extern Blk8_80126940_8017D4A0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D4A0 sp10;

    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy < -0x4E0) {
        sp10.vy = -0x4E0;
    }
    if (sp10.vx < -0x2D0) {
        sp10.vx = -0x2D0;
    }
    if (sp10.vx > 0x2D0) {
        sp10.vx = 0x2D0;
    }
    func_8017D538(param_1, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D538
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017D6D0
#define SHARED_SLOT D_80181E10
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




s32 func_8017D70C(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}

void func_8017D754(void *a0) {
    s32 s1;
    s32 v0;

    s1 = guess_GetStoryProgress();
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, 0);
    v0 = (s32)D_80181E00;
    ((Unkstruct_801202A0 *)a0)->unk58 = v0;
    v0 = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x80;
    ((Unkstruct_801202A0 *)a0)->unk2 = v0;

    if (s1 >= 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017D70C(a0, D_80181DF0);
    } else if (s1 >= 0x258) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017D70C(a0, D_80181DE0);
    } else if (s1 >= 0xC8) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017D70C(a0, D_80181DD0);
    }
}


#define SHARED_FN func_8017D820
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017D828
#define SHARED_SLOT D_80181E5C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D864(s32 param_1) {
    s32 v0;

    v0 = guess_InitActorModel(param_1, (s32)D_80181E28);
    if (v0 != 0) {
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = D_80198064;
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 0x2) + 1;
    }
}


#define SHARED_FN func_8017D8CC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


#define SHARED_FN func_8017D8D4
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN

#define SHARED_FN func_8017D8DC
#define SHARED_SLOT D_80181ED8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_8017D918(s32 a0) {
    s32 i;
    Unkstruct_801202A0 *s0;

    switch (CAST_SIGN(u16, a0, 2)) {
    case 0:
        if (guess_TestGameFlag(0x137) & 0xFF) {
            guess_FreeActorDuringSpawn(a0);
        } else {
            for (i = 0; i < 0x30; i++) {
                s0 = guess_SpawnActorNoArg(0x3C0, a0);
                if (s0 == 0) {
                    continue;
                }
                s0->unk88 = rand() % 384 + 0x200;
                s0->unk8A = rand() % 160 - 0x1B0;
                s0->unkC.i.hi.s = -0x60;
                s0->unkFC.h = rand();
                s0->unkFE.h = (rand() & 0x3F) + 0x20;
                s0->unk4.i.hi.u = s0->unk88 + (rsin(s0->unkFC.h) >> 8);
                s0->unk8.i.hi.u = s0->unk8A + (rcos(s0->unkFC.h) >> 8);
            }
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        }
        break;
    case 1:
        if (*(s16 *)&guess_g_PlayerPosX >= 0x181 && (*(s16 *)&guess_g_PlayerPosZ >= -0x7F || *(s16 *)&guess_g_PlayerPosZ < 0x80)) {
            func_80178B18(a0, D_80181EC0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        }
        break;
    case 2:
        if (func_80178970(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        }
        break;
    }
}


#include "common.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

/* §310 — the two `subu` triads' destinations. `t` is ONE variable reused across
 * BOTH nested `if` blocks, so its pseudo is multi-block (reg_qty == -1) and is
 * tie-INELIGIBLE in local-alloc's combine_regs; the destination therefore falls
 * to the other, block-local operand of each subtraction by elimination:
 *   cond 1  dest ties the MINUEND   (guess_g_PlayerPosY)      -> subu $v0,$v0,$v1
 *   cond 2  dest ties the SUBTRAHEND (guess_g_PlayerPosX)     -> subu $v0,$v1,$v0
 * Inlining either side (both operands block-local) ties both destinations to the
 * minuend and returns closeness 4, a clean $v0<->$v1 cycle on the second triad.
 * LOAD-BEARING: exactly one shared operand, and it must be the a0-side one. */
void func_8017DB10(s32 a0) {
    u16 *pB62;
    s32 t;
    s16 sp18[4];
    s16 sp20[4];

    CAST_SIGN(u16, a0, 0xFC) += CAST_SIGN(u16, a0, 0xFE);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88 + (rsin(((Unkstruct_801202A0 *)a0)->unkFC.h) >> 8);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A + (rcos(((Unkstruct_801202A0 *)a0)->unkFC.h) >> 8);
    pB62 = &guess_g_PlayerPosY;
    t = CAST_SIGN(s16, a0, 0xA);
    if ((u32)((*(s16 *)pB62 - t) + 0xF) < 0x7F) {
        t = CAST_SIGN(s16, a0, 6);
        if ((u32)((t - *(s16 *)&guess_g_PlayerPosX) + 0x1F) < 0x3F) {
            if (func_8014CB8C() != 0) {
                guess_FreeActor((void *)a0);
            } else if (func_800CF8B4() == 1) {
                if (((Unkstruct_801202A0 *)a0)->extD.kSC05_000_8017DC9C.unk100 != 0) {
                    guess_SetPlayerHit(1, 0x201D, 0x400, 0x10, (s32)sp20, (s32)&guess_g_BoxHitNormalX);
                    ((Unkstruct_801202A0 *)a0)->extD.kSC05_000_8017DC9C.unk100 = 0;
                } else {
                    sp20[0] = guess_g_PlayerPosX;
                    sp18[0] = guess_g_PlayerPosX;
                    sp18[1] = *pB62 - 0x10;
                    sp20[1] = *pB62 + 0x10;
                    sp20[2] = guess_g_PlayerPosZ;
                    sp18[2] = guess_g_PlayerPosZ;
                    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)sp18, (s32)sp20) != 0) {
                        ((Unkstruct_801202A0 *)a0)->extD.kSC05_000_8017DC9C.unk100 = 1;
                    }
                }
            }
        }
    }
}

#define SHARED_FN func_8017DC9C
#define SHARED_SLOT D_80181F54
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void guess_StartActorSequence(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   engData_8017EF34    : TU declares `extern Unkstruct_80185680_2 engData_8017EF34[];` (block scope, L3467).
 *                   Conformed; `(s32)engData_8017EF34` == `(s32)&engData_8017EF34`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_80181E74, func_8017DE70, func_8017DCD8 : no other
 *                   declaration anywhere in the TU (func_8017DE70 / func_8017DCD8
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017DCD8(s32 a0) {

    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_80181E74)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        guess_StartActorSequence((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_8017DE70);
    }
}


#define SHARED_FN func_8017DD3C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017DD44(void *arg0) {
    func_80178CBC(arg0, &D_80181EA8);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0x3;
}

#define SHARED_FN func_8017DD7C
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

void func_8017DDBC(s32 param_1)
{
    s32 v0;
    s32 a0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        func_8012B200((u8 *)param_1);
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_80181EE8);
        guess_StartActorSequence((s32 *)param_1, (s32)D_80181F24);
        a0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        CAST_WIDTH(u32, a0, 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_000_8017DC9C.unk100 = 0;
    }
}

extern void func_80178BF8(void);

s32 func_8017DE70(a0)
void *a0;
{
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 2;
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8017DECC
#define SHARED_SLOT D_80181FD0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DF08(s32 *a0) {
    func_8017DF38(a0);
    ((s32 (*)(s32))guess_NextStep)((s32)a0);
}

void func_8017DF38(s32 *a0)
{
    guess_StartPadVibration(&D_80062C14);
    func_801511E0((s32)a0);
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u = (CAST_SIGN(u16, (s32)a0, 0x42) + 0x800) & 0xFFF;
    guess_SetAnimScript(a0, (s32)&D_80181F5C);
    guess_SetWaitTimer_2(a0, 0x20);
    func_80146DE8(a0, 0, 0xFFFF0000, 0x180000);
    guess_SetVertSpeed(a0, 0xFFF00000);
    func_80149020(a0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_NextStep(a0);
}

void func_8017DFDC(s32 *a0)
{
    s32 pad[8];

    func_80149020(a0);
    guess_SetVelocityFromMoveVector((s32)a0);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed((s32)a0, 0x18000);
    guess_ApplyVertSpeed((s32)a0);

    if ((guess_g_FrameCounter & 1) == 0) {
        func_8017E1E8(a0);
    }

    if (func_801535F4(a0) == 4) {
        func_8013C9C4(D_80181FB4);
    } else {
        if (guess_TickWaitTimer_2((s32)a0) == 0) {
            return;
        }
    }

    guess_SetVertSpeed(a0, 0x40000);
    guess_NextStep(a0);
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E098(s32 param_1)
{
    s32 v1;
    s32 one;
    s32 pad[8]; 

    func_80149020((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x18000);
    guess_ApplyVertSpeed(param_1);

    if (((Unkstruct_80126B58 *)param_1)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)param_1)->unk34 >= 0) {
            if (((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) {
                ((Unkstruct_80126B58 *)param_1)->unkB8.u = ((Unkstruct_80126B58 *)param_1)->unkBA;
            }
        }
    }

    v1 = func_801535F4((void *)param_1);
    one = 1;
    if (v1 == one) goto case1;
    if (v1 < 2) return;
    if (v1 == 2) goto case2;
    return;
case1:
    func_8017E1A0(param_1);
    func_80159B3C((void *)param_1);
    goto join;
case2:
    func_8017E1A0(param_1);
    func_8015BF48((s32 *)param_1);
join:
    (s32)guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, one, 0);
    func_80165718(param_1);
}

#define SHARED_FN func_8017E1A0
#include "../shared/ov/cls_e3366abf02f6.h"
#undef SHARED_FN


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E1E8(void *a0)
{
    guess_SpawnSmallObject(3, a0, ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s,
                  (s16)(CAST_SIGN(u16, (u8 *)a0, 0xA) - 0x10),
                  ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s, 0x80FFFF8, 0xE000B000);
}





