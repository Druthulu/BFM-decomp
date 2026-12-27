#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_109.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017C180 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017C180__t67f11bf2.h"

#define SHARED_FN func_8017D060
#define SHARED_SLOT D_80181E10
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D09C
#define SHARED_SLOT func_8017D290
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0E0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D104
#define SHARED_SLOT func_8017D2B8
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D144
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1C0
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1E0
#define SHARED_SLOT D_80181E24
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D21C
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D290
#define SHARED_SLOT D_80181E30
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D2B8
#define SHARED_SLOT D_80181E3C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D2E0(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D384, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D384((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D384
#define SHARED_SLOT D_80181E50
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



extern Blk8_80126940_8017D3C0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017D3C0(s32 param_1) {
    Blk8_80126940_8017D3C0 sp10;

    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy < -0x680) {
        if (sp10.vx < -0x2E0) {
            sp10.vx = -0x2E0;
        }
        if (sp10.vx > 0x2C0) {
            sp10.vx = 0x2C0;
        }
    } else {
        if (sp10.vx < -0x240) {
            sp10.vx = -0x240;
        }
        if (sp10.vx > 0x240) {
            sp10.vx = 0x240;
        }
    }
    func_8017D48C(param_1, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D48C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017D624
#include "../shared/multi/cls_7a07049ae88a.h"
#undef SHARED_FN

#define SHARED_FN func_8017D644
#include "../shared/ov/cls_8b720904d1d1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D66C
#include "../shared/ov/cls_682ad43df8f9.h"
#undef SHARED_FN

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_8017D694(s32 *a0) {
    D_80181E64[((Unkstruct_801202A0 *)a0)->unk2]();
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12) += (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
    func_8012DFD4((u8 *)a0);
    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        guess_g_PlayerModelPtr->head.unk10.w.unk12.u += (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
    }
    func_8017D790(a0);
}

#define SHARED_FN func_8017D72C
#include "../shared/ov/cls_492294a0f4c8.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017D790(s16 *a0) {
    s32 in[3];
    s32 out[3];
    s32 *p = &guess_g_PlayerActor;
    s32 v1;

    if (a0[0x7E] == 0) {
        return;
    }
    in[0] = a0[3] - *(s16 *)&guess_g_PlayerPosX;
    in[1] = 0;
    in[2] = a0[7] - *(s16 *)&guess_g_PlayerPosZ;
    Square0(in, out);
    if (0x3C100 < out[0] + out[2]) {
        return;
    }
    out[1] = a0[5] - *(s16 *)&guess_g_PlayerPosY;
    if ((u32)(out[1] + 8) >= 0x1C9) {
        return;
    }
    if ((u32)((Unkstruct_80126B58 *)p)->unk0 - 2 >= 2) {
        D_80126B8C = 0;
        guess_g_PlayerPosY = *(s16 *)&guess_g_PlayerPosY - 4;
    }
    if (a0[0x7E] >= 0x81) {
        v1 = -0x40000;
    } else {
        v1 = -(a0[0x7E] << 11);
    }
    p[13] += v1;
}

#define SHARED_FN func_8017D8A4
#define SHARED_SLOT D_80181E94
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D8E0(void *a0)
{
    void *s0 = a0;
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val);
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x28) = 0x1800180;
        v1 = ((Unkstruct_801202A0 *)s0)->unk70;
        ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_80181E54 | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x4C00;
        ((Unkstruct_801202A0 *)s0)->unk75 = 8;
        if (v1 == 0) {
            func_8017D644(s0);
        } else {
            ((void (*)(void *))func_8017D624)(s0);
        }
        ((void (*)(void *))func_8017D72C)(s0);
    }
}


extern s32 guess_TestGameFlag(s32 a0);

void func_8017D988(s32 *a0)
{
    if ((guess_TestGameFlag(0xBA) & 0xFF) != 0) {
        func_8017D644(a0);
        *(s32 *)((s32)a0 + 0x1C) = 0;
        guess_RequestSound(0x720, 0);
    }
}

void func_8017D9D8(s32 a0)
{
    s32 v0;
    s32 v1;
    s32 pad[2];

    if (guess_TickWaitTimer() != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 4;
        if ((s16)((Unkstruct_801202A0 *)a0)->unkFC.h >= 0x11) {
            ((void (*)(void *))func_8017D66C)((void *)a0);
        }
    } else {
        v0 = CAST_SIGN(s16, a0, 0xFC);
        if (v0 != 0) {
            v1 = v0;
            do { } while (0);  // !FAKE: do-while
            v0 = (s16)v0;
            if (v0 < 3) {
                v0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12);
                v0 = (v0 + 2) & 0x3FF;
                if (v0 < 4) {
                    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
                }
            } else {
                v0 = v1 - 2;
                ((Unkstruct_801202A0 *)a0)->unkFC.h = v0;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C == 1) {
            guess_RequestSound(0x720, 0);
        }
    }
}


void func_8017DAA0(s32 *a0) {
    s16 w;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        if (guess_TickWaitTimer() != 0) {
            w = CAST_SIGN(u16, (s32)a0, 0xFC) - 2;
            ((Unkstruct_801202A0 *)a0)->unkFC.h = w;
            if ((s16)w < 0x10) {
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x40;
                func_8012AD44(a0, 2);
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkFC.h < 0x100) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = ((Unkstruct_801202A0 *)a0)->unkFC.h + 4;
            }
            if (((Unkstruct_801202A0 *)a0)->unk1C == 1) {
                guess_RequestSound(0x721, 0);
                guess_RequestSound(4, 0x720);
            }
        }
    } else if (((Unkstruct_801202A0 *)a0)->unkFC.h < 0x100) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ((Unkstruct_801202A0 *)a0)->unkFC.h + 4;
    }
}

void func_8017DB84(void *arg0) {
    s32 v0;
    s32 mask;
    void *s0;
    s0 = arg0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);

        ((Unkstruct_801202A0 *)s0)->unkFE.h = CAST_SIGN(u16, (u8 *)s0, 0x70) & 0x100;

        mask = CAST_SIGN(u16, (u8 *)s0, 0x70) & 3;
        ((Unkstruct_801202A0 *)s0)->unk70 = mask;

        if (((Unkstruct_801202A0 *)s0)->unkFE.h == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk12.u =
                *(u16 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x12) + (mask << 10);
            ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_80181E74 | 0x40000000;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x4C00;
            ((Unkstruct_801202A0 *)s0)->unk75 = 8;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_80181E84;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x4800;
        }

        func_8012AD50(s0);
    }
}

#define SHARED_FN func_8017DC54
#include "../shared/ov/cls_9ebb4e06b685.h"
#undef SHARED_FN


#define SHARED_FN func_8017DCDC
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN

#define SHARED_FN func_8017DCE4
#define SHARED_SLOT D_80181F18
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   engData_8017EF34    : TU declares `extern Unkstruct_80185680_2 engData_8017EF34[];` (block scope, L3467).
 *                   Conformed; `(s32)engData_8017EF34` == `(s32)&engData_8017EF34`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_80181EAC, func_8017DE18, func_8017DD20 : no other
 *                   declaration anywhere in the TU (func_8017DE18 / func_8017DD20
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017DD20(s32 a0) {

    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_80181EAC)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_8017DE18);
    }
}


#define SHARED_FN func_8017DD84
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017DD8C(s32 *a0)
{

    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk70;
    v0 = v0 * 4;
    func_80178CBC(a0, *(s32 *)((s32)D_80181F10 + v0));
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x3;
}

#define SHARED_FN func_8017DDD8
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8(void);

s32 func_8017DE18(a0)
void *a0;
{
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 2;
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8017DE74
#define SHARED_SLOT D_80197274
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DEB0(s32 param_1) {

    s32 v;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(
            param_1, &D_80197174[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 0x34]) != 0) {
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) == 0) {
            v = (s32)guess_SpawnActor(0x1E3, 1, param_1);
            ((Unkstruct_801202A0 *)param_1)->unk6C = v;
            if (v == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                ((Unkstruct_801202A0 *)param_1)->unkCC.val =
                    ((s32 (*)(s32, void *))func_801788B8)(param_1, func_8017E1AC);
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_109_8017DE74.unk100 = ((Unkstruct_801202A0 *)param_1)->unk64->unk36;
            guess_StartActorSequence(param_1, D_80197734);
        }
    }
}




#define SHARED_FN func_8017DF88
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_8017DFB0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017DFB8(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_80197224);
    }

#define SHARED_FN func_8017DFE4
#include "../shared/ov/cls_7d38b9d997d7.h"
#undef SHARED_FN

void func_8017E024(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_109_8017DE74.unk100 != (s16)((Unkstruct_801202A0 *)a0)->unk64->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_80197744);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_8019784C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8C00;
    }
}


void func_8017E0E4(s32 arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
        if (((Unkstruct_801202A0 *)arg0)->unkFE.h == 2) {
            guess_RequestSound(0x888, 0);
            guess_StartActorSequence(arg0, D_80197734);
        }
        ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0;
    }
}


#define SHARED_FN func_8017E150
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8017E160
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN





#define SHARED_FN func_8017E170
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E188
#include "../shared/ov/cls_07edf16b34a0.h"
#undef SHARED_FN

extern void func_80178BF8(void);

/* §71 sibling: identical shape to func_8018F390 (same TU, this file, guess_g_PlayerModelPtr/RotTransSV/
 * func_80135888/func_8012BDBC/func_80178BF8/func_80172710 idiom) already MATCHED -- only the
 * per-overlay data symbol (D_80197290 vs D_801E33F0) differs. §37 asm-label alias avoids the
 * `conflicting types` clash with the fleet's `extern void func_8017E1AC(void);` used elsewhere
 * in this TU as a state-handler function pointer. */

s32 aF801904E0(void *) __asm__("func_8017E1AC");

s32 aF801904E0(param_1)
    void *param_1;
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    MATRIX m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    obj = *(s32 *)((s32)param_1 + 0x64);
    m = guess_g_PlayerModelPtr->unk34.coord;

    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);

    RotTransSV(D_80197290, sv0, &flag);
    RotTransSV(D_80197290 + 8, sv1, &flag);

    if (func_80135888(*(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x20),
                       *(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x58),
                       (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    *(s16 *)(obj + 0x2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}





