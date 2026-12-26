#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_003.h"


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
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

/* NOTE: func_8017D540 is DEFINED later in this TU as `int func_8017D540(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */
extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CD9C(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xCA, 1);
    func_800291F0(4, 0xCA);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80185E50;
    D_801274CC = (void *)&D_80185EF0;
    func_8017D540(0);
}


#include "common.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CE0C(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xCB, 1);
    func_800291F0(4, 0xCB);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80185F04;
    D_801274CC = (void *)&D_80185FE0;
    ((void (*)(s32))func_8017D540)(1);
}

void func_8017CE7C(void *a0) {
    D_80185C18[((Dst *)a0)->unk15]();
}




#define SHARED_FN func_8017CEB8
#include "../shared/ov/cls_d06a6e548463.h"
#undef SHARED_FN



#define SHARED_FN func_8017CEFC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#include "../shared/ov/func_8017CF20__b2f519b3.h"



#define SHARED_FN func_8017CF60
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


#define SHARED_FN func_8017CFDC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFFC
#include "../shared/ov/cls_b7d73b6722e3.h"
#undef SHARED_FN




#define SHARED_FN func_8017D038
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D0AC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185C38, 0x1000000);
}

void func_8017D0D4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185C3C, 0x1000000);
}

#include "../shared/ov/func_8017D0FC__250070c4.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D194(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D22C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D22C(((u8 *)guess_g_MainCamera));
}

void func_8017D22C(void *a0) {
    D_80185C48[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D268(s32 a0) {

    extern Blk8_80126940_8017D268 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D268 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80185C50[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D3A8(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D308(s32 a0) {

    extern Blk8_80126940_8017D308 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D308 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80185C54[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D3A8(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D3A8
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_003 objdump */
int func_8017D540(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80185C58 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

#define SHARED_FN func_8017D570
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

void func_8017D578(void *a0) {
    D_80185CBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   D_801824B8    : TU declares `extern u8 D_801824B8[];` (block scope, L3467).
 *                   Conformed; `(s32)D_801824B8` == `(s32)&D_801824B8`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_80185C70, func_8017D698, func_8017D5B4 : no other
 *                   declaration anywhere in the TU (func_8017D698 / func_8017D5B4
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017D5B4(s32 a0) {

    extern u8 D_801824B8[];
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_80185C70)) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)D_801824B8);
        func_801788B8(s0, (s32)func_8017D698);
    }
}


void func_8017D618(void) {
}

void func_8017D620(void *arg0) {
    ((void (*)(void *, void *))func_80178CBC)(arg0, &D_80185CA4);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x3;
}

#define SHARED_FN func_8017D658
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN


#include "common.h"

extern void func_80178BF8();

s32 func_8017D698_x(Unkstruct_801202A0 *a0) __asm__("func_8017D698");

#define SHARED_FN func_8017D698_x
#include "../shared/ov/cls_881ee524b7a4.h"
#undef SHARED_FN

void func_8017D6FC(void *a0) {
    D_80185CCC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017D738
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017D76C(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017D6B0 *)a0)->unk70.s;

    if (v1 != 0) {
        if (v1 != 1) {
            goto default_case;
        }
    } else {
        v0 = guess_g_PlayerModelPtr->head.unk4.s;
        if (v0 < 0)
            goto end_func;
        if (func_8017267C(&guess_g_PlayerActor) != 0)
            goto end_func;
    }

    func_8017D8BC(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017D8BC(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017D8BC(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017D8BC(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017D8BC(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017D8BC(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017D8BC(void *a0) {

    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80185CD4[t * 8];
    switch (t) {
    case 0:
        ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(&guess_g_PlayerActor, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    case 1:
        o = func_8012E544(0x245);
        if (o == 0) {
            return;
        }
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)((void *)o, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    default:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_80126B58 *)p)->unk0 == *(s16 *)(r + 6)) {
                ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(p, r, out);
                func_801290DC(0x56, (u8 *)out);
            }
            p += 0x10C;
        }
        break;
    }
}

#define SHARED_FN func_8017D9A8
#include "../shared/ov/cls_1f59454b1617.h"
#undef SHARED_FN



/* func_8017D9E4 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80185CFC (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017D9E4(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80185CFC, 0x270, 0x100);
    *(unsigned char *)(p + 0x27) = 0x9c;
    *(unsigned char *)(p + 0x26) = 0x40;
    *(unsigned char *)(p + 0x25) = 0x40;
    *(unsigned char *)(p + 0x24) = 0x40;
    *(unsigned int *)(p + 4) = *(unsigned int *)(p + 4) | 0xd0000000;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0;
    *(unsigned short *)(param_1 + 0x30) = (rand() & 3) + 1;
    r1 = rand();
    r2 = rand();
    *(unsigned short *)(p + 0x12) = (r1 & 3) * 0x400 + (r2 & 0xf) * 0x44;
    ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, rand() & 0xf);
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}

#define SHARED_FN func_8017DAC8
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017DB34 — per-frame update for the effect entity that func_8017E8CC
 * initialises (its GPU primitive lives at +0x20).  Advance the spin angle at
 * +0x2C by 0x40, take rsin(angle)/256 as the Z component of a stack vector,
 * rotate that vector by the primitive's own angle at p+0x12, then re-derive
 * the draw position words at +6/+0xA/+0xE, grow the size counter at +0x2E
 * (mirrored into the primitive's w/h at p+0x18/p+0x1A), fade the RGB triple
 * at p+0x24..0x26 by 4 per frame, and retire the entity via func_801292C8
 * once the shared lifetime check guess_TickWaitTimer_2 reports done.
 *
 * Matching notes (cookbook §S1/§S4 in gcc-2.7.2-map/sched.md): the three
 * position statements and the +0x2E statement all tie at sched priority 1,
 * so their SOURCE ORDER is the schedule.  The target's order is
 * 0x6, 0xE, 0xA, 0x2E — writing them in field order (0x6, 0xA, 0xE, 0x2E)
 * costs 12 mismatches because the 0x30 load, not the 0x2E load, wins the
 * load-delay filler slot after the first group.  `siz` must be an explicit
 * temporary (a re-read of +0x2E in the p+0x1A statement re-groups the whole
 * block, 26+ mismatches).
 */

extern void func_800139C8(s32 a0, void *a1, void *a2);

#define SHARED_FN func_8017DB34
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

   /* == the TU's own `SV3` (engine_types.h:612); renamed only because
extern void func_8001CF00(s32 a0);          /* canonical def: src/800.c:6059 void func_8001CF00(s32 a0) */
extern s32  guess_TestGameFlag(s32 arg);         /* already declared this way in this TU */

void func_8017DC20(void *a0) {

    void *s1 = a0;
    void *s0;
    void *s2;

    s0 = (void *)((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn(s1);
        return;
    }

    do { func_8001CF00((s32)s0); } while (0);

    s2 = (void *)D_8019B9E0;

    ((Unkstruct_801202A0 *)s1)->unkCC.val = (s32)s0;
    *(s16 *)((s32)s0 + 0x28) = 0x300;
    *(s16 *)((s32)s0 + 0x2A) = 0x110;
    *(s32 *)((s32)s0 + 0x20) = (s32)s2;
    *(u8  *)((s32)s0 + 0x27) = 0x78;
    *(s16 *)((s32)s0 + 0x10) = 0x400;
    *(s16 *)((s32)s0 + 0x8) = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    *(s16 *)((s32)s0 + 0xA) = ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u;
    {
        u16 v1 = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
        *(s16 *)((s32)s0 + 0x1A) = 0;
        *(s16 *)((s32)s0 + 0x18) = 0;
        *(u16 *)((s32)s0 + 0x2C) = 0xC004;
        *(s16 *)((s32)s0 + 0xC) = v1;
    }

    if (((Unkstruct_801202A0 *)s1)->unk70.s & 0x8000) {
        D_80190C88 = 0x10;
        D_80190C8A = 0x20;
        *(s16 *)((s32)s0 + 0x14) = 0x400;
    } else {
        s32 *ptr = CAST_SIGN(s32 *, (s32)s1, 0xDC);
        s16 idx = *(u16 *)((s32)ptr + 0xA) - 9;
        s32 v0;

        ((Unkstruct_801202A0 *)s1)->extD.kSC04_003_8017E040.unk108 = idx;

        v0 = guess_TestGameFlag(D_80190C90[idx]) & 0xFF;
        if (v0 != 0) {
            func_8017E07C(s1, 0);
            func_8017E2E8();
            guess_FreeActorDuringSpawn(s1);
            return;
        }

        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(s1);
            guess_ZeroMemory(s0, 0x38);
            return;
        }

        func_8001C2C4(v0);

        D_80190C7C = 0x20;
        D_80190C7E = 0x20;

        *(s32 *)((s32)s0 + 0x4) |= 0x40000000;

        guess_SpawnActor(0x1F9, ((Unkstruct_801202A0 *)s1)->unk70.s | 0x8000, (s32)s1);
        guess_BuildCircle12Points(s2, 0x80);
    }

    func_8012AD50((s32)s1);
}

void func_8017DDDC(s32 *arg0) {
    s32 *s0 = arg0;
    void (**v1)(void);

    ((Unkstruct_801202A0 *)s0)->unk10A.s = 0;
    func_8012AD44(arg0, 2);
    guess_SetGameFlag(D_80190C90[CAST_SIGN(s16, (s32)s0, 0x108)], 1);
    v1 = &D_80190CE4;
    *v1 = D_80190CCC[CAST_SIGN(s16, (s32)s0, 0x108)];
    func_80178B18((s32)s0, (s32)v1 - 0xC);
}

void func_8017DE58(void *arg0) {
    u8 *s2 = D_80190C78;
    void *s1 = CAST_SIGN(void *, (s32)arg0, 0xCC);
    register u16 state __asm__("$4") = ((Unkstruct_801202A0 *)arg0)->unk34.u;  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
    s16 v0;

    switch (state) {
    case 0:
        if (((Unkstruct_801202A0 *)arg0)->unk10A.s != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = state + 1;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            guess_RequestSound(0x7F5, 0);
        }
        break;
    case 1: {
        s16 ang = *(s16 *)((s32)s1 + 0x18);
        if (ang < 0x800) {
            s16 na = ang + 0x80;
            u16 nb = *(u16 *)((s32)s1 + 0x1A) + 0x80;
            *(s16 *)((s32)s1 + 0x18) = na;
            *(u16 *)((s32)s1 + 0x1A) = nb;
        } else {
            ((void (*)(void *))func_8017EE38)(arg0);
            if (guess_TickWaitTimer((s32)arg0) != 0) {
                ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
                func_8017E07C(arg0, 0);
            } else if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0x20) {
                guess_RequestSound(0x7F6, 0);
            }
        }
        break;
    }
    case 2: {
        s16 ang = *(s16 *)((s32)s1 + 0x18);
        if (ang > 0) {
            s16 na = ang - 0x80;
            u16 nb = *(u16 *)((s32)s1 + 0x1A) - 0x80;
            *(s16 *)((s32)s1 + 0x18) = na;
            *(u16 *)((s32)s1 + 0x1A) = nb;
        } else {
            func_8017E00C(arg0);
            return;
        }
        break;
    }
    }

    *(u16 *)((s32)s1 + 0x14) = *(u16 *)((s32)s1 + 0x14) + 4;

    v0 = *(u16 *)(s2 + 4) - 1;
    *(u16 *)(s2 + 4) = v0;
    if (v0 < 0x11) {
        v0 = 0x30;
        *(u16 *)(s2 + 4) = v0;
    }

    func_8017E4F4(s1, s2);
    guess_UpdateActorModelMatrix((s32)arg0);
    ((void (*)(void *))func_80178970)(arg0);
}

    void func_8017E00C(void *arg0) {
        ((void (*)(void *, int))func_8012AD44)(arg0, 0x3);
    }



#define SHARED_FN func_8017E02C
#include "../shared/ov/cls_dc3e37c5bb23.h"
#undef SHARED_FN

void func_8017E040(void *a0) {
    D_80190D18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017E07C(void *a0, s32 a1) {
    struct S8012C658 sp;

    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        sp.unk0.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp.unk2.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp.unk4.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    } else {
        sp.unk4.s = 0;
        sp.unk2.s = 0;
        sp.unk0.s = 0;
    }
    sp.unk6.s = 0x8E;
    sp.unkE.s = 0;
    sp.unkA.s = 0;
    sp.unk8.s = 0;
    sp.unk10 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    sp.unkC.s = a1;
    func_8012C51C(&sp, (s32)a0);
}


 /* 0x20 bytes, align 4 */
   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

/* Declarations copied verbatim from the destination TU
 * (src/ov_SC04_005/ov_SC04_005_jr_8017BEBC.c lines 861, 5865(none), 347, 57, 1628, 1630). */
extern s32 func_8017E278(void); /* no decl exists in the TU (INCLUDE_ASM only, line 5865);
                                 * both call sites pass no arg (nop delay slots) -> (void) */

/* Actor state machine step. a0 = actor base.
 *   +0x108 (s16) state selector (0/1/2, else no-op)
 *   +0x106 (s16/u16) sub-phase counter
 *   +0x1C  (s32) countdown timer
 *
 * Shape note (S54 §193-C / §186): every "return 0" that the target routes through the
 * SHARED .L80180DBC "move $v0,$zero" block is written here as `break` out of the switch,
 * falling into the single trailing `return 0;`. Writing them as literal `return 0;`
 * statements instead makes gcc-2.7.2 lay the 0-block adjacent to each test, which then
 * trips jump.c's "conditional jump around an unconditional jump" inversion and flips the
 * branch polarity (bnez->epilogue + j tail  =>  beqz->tail + j epilogue). The `break`
 * spelling keeps the 0-block remote, so reorg steals its `move $v0,$zero` into the
 * branch delay slot and redirects to the epilogue -- which is what the target shows.
 */
s32 func_8017E108(s32 a0) {
    s16 v1;
    s32 s1;
    s32 t;

    v1 = CAST_SIGN(s16, a0, 0x108);
    switch (v1) {
    case 0:
        if ((u16)func_8017E278() != 0) {
            break;
        }
        /* shared tail with case 2 (.L80180D84) -- cross_jump merges the two copies */
        if (guess_GetPlayerControlScript() != 0) {
            break;
        }
        return 1;
    case 1:
        s1 = func_80153CBC();
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017E040.unk106 != 0) {
            break;
        }
        /* the `&&` short-circuit is what thread_jumps later re-points straight at
         * .L80180D20, skipping the redundant `if (s1 == 0)` re-test below. */
        if ((u16)func_8017E278() == 0 && s1 == 0) {
            if (guess_GetPlayerControlScript() == 0) {
                return 1;
            }
        }
        if (s1 == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017E040.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
        guess_RequestSound(0xB6B, 0);
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017E040.unk106 != 0) {
            t = ((Unkstruct_801202A0 *)a0)->unk1C.s;
            if (t == 0) {
                break;
            }
            t--;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
            if (t == 0) {
                break;
            }
            if (func_801659A8() <= 0) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
            /* shared tail with case 0 (.L80180D84) */
            if (guess_GetPlayerControlScript() != 0) {
                break;
            }
            return 1;
        }
        if (func_801659CC() != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017E040.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
        }
        break;
    }
    return 0;
}


s32 func_8017E278(void)
{
    u8 *p;
    s32 i;
    s32 h;
    s32 count;

    count = 0;
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        h = ((Unkstruct_80126B58 *)p)->unk0;
        switch (h) {
        case 0x1FC:
        case 0x1DC:
        case 0x210:
        case 0x219:
            count++;
            break;
        }
        p += 0x10C;
    }
    return (u16)count;
}


void func_8017E2E8(void) {
    u8 *p;
    s32 i;
    p = guess_g_ObjectTable;
    i = 0;
    do {
        switch (((Unkstruct_80126B58 *)p)->unk0) {
        case 0x1DC:
        case 0x1FC:
        case 0x210:
        case 0x219:
            guess_FreeActor(p);
            break;
        }
        i += 1;
        p += 0x10C;
    } while (i < 0x60);
}


void func_8017E39C(s32 a0) {
    s32 t;
    s32 p;
    s16 v1;

    if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
        t = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(u16 *)(t + 0x2) == 3) {
            guess_FreeActor((void *)a0);
        } else {
            p = *(s32 *)(t + 0xCC);
            v1 = *(s16 *)(p + 0x18);
            if (v1 != 0) {
                a0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
                ((Unkstruct_801202A0 *)a0)->unk18.i.lo = v1;
                ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = *(u16 *)(p + 0x1A);
                func_8017E4F4((void *)a0, D_80190C84);
                CAST_WIDTH(u16, a0, 0x14) = CAST_WIDTH(u16, a0, 0x14) - 4;
                D_80190C88 = D_80190C88 + 1;
                if (D_80190C88 >= 0x30) {
                    D_80190C88 = 0x10;
                }
            }
        }
    } else {
        if (func_8017E108(a0) != 0) {
            func_8017DDDC((u8 *)a0);
        }
    }
}

void func_8017E498(s32 a0) {
    s32 s0 = a0;
    if (((Unkstruct_801202A0 *)s0)->unk34.u == 0) {
        if (func_80178970() != 0) {
            ((void (*)(s32))func_80178D18)(s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
    }
}





void func_8017E4F4(void *a0, void *a1)
{

    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); /* Names ledger: config/names.tsv guess_g_DoubleBufferIndex */ /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0);
                                * unsigned access forced at the use — §8d sub-class (b) */

    Vec8_80182FD4 base;
    Vec8_80182FD4 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Poly12Obj *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = CAST_SIGN(Poly12Obj *, (s32)a0, 0x20);
    if (s == 0) {
        return;
    }

    if (CAST_WIDTH(s32, (s32)a0, 0x34) != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->extA.kSC04_003_8017E040.unk2E;
    base.unk0.v1.unk2 = CAST_WIDTH(u16, (s32)a0, 0x30);
    base.unk0.v1.unk4 = *(u16 *)((s32)a0 + 0x32);

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_801202A0 *)a0)->extA.kSC04_003_8017E040.unk2C;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (*(s16 *)((s32)a0 + 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_8017E910(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_8017E910(a0, a1, &buf[0], ot + z);
    }
}


#define ADDPRIM_801833F0(o, p)                                                 \
    (((PTag_801833F0 *)(p))->b.addr = ((PTag_801833F0 *)(o))->b.addr,              \
     ((PTag_801833F0 *)(o))->b.addr = (u32)(p))
#define SR3_801833F0(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_8017E910(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = *(u16 *)((s32)ent + 0x1E) & 0x8000;
    flags = CAST_WIDTH(u32, (s32)ent, 4);
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = CAST_SIGN(u16, (s32)ent, 0x28) + (*(s16 *)((s32)spr + 4) >> shift);
    y = ((Unkstruct_801202A0 *)ent)->extA.kSC04_003_8017E040.unk2A + *(u16 *)((s32)spr + 6);
    vtx = ((Unkstruct_801202A0 *)ent)->unk20.p;
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_801202A0 *)ent)->extA.kSC04_003_8017E040.unk27;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (*(u16 *)((s32)spr + 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + *(u8 *)((s32)spr + 2) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + *(u8 *)((s32)spr + 3) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_801833F0(vtx + k + 0x10) + uu;
        poly->v0 = SR3_801833F0(vtx + k + 0x12) + vv;
        poly->u1 = SR3_801833F0(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_801833F0(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv - see (1). */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_801833F0(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_801833F0(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        poly->r0 = ((Unkstruct_801202A0 *)ent)->extA.kSC04_003_8017E040.unk24;
        poly->g0 = ((Unkstruct_801202A0 *)ent)->extA.kSC04_003_8017E040.unk25;
        poly->b0 = ((Unkstruct_801202A0 *)ent)->extA.kSC04_003_8017E040.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((u16 *)q)[0];
        poly->y2 = ((u16 *)q)[1];
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_801833F0(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_801833F0(ot, poly);
        }
    }
    poly[-1].x3 = ((u16 *)q)[2];
    poly[-1].y3 = ((u16 *)q)[3];
    poly[-1].u3 = su + SR3_801833F0(vtx + 0x10);
    poly[-1].v3 = sv + SR3_801833F0(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_801833F0(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_801833F0(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority at
             * 1232, inside the (1228, 1296) window - see (2).  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        }
    }
}


void func_8017EE30(void) {
}

void func_8017EE38(s32 a0)
{
    s16 buf[4];

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_8017EE80(buf, ((Unkstruct_801202A0 *)a0)->unk1C.s);
}

void func_8017EE80(s32 param_1, s32 param_2)
{
    extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s16 quad[4][4];
    u32 buf[2];
    s32 p, flag;
    s32 iVar1;
    s32 iVar2;
    u32 *bufPtr;
    s32 fp;
    s32 ang;
    s32 ang2;
    s32 packed0;
    s32 packed1;
    s32 y0;
    s32 y1;
    s32 otz;
    s32 c0;
    s32 c1;
    u8 *prim;

    if ((u32)(param_2 - 1) < 29) {
        func_8012E32C();
        fp = 0;
        iVar1 = rsin((param_2 << 11) / 30);
        iVar2 = (iVar1 << 8) >> 12;
        ang = param_2 << 4;
        bufPtr = buf;

        for (; fp < 6; ) {
            func_8012B0B4(bufPtr, ang, 0x20);
            packed0 = buf[0];

            quad[0][0] = *(u16 *)(param_1 + 0) + packed0;
            y0 = packed0 >> 16;
            quad[0][1] = *(u16 *)(param_1 + 2);
            quad[0][2] = *(u16 *)(param_1 + 4) + y0;

            quad[2][0] = *(u16 *)(param_1 + 0) + (((s16)packed0 * (iVar1 * 3 + 0x1000)) >> 12);
            quad[2][1] = *(u16 *)(param_1 + 2) - iVar2;
            quad[2][2] = *(u16 *)(param_1 + 4) + ((y0 * (iVar1 * 3 + 0x1000)) >> 12);

            ang2 = ang + 0x2AA;
            func_8012B0B4(bufPtr, ang2, 0x20);

            packed1 = buf[0];

            quad[1][0] = *(u16 *)(param_1 + 0) + packed1;
            y1 = packed1 >> 16;
            quad[1][1] = *(u16 *)(param_1 + 2);
            quad[1][2] = *(u16 *)(param_1 + 4) + y1;

            quad[3][0] = *(u16 *)(param_1 + 0) + (((s16)packed1 * (iVar1 * 3 + 0x1000)) >> 12);
            quad[3][1] = *(u16 *)(param_1 + 2) - iVar2;
            quad[3][2] = *(u16 *)(param_1 + 4) + ((y1 * (iVar1 * 3 + 0x1000)) >> 12);

            prim = (u8 *)func_80010A08(0x24);
            c0 = D_80190D28[fp];
            *(s32 *)(prim + 4) = c0;
            c1 = D_80190D28[fp + 1];
            *(u8 *)(prim + 7) = 0x3A;
            *(s32 *)(prim + 0x1C) = 0;
            *(s32 *)(prim + 0x14) = 0;
            *(s32 *)prim = 0x8000000;
            *(s32 *)(prim + 0xC) = c1;
            otz = RotTransPers((s32)&quad[0], (s32)(prim + 8), &p, &flag);

            RotTransPers((s32)&quad[1], (s32)(prim + 0x10), &p, &flag);
            RotTransPers((s32)&quad[2], (s32)(prim + 0x18), &p, &flag);
            RotTransPers((s32)&quad[3], (s32)(prim + 0x20), &p, &flag);

            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (otz * 4), prim);
            func_8012E28C(otz, 1);
            fp++;
            ang = ang2;
        }
    }
}

void func_8017F150(void *arg0) {
    void *s0 = arg0;

    guess_StartActorSequence_2((u8 *)s0, (s32)&D_801976F4);
    CAST_ALIAS(s32, (u8 *)s0, 0x94) = 0xF;
    ((Unkstruct_8001C9D0 *)*(u8 **)((u8 *)s0 + 0x20))->head.unk20.s = D_8019776C;
    guess_ClearVelocityAndSetGravity((s32)s0);
    func_8012AD44((s32 *)s0, 2);
}

void func_8017F1AC(void *a0) {
    if ((((Unkstruct_801202A0 *)a0)->unk86.u & 1) != 0) {
        func_8017F470(a0);
    } else {
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_801977EC);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x60;
        func_8012AD44((s32 *)a0, 3);
    }
}

void func_8017F218(void *arg0, s16 a1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk20.s = D_80197764;
    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk10.w.unk12.u = a1;
    guess_ClearVelocityAndSetGravity((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    func_8012AD44((s32 *)arg0, 4);
}

void func_8017F274(s32 a0) {
    s16 tmp[3];
    s32 local[2];
    s32 s1;

    s1 = 0;
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_StartActorSequence_2((u8 *)a0, (s32)&D_80197FD4);
            guess_UpdateActorModelMatrix(a0);
            guess_SetForwardVelocity(a0, 0xFFF80000);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF40000;
        }
        func_801800D4(a0, 0);
        break;
    case 1:
        s1 = ((s32 (*)(s32))func_8012CBF4)(a0);
        if (CAST_SIGN(s16, a0, 0xA) > 0) {
            guess_FreeActor((void *)a0);
            return;
        }
        if (func_8017FC18(a0) != 0) {
            CAST_WIDTH(s32, a0, 0x10) = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
            CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        }
        if (s1 & 0x2000) {
            guess_ClearVelocityAndSetGravity(a0);
            guess_UpdateActorModelMatrix(a0);
            guess_SetForwardVelocity(a0, 0xFFF20000);
            guess_StartActorSequence_2((u8 *)a0, (s32)&D_80197ABC);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            tmp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            tmp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            tmp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            func_8002D59C(0x7E5, 0, ((Unkstruct_801202A0 *)a0)->unk36.u);
        }
        func_801800D4(a0, 0);
        break;
    case 2:
        if (func_8017FA94(a0, 0xFFF20000, local) == 1) {
            func_8012ADE4((u8 *)a0);
            s1 = 1;
        } else if (guess_TickWaitTimer(a0) != 0) {
            s1 = 1;
        }
        func_801800D4(a0, 2);
        if (s1 != 0) {
            func_8017F4D4((void *)a0);
            func_8002D59C(4, 0x7E5, ((Unkstruct_801202A0 *)a0)->unk36.u);
        }
        break;
    }
}

void func_8017F470(void *arg0) {
    s32 *s0 = (s32 *)arg0;

    guess_StartActorSequence_2((u8 *)arg0, (s32)D_801978CC);
    ((Unkstruct_801202A0 *)s0)->extD.kSC04_002_80181F40.unk102 = 8;
    ((Unkstruct_801202A0 *)s0)->extD.kSC04_002_80181F40.unk104 = 3;
    ((Unkstruct_801202A0 *)s0)->extD.kSC04_002_80181F40.unk106 = (rand() & 0x20) - 0x10;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x60;
    func_8012AD44(s0, 5);
}

void func_8017F4D4(void *arg0) {

    ((void (*)(s32, s32))guess_StartActorSequence_2)((s32)arg0, (s32)&D_80197DE4);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x7);
}

void func_8017F510(void *arg0)
{

    ((Unkstruct_801202A0 *)arg0)->extD.kSC04_003_8017F858.unk100 = 0;
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk12.u + 0x200;
    if (CAST_SIGN(u16, (u8 *)arg0, 2) != 1) {
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_8019760C);
    }
    func_8012AD44((s32 *)arg0, 8);
}


#include "common.h"

void func_8017F574(void *arg0) {
    void *s0 = arg0;
    void *a1 = CAST_SIGN(void *, (u8 *)s0, 0x20);

    if (((Unkstruct_801202A0 *)s0)->unkFE.s == *(s16 *)((u8 *)a1 + 0x12)) {
        s32 buf[2];

        if (func_8017FB48(s0, buf) == 1) {
            if ((((Unkstruct_801202A0 *)s0)->unk86.u & 1) != 0) {
                goto L_C0;
            }
            if ((rand() & 1) == 0) {
                goto L_FC;
            }
            if ((((Unkstruct_801202A0 *)s0)->unk86.u & 1) == 0) {
                goto L_D0;
            }
        L_C0:
            func_8017F470(s0);
            goto tail;
        L_D0:
            guess_StartActorSequence_2((u8 *)s0, (s32)&D_801977EC);
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x60;
            func_8012AD44((s32 *)s0, 3);
            goto tail;
        L_FC:
            guess_StartActorSequence_2((u8 *)s0, (s32)&D_801976F4);
            CAST_ALIAS(s32, (u8 *)s0, 0x94) = 0xF;
            ((Unkstruct_8001C9D0 *)*(u8 **)((u8 *)s0 + 0x20))->head.unk20.s = D_8019776C;
            guess_ClearVelocityAndSetGravity((s32)s0);
            func_8012AD44((s32 *)s0, 2);
        } else {
            CAST_SIGN(u16, (u8 *)s0, 0xFE) += 0x200;
        }

    tail:
        CAST_SIGN(u16, (u8 *)s0, 0x100) += 1;
    } else {
        func_8017FF18(((Unkstruct_801202A0 *)s0)->unkFE.s, (u16 *)((u8 *)a1 + 0x12), 0x20);
    }
}

void func_8017F6B0(void *arg0) {
    s32 *s0 = (s32 *)arg0;

    guess_StartActorSequence_2((u8 *)arg0, (s32)&D_8019760C);
    s0[7] = 0x40;
    func_8012AD44(s0, 0x9);
}


 /* stripped at substitution time */

extern Blk20 D_800AE620;

s32 func_8017F6F4(s32 a0)
{
    s16 *s1;
    s16 rv[4];
    s16 vec[4];
    Blk20 m;
    s16 out[4];

    s1 = (s16 *)guess_SpawnActorNoArg(0x239, a0);
    if (s1 != 0) {
        m = D_800AE620;

        vec[2] = 0x1800;
        vec[1] = 0x1800;
        vec[0] = 0x1800;

        RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), &m);

        func_80020F34((s32)&m, (s32)vec);

        SetRotMatrix(&m);

        SetTransMatrix((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));

        rv[1] = -0x200;
        rv[0] = 0;
        rv[2] = -0x48;
        RotTransSV(rv, rv, out);

        CAST_ALIAS(u16, (u8 *)s1, 0x6) = *(u16 *)&rv[0];
        CAST_ALIAS(u16, (u8 *)s1, 0xA) = *(u16 *)&rv[1];
        ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = *(u16 *)&rv[2];

        ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)s1;
    }
    return s1;
}

void func_8017F81C(s32 arg0) {
    ((void (*)(s32, s32))guess_StartActorSequence_2)(arg0, &D_80197974);
    ((void (*)(s32, s32))func_8012AD44)(arg0, 0xA);
}

void func_8017F858(s32 a0)
{
    s32 *s0 = (s32 *)a0;
    s32 *p;

    ((void (*)(void))D_80190E00[((Unkstruct_801202A0 *)s0)->unk2.u])();

    if (((Unkstruct_801202A0 *)s0)->unk0 == 0x1FC) {
        if (((Unkstruct_801202A0 *)s0)->unkAA == 0) {
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk2C.u |= 0x10;
            p = (s32 *)(CAST_SIGN(u32, (u8 *)s0, 0x20));
            ((RenderHead *)p)->unk18.w.unk1C.u = 0x1800;
            ((RenderHead *)p)->unk18.w.unk1A.u = 0x1800;
            ((RenderHead *)p)->unk18.w.unk18.u = 0x1800;
        }
    }
}

void func_8017F8EC(s32 arg0) {
    s32 ret;
    if (((Unkstruct_801202A0 *)arg0)->unkC2.u == 2) {
        *(s16 *)(arg0 + 0x52) = -0x18;
    }
    ret = func_8017FC18(arg0);
    if (ret != 0) {
        CAST_WIDTH(s32, arg0, 0x10) = 0;
        CAST_WIDTH(s32, arg0, 0x18) = 0;
        CAST_WIDTH(s32, arg0, 0x4) = CAST_WIDTH(s32, arg0, 0x38);
        CAST_WIDTH(s32, arg0, 0xC) = *(s32 *)(arg0 + 0x40);
        ((s32 (*)(s32, void *))func_801801EC)(arg0, ret);
    }
}

void func_8017F954(void *a0) {
    s32 s0 = (s32)a0;
    KR_AS(void, func_80131B14)();
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    guess_ClearVelocityAndSetGravity(s0);
    guess_UpdateActorModelMatrix(s0);
    guess_SetForwardVelocity(s0, 0x00080000);
    guess_StartActorSequence_2((u8 *)s0, (s32)&D_80197B6C);
    if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
        func_80130088((void *)a0);
        func_8002AC00(0x13);
    }
}

void func_8017F9D4(s32 a0) {
    s32 s0 = a0;
    s32 s1;
    s32 v0;

    s1 = ((s32 (*)(s32))func_8012CBF4)(a0);
    if ((s1 & 0xFF) == 0x1A) {
        func_801319E0(s0);
        return;
    }
    v0 = func_8017FC18(s0);
    if (v0 != 0) {
        func_801801EC(s0, v0);
        func_8012ADE4((u8 *)s0);
    } else if (s1 != 0x2000) {
        func_8012ADE4((u8 *)s0);
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk98.s;
    if (v0 != 0) {
        return;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk76.s;
    if (v0 <= 0) {
        func_80131E00(s0, 6);
    } else {
        func_80131C78(s0);
    }
}

s32 func_8017FA94(s32 a0, s32 a1, s32 *a2) {
    s32 cba4;

    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, a1);
    cba4 = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((*a2 = func_8017FC18(a0)) != 0) goto fail;
    if (cba4 == 0x2000) goto zeroret;
fail:
    func_8012ADE4((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    guess_StartActorSequence_2((u8 *)a0, (s32)&D_8019760C);
    guess_ClearVelocityAndSetGravity(a0);
    func_8012AD44((s32 *)a0, 1);
    return 1;
zeroret:
    return 0;
}

s32 func_8017FB48(void *a0, void *a1) {
    s32 old[3];
    u8 *self = (u8 *)a0;
    s32 r;

    old[0] = *(s32 *)(self + 0x10);
    old[1] = *(s32 *)(self + 0x14);
    old[2] = *(s32 *)(self + 0x18);
    guess_UpdateActorModelMatrix((s32)self);
    guess_SetForwardVelocity((s32)self, 0xFFF10000);
    r = ((s32 (*)(s32))func_8012CBA4)((s32)self);
    *(s32 *)(self + 0x10) = old[0];
    *(s32 *)(self + 0x14) = old[1];
    *(s32 *)(self + 0x18) = old[2];
    *(s32 *)a1 = func_8017FC18((s32)self);
    func_8012ADE4(self);
    *(u16 *)(*(s32 *)(self + 0x20) + 0x2C) &= 0xFFFE;
    if (*(s32 *)a1 != 0) {
        goto zeroret;
    }
    return r == 0x2000;
zeroret:
    return 0;
}

s32 func_8017FC18(s32 arg0) {
    u8 *pe; 
    s32 i;
    u16 buf[3];
    s32 thresh;
    s16 t;
    s32 d;
    s32 f20;
    u16 state;

    pe = guess_g_ObjectTable;
    i = 0;
    do {
        if ((s32) pe == arg0) {
            goto next;
        }
        state = ((Unkstruct_801202A0 *)pe)->unk0;
        if (state == 0x1FC) {
            goto do_1fc;
        }
        if (state == 0x239) {
            goto do_239;
        }
        goto next;

    do_1fc:
        buf[0] = ((Unkstruct_801202A0 *)pe)->unk4.i.hi.u;
        buf[1] = 0;
        buf[2] = ((Unkstruct_801202A0 *)pe)->unkC.i.hi.u;
        if (((s32 (*)(s32, u16 *)) guess_DistSqXZToPoint)(arg0, buf) < 0x900) {
            return (s32) pe;
        }
        goto next;

    do_239:
        f20 = ((Unkstruct_801202A0 *)pe)->unk20.p;
        { d = CAST_SIGN(s16, pe, 6) - *(s16 *) (arg0 + 6); }
        t = (*(s16 *) (f20 + 0x18) * 9) >> 9;
        if (d < 0) {
            d = -d;
        }
        thresh = t + 0;
        if (thresh < d) {
            goto next;
        }
        d = CAST_SIGN(s16, pe, 0xE) - *(s16 *) (arg0 + 0xE);
        if (d < 0) {
            d = -d;
        }
        if (thresh < d) {
            goto next;
        }
        return (s32) pe;

    next:
        i = i + 1;
        pe = pe + 0x10C;
    } while (i <= 0x5F);
    return 0;
}


 /* 0x20 bytes, align 4 */

s32 func_8017FD38(s32 a0) {
    s32 t;
    s16 r;
    s16 sd;

    if (func_80132E6C((s16 *)a0) > 0x23FFF) {
        return 0;
    }
    t = func_8012B864(a0);
    r = t;
    sd = t - (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    if (sd < 0) {
        sd = -sd;
    }
    if (sd < 0x180) {
        if ((t << 16) == 0) {
            r = t + 1;
        }
        return r;
    }
    return 0;
}

void func_8017FDD4(void *param_1)
{
    s32 i;

    if ((((Unkstruct_801202A0 *)param_1)->unk86.u & 1) == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk76.s >= 0xB5) {
            return;
        }
        if (guess_SpawnActorNoArg(0x22D, (s32)param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk86.u |= 1;
        for (i = 0; i < 0x20; i += 4) {
            *(s32 *)((u8 *)D_8019BA40 + i) = *(s32 *)(D_8019321C + i);
        }
        *(s32 *)D_8019BA40 = 0x1000000;
        *(s32 *)D_8019BA50 = 0x1000000;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x24) = (s32)D_8019BA40;
        guess_RequestSound(0x83B, 0);
    }
}

void func_8017FE90(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8A10;
    *(u16 *)((u8 *)arg0 + 0x52) = 0;
    if ((((Unkstruct_801202A0 *)arg0)->unkC4 & 4) != 0) {
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_80197EEC);
        func_8012AD44((s32 *)arg0, 6);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_8019760C);
        guess_ClearVelocityAndSetGravity((s32)arg0);
        func_8012AD44((s32 *)arg0, 1);
    }
}



void func_8017FF18(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}

void func_8017FF9C(void *a0) {
    struct S8012C658 sp;
    s32 vec[3];
    s32 out[3];
    s32 ret;

    vec[0] = D_80190E2C << 8;
    vec[1] = D_80190E2E << 8;
    vec[2] = D_80190E30 << 8;

    ApplyMatrixLV(*(s32 *)((s32)a0 + 0x20) + 0x34, (s32)vec, (s32)out);

    out[0] += *(s16 *)((s32)a0 + 0x6) << 8;
    out[1] += *(s16 *)((s32)a0 + 0xA) << 8;
    out[2] += *(s16 *)((s32)a0 + 0xE) << 8;

    sp.unk0.u = out[0] / 256;
    sp.unk2.u = out[1] / 256;
    sp.unk4.u = out[2] / 256;
    sp.unk6.s = 0x20;
    sp.unk8.s = 2;
    sp.unkA.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;

    ret = func_8012C51C(&sp, (s32)a0);
    if (ret != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(ret + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12);
        guess_UpdateActorModelMatrix(ret);
        guess_RequestSound(0x83A, 0);
    }
}

void func_801800D4(s32 a0, s32 a1) {
    s16 vec[3];
    s32 q;

    if ((((Unkstruct_801202A0 *)a0)->unk86.u & 1) == 0) {
        q = a1 * 8;
        vec[0] = *(u16 *)((s32)D_80190E34 + q);
        vec[1] = *(u16 *)((s32)D_80190E36 + q);
        vec[2] = *(u16 *)((s32)D_80190E38 + q) - 0x14;
        if (func_8012DEB8(a0, (s32)D_80190E34 + q, vec) != 0) {
            D_80126B98 = 0x14;
        }
    }
}

#define SHARED_FN func_80180160
#include "../shared/ov/cls_657af2a3c252.h"
#undef SHARED_FN

void func_8018018C(void *a0)
{
    s16 sp[4];

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x1FC) {
        sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
        sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp[3] = 0x1800;
        func_801437D8((s32)a0 + 0x102, (s32)sp, (s32)D_80190E4C, 0);
    }
}

void func_801801EC(s32 a0, s32 a1) {
    if ((((Unkstruct_801202A0 *)a1)->unk5C.h.unk5C.u & 0x8000) != 0) {
        if (CAST_WIDTH(u16, a1, 0x5E) != 0x1D) {
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a1)->unk5C.h.unk5C.u | 1;
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk60.s = 0xa;
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk62 = func_8012B6D4((s16 *)(a1 + 4), (s16 *)(a0 + 4));
            CAST_WIDTH(u16, a1, 0x5E) = 0x1D;
        }
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018025C(s32 param_1) {
    s32 iVar1;
    s32 i;
    Unkstruct_8011DB30 *q;
    s32 fill;
    u16 v1;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, D_8019321C);

    fill = 0x01000000;
    for (i = 0x18; i >= 0; i -= 4) {
        *(s32 *)((u8 *)D_8019BA60 + i) = fill;
    }

    D_8019BA7C = 0;
    D_8019BA60[0] = *(s32 *)D_8019321C;
    D_8019BA70[0] = D_8019322C;

    CAST_WIDTH(s32, *(s32 *)(param_1 + 0x20), 0x24) = (s32)D_8019BA60;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = D_80197764;

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
    guess_ClearVelocityAndSetGravity(param_1);
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, 0x00080000);

    v1 = CAST_SIGN(u16, param_1, 0x2) + 1;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFE40000;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x30;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = v1;
    q = func_80132EF4(param_1, 0x23);
    if (q != 0) {
        q->unk34.i.lo.u = 0x2001;
        q->unk8.i.hi.u = q->unk8.i.hi.u - 0x38;
    }
}

void func_80180394(void *a0) {
    D_80190E54[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801803D0(void *param_1)
{
    s32 i;
    s32 sub;

    if (guess_InitActorModel((s32)param_1, (s32)D_80190D54) == 0)
        return;

    for (i = 0; i < 0x20; i += 4)
        *(s32 *)((u8 *)D_8019BA20 + i) = *(s32 *)(D_8019321C + i);

    *(s32 *)D_8019BA34 = 0x1000000;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x24) = (s32)(D_8019BA34 - 0x14);
    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = -0x801;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_80190D88;
    func_80143970((s32)param_1);
    guess_SnapActorToGround((u8 *)param_1);

    sub = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(s16 *)(sub + 0x1C) = 0x1800;
    *(s16 *)(sub + 0x1A) = 0x1800;
    *(s16 *)(sub + 0x18) = 0x1800;
    sub = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(u16 *)(sub + 0x2C) = *(u16 *)(sub + 0x2C) | 0x10;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
        func_8017F6B0(param_1);
    } else if ((rand() & 1) != 0) {
        func_8017F150(param_1);
    } else {
        func_8017F1AC(param_1);
    }
}

void func_801804EC(s32 a0) {
    s32 buf[2];

    if (guess_TickWaitTimer(a0) != 0) {
        func_8017FB48((void *)a0, buf);
        func_8017F510((void *)a0);
    }
    func_801800D4(a0, 0);
}

void func_80180538(param_1)
s32 param_1;
{
    s16 ret;
    s32 buf[2];

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if ((((Unkstruct_801202A0 *)param_1)->unk94.s == 0xE) && ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x400) == 0)) {
            ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        } else {
            ret = func_8017FD38(param_1);
            if ((ret != 0) && (func_8017FB48((void *)param_1, buf) != 0)) {
                func_8017F218((void *)param_1, ret);
            }
        }
        break;

    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            func_8017F1AC((void *)param_1);
        }
        break;
    }

    func_801800D4(param_1, 0);
}

void func_8018061C(s32 a0) {
    s32 local[2];

    if (func_8017FA94(a0, 0xFFFB0000, local) == 1) {
        func_8012ADE4((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_8019760C);
        guess_ClearVelocityAndSetGravity(a0);
        func_8012AD44((s32 *)a0, 1);
    } else if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_8019760C);
        guess_ClearVelocityAndSetGravity(a0);
        func_8012AD44((s32 *)a0, 1);
    } else if ((((Unkstruct_801202A0 *)a0)->unk86.u & 1) == 0) {
        s32 v0 = func_8017FD38(a0);
        if ((s16)v0 != 0) {
            func_8017F218((void *)a0, (s16)v0);
        }
    }
    func_801800D4(a0, 1);
}

void func_801806E8(s32 a0) {
    s32 local;

    if (func_8017FA94(a0, 0xFFFB0000, &local) == 1) {
        func_8012ADE4((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_8019760C);
        guess_ClearVelocityAndSetGravity(a0);
        func_8012AD44((s32 *)a0, 1);
    } else {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk102 != 0) {
            (((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk102)--;
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
                func_8017FF9C((void *)a0);
            }
            if (--(((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk104) != 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk102 = 4;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk104 = 3;
                ((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk102 = 0x20;
            }
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0x106);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)a0)->extD.kSC04_003_8017F858.unk106 = (rand() & 0x20) - 0x10;
        }
    }
}

void func_801807F4(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_8019760C);
        guess_ClearVelocityAndSetGravity(a0);
        func_8012AD44((s32 *)a0, 1);
    }
}

void func_8018084C(void *arg0) {
    void *s0 = arg0;
    s32 buf[2];

    if (((Unkstruct_801202A0 *)s0)->unk98.s != 0) {
        return;
    }
    if ((((Unkstruct_801202A0 *)s0)->unk86.u & 1) == 0 && func_8017FB48(s0, buf) != 0) {
        guess_StartActorSequence_2((u8 *)s0, (s32)&D_801976F4);
        CAST_ALIAS(s32, (u8 *)s0, 0x94) = 0xF;
        ((Unkstruct_8001C9D0 *)*(u8 **)((u8 *)s0 + 0x20))->head.unk20.s = D_8019776C;
        guess_ClearVelocityAndSetGravity((s32)s0);
        func_8012AD44((s32 *)s0, 2);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)s0, (s32)&D_8019760C);
        guess_ClearVelocityAndSetGravity((s32)s0);
        func_8012AD44((s32 *)s0, 1);
    }
}


#include "common.h"

void func_8018090C(s32 arg0) {
    s32 s0 = arg0;

    if (((Unkstruct_801202A0 *)s0)->unkAA != 0) {
        return;
    }

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(s0) != 0) {
            if (func_8017F6F4(s0) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x30;
                ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
            }
        }
        break;
    case 1:
        if (guess_TickWaitTimer(s0) != 0) {
            func_8017F81C(s0);
        }
        break;
    }

    func_801800D4(s0, 0);
}

void func_801809C4(void *arg0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unk34.u;

    if (v1 == 0) {
        goto case0;
    }

    if (v1 == 1) {
        goto case1;
    }

    goto tail;

case0:
    if (((Unkstruct_801202A0 *)arg0)->unk94.s == 0x18) {
        func_80180B78(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
    }
    goto tail;

case1:
    if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_8019760C);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        func_8012AD44((s32 *)arg0, 9);
    }

tail:
    func_801800D4((s32)arg0, 0);
}

void func_80180A78(s32 param_1) {
    s32 s0;
    s32 ta;

    s0 = param_1;
    guess_ApplyAccelAndVelocity(s0);
    ta = CAST_SIGN(s16, s0, 0xA);
    if (((Unkstruct_801202A0 *)s0)->unkFE.s < ta || ta > 0) {
        guess_FreeActor((void *)s0);
    } else {
        (((Unkstruct_801202A0 *)s0)->unk1C.s)++;
        if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 3) == 0) {
            Unkstruct_8011DB30 *p = func_80132EF4(s0, 0x22);
            if (p != 0) {
                p->unk34.i.lo.u = 0x1000;
                p->unk8.i.hi.u = p->unk8.i.hi.u - 0x28;
            }
        }
    }
}

    void func_80180B10(s32 param_1) {
        guess_ClearVelocityAndSetGravity(param_1);
        ((s32 (*)(s32, s32))func_8012AD44)(param_1, 1);
    }

#define SHARED_FN func_80180B44
#include "../shared/ov/cls_78a8c6a24f9f.h"
#undef SHARED_FN


extern MATRIX aAE620_80180B78[1] __asm__("D_800AE620");

void func_80180B78(s32 arg0)
{
    MATRIX m;
    s32 vel[3];

    m = aAE620_80180B78[0];
    vel[1] = 0;
    vel[0] = 0;
    vel[2] = 0xFFF20000;
    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk64->unk20.p + 0x12), &m);
    ApplyMatrixLV((s32)&m, (s32)&vel[0], arg0 + 0x10);
    guess_RequestSound(0xB3F, 0);
    func_8012AD44((s32 *)arg0, 3);
}

void func_80180C40(void *a0) {
    D_80190E6C[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
            func_8012E014(a0);
            func_80180FB8((s32)a0, (s32)&D_80190E5C);
        }
    }
}



 /* 0x20 bytes, align 4 */


s32 func_80180CC0(s32 arg0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *base = &guess_g_PlayerActor;
    s32 t;
    s32 r;
    register s32 rr asm("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
    register s32 z asm("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict

    if (((Unkstruct_801202A0 *)arg0)->unk74 != 0) {
        asm volatile("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
        return 0;
    }
    t = guess_g_PlayerPosY - 0x20;
    r = func_80180E34((s16 *)arg0, (s16 *)(base + 1), 0x48);
    rr = r;
    asm("" :: "r"(rr));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
    if (rr == 0) {
        return 0;
    }
    z = 0;
    asm("" :: "r"(z));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
    if (CAST_SIGN(s16, arg0, 0xA) < (s16)t) {
        return z;
    }
    return CAST_SIGN(s16, arg0, 0xA) - 0x48 <= (s16)t;
}

s32 func_80180D50(s32 arg0) {
    u8 *pe;
    u16 t;
    s32 count;

    pe = guess_g_ObjectTable;
    for (count = 0; count < 0x60; count++, pe += 0x10C) {
        if ((s32)pe == arg0) {
            continue;
        }
        switch (((Unkstruct_80126B58 *)pe)->unk0) {
        case 0x1FC:
            t = (*(s16 *)(*(s32 *)(arg0 + 0x20) + 0x18) * 9u) >> 9;
            if (((s32 (*)(s16 *, s16 *, s32))func_80180E34)((s16 *)arg0, (s16 *)(pe + 4), t) != 0) {
                return (s32)pe;
            }
            break;
        case 0x239:
            t = (u32)(*(s16 *)(*(s32 *)(arg0 + 0x20) + 0x18) + ((Unkstruct_80126B58 *)pe)->unk20.m->head.unk18.w.unk18.s) >> 6;
            if (((s32 (*)(s16 *, s16 *, s32))func_80180E34)((s16 *)arg0, (s16 *)(pe + 4), t) != 0) {
                return (s32)pe;
            }
            break;
        }
    }
    return 0;
}


s32 func_80180E34(s32 a0, s32 a1, u16 a2) {
    s32 d = ((Unkstruct_80126B58 *)((s32)a1 - 4))->unk4.i.hi.s - CAST_SIGN(s16, a0, 6);
    if (d < 0) d = -d;
    if (a2 < d) return 0;
    d = ((Unkstruct_80126B58 *)((s32)a1 - 4))->unkC.i.hi.s - CAST_SIGN(s16, a0, 0xE);
    if (d < 0) d = -d;
    return !(a2 < d);
}



extern MATRIX aAE620_80180E8C[1] __asm__("D_800AE620");
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80180E8C(u8 *a0)
{
    Vec_80180E8C out;
    Vec_80180E8C sv;
    MATRIX m;
    s16 r;
    s32 ang;
    s32 t;

    m = aAE620_80180E8C[0];
    ang = CAST_SIGN(s16, *(u32 *)(a0 + 0x20), 0x18);
    sv.vx = sv.vy = 0;
    t = (ang * 9) >> 9;
    sv.vz = -t;
    r = func_8012B8A4(a0);
    RotMatrixY(r, &m);
    ApplyMatrixSV(&m, &sv, &out);
    out.vx += ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    out.vy += ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - t;
    out.vz += ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    guess_SetPlayerHit(1, 0x4002, 0, 0x14, (s32)&out, (s32)&guess_g_BoxHitNormalX);
}




       /* 8-byte, align-2 quad of s16 */


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180FB8(s32 arg0, s32 arg1) {
    u16 w5e;
    u16 p6;
    u16 w66;
    u16 pE;
    s16 x;
    s16 y;
    s16 z;
    s16 lim;
    s32 wide;
    s16 t1n;
    s32 a3n;
    s32 d;
    s16 t1;
    s16 a3;

    if (guess_g_PlayerActor.unk0 == 0x1A) {
        return;
    }
    w5e = guess_g_PlayerPosX;
    p6 = *(u16 *)(arg0 + 6);
    d = w5e - p6;
    t1 = d;
    if ((s16)d < 0) {
        t1 = -d;
    }
    w66 = guess_g_PlayerPosZ;
    pE = *(u16 *)(arg0 + 0xE);
    d = w66 - pE;
    a3 = d;
    if ((s16)d < 0) {
        a3 = -d;
    }
    x = *(s16 *)(arg0 + 0xA);
    y = *(s16 *)(arg1 + 8);
    lim = *(s16 *)&guess_g_PlayerPosY;
    if (lim < x + y) {
        return;
    }
    z = *(s16 *)(arg1 + 0xA);
    if (x + z < lim) {
        return;
    }
    wide = t1 << 16;
    t1 = wide >> 16;
    if (t1 >= 0x49) {
        return;
    }
    wide = a3 << 16;
    a3 = wide >> 16;
    if (a3 >= 0x49) {
        return;
    }
    if (lim < x + ((y + z) >> 1)) {
        guess_g_PlayerPosY = x + y - 1;
        return;
    }
    t1n = t1;
    a3n = a3;
    if (t1n < a3n) {
        if ((s16)w66 > (s16)pE) {
            guess_g_PlayerPosZ = pE + 0x49;
        } else {
            guess_g_PlayerPosZ = pE - 0x49;
        }
    } else {
        if ((s16)w5e > (s16)p6) {
            guess_g_PlayerPosX = p6 + 0x49;
        } else {
            guess_g_PlayerPosX = p6 - 0x49;
        }
    }
}

#define SHARED_FN func_80181114
#include "../shared/ov/cls_08484c830742.h"
#undef SHARED_FN





extern Blk20 D_800AE620;
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80181184(s32 p)
{
    Blk20 m;
    u16 lv[3];
    Vec3s sv;
    Unkstruct_8011DB30 *s0;
    s16 i;

    m.t[0] = CAST_SIGN(s16, p, 6);
    m.t[1] = CAST_SIGN(s16, p, 0xA);
    m.t[2] = CAST_SIGN(s16, p, 0xE);
    SetTransMatrix(&m);

    for (i = 0; i < 0x1000; i += 0x200) {
        s0 = func_80132EF4(p, 0x22);
        if (s0 == 0) {
            continue;
        }
        m = D_800AE620;
        RotMatrixY(i, &m);
        SetRotMatrix(&m);
        RotTransSV(&D_80190E7C, lv, &sv);
        s0->unk4.i.hi.s = lv[0];
        s0->unk8.i.hi.s = lv[1];
        s0->unkC.i.hi.s = lv[2];
        ApplyRotMatrixLV(&D_80190E84, (void *)(p + 0x10));
        s0->unk34.val.s = 0x4000;
    }
}


void func_801812C4(void *param_1)
{

    s32 ent;
    s32 v0;
    s32 t1;
    s32 one;
    void *param_12;
    param_12 = param_1;

    ent = (s32)param_12;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)ent)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)ent);
        return;
    }

    func_8001C810(v0, D_8019814C);

    {
        s32 v1 = ((Unkstruct_801202A0 *)ent)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
        v1 = ((Unkstruct_801202A0 *)ent)->unk20.p;
        CAST_WIDTH(u32, v1, 0x4) |= 0x8040;
    }

    ((Unkstruct_801202A0 *)ent)->unk5C.h.unk5C.u = 0xCC00;
    one = 2;
    ((Unkstruct_801202A0 *)ent)->unk75 = one;

    ((Unkstruct_801202A0 *)ent)->unk58.s = (s32)&D_80190E5C | 0x20000000;
    if (((Unkstruct_801202A0 *)ent)->unk70.s != 0) {
        func_80180B44((void *)ent);
        return;
    }
    func_80180B10((void *)ent);
    ((Unkstruct_801202A0 *)ent)->unkD0.val = func_80143994(ent, 0x3000);
}

void func_80181398(s32 param_1) {
    s32 s0;
    s32 ret;
    s32 h;
    s32 p;
    s32 q;
    s32 v;

    ret = ((s32 (*)(s32))func_8012CBF4)(param_1);
    s0 = param_1;
    h = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s;
    p = ((Unkstruct_80126B58 *)s0)->unkD0.val;
    if (h >= 0x81) {
        if (p != 0) {
            func_801439C0((u8 *)p);
        }
        guess_FreeActor((void *)s0);
    } else {
        q = CAST_SIGN(s32, p, 0xCC);
        v = (h << 4) + 0x5800;
        *(s16 *)(q + 0x18) = v;
        *(s16 *)(q + 0x1A) = v;
        if (ret & 0x2000) {
            func_80181184((void *)s0);
            func_80180B44(s0);
            guess_RequestSound(0xBCB, 0);
        }
        if (func_80180CC0((void *)s0) != 0) {
            func_80180E8C((u8 *)s0);
        }
    }
}


void func_8018144C(void) {
}

void func_80181454(s32 a0) {
    s16 field_a;
    s32 result;
    s32 d0;
    s32 ret;

    result = ((s32 (*)(s32))func_8012CBF4)(a0);
    field_a = CAST_SIGN(s16, a0, 0xA);
    if (field_a >= 0x81) {
        d0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (d0 != 0) {
            func_801439C0((u8 *)d0);
        }
        guess_FreeActor((void *)a0);
    } else {
        if ((result & 0x2000) != 0) {
            if ((result & 0xC000) == 0) {
                if (((s32 (*)(void *))func_80180CC0)((void *)a0) != 0) {
                    func_80180E8C((u8 *)a0);
                } else {
                    ret = func_80180D50(a0);
                    if (ret != 0 && *(u16 *)ret == 0x1FC) {
                        func_80181114(a0, ret);
                    }
                }
            }
        }
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181518(s32 param_1) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    s32 iVar1;
    VECTOR in;
    s32 out[2];
    s32 t;
    s32 o;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &(*(u8 *)&D_801983FC));
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    guess_StartActorSequence(param_1, &D_801981D4);
    CAST_ALIAS(s16, param_1, 2) = 1;
    CAST_ALIAS(s32, param_1, 0x1C) = 100;

    in.vy = D_80126B60;
    HIH(in.vy) -= 0x20;
    in.vx = (aD80126B5C_w);
    in.vz = D_80126B64;
    func_8012B77C(out, param_1 + 4, &in);

    o = out[0];
    t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
    switch (t) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = (s16)(o >> 16);
        break;
    case 2:
        break;
    }

    if (CAST_SIGN(u16, param_1, 0x70) & 0x1000) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s << 1;
    }
    guess_UpdateActorModelMatrix(param_1);
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0xBC, param_1);
}

void func_80181690(void *a0) {
    D_80198270[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801816CC(void *a0) {
    D_80198284[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80181708(s32 param_1) {
    s32 s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_8019825C);
    if (((s32 (*)(s32))func_8012CBF4)(s0) != 0) {
        guess_SpawnSmallObject(6, (void *)s0, CAST_SIGN(s16, s0, 0x6), CAST_SIGN(s16, s0, 0xA),
                      CAST_SIGN(s16, s0, 0xE), 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.u = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, (s32)&D_80198268, (s32)&D_800D3918, 0x19) == 0 &&
            (((Unkstruct_801202A0 *)s0)->unk70.s == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor((void *)s0);
}



// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_801817E8(int param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_80198278);
        in.x = 0;
        in.y = 0;
        in.z = 0x10;
        ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, &in, &out);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
        c = out.z;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5a;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = c;
    }
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) - 0x80;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 4;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + 5;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
}



// @class: other
// @unstuck(P36): none — MATCH (expected); 16-bit sh stores via short* casts, s0=param_1 call-crossing

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181904(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_8019852C);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    }
}

void func_80181960(void *a0) {
    D_80198864[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_8018199C(void *a0) {

    extern u8 D_801824B8[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_80198554);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801985BC[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80182048);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, D_801824B8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_80181A70
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#include "../shared/ov/func_80181A98__76785405.h"


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_80181AA0(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801987A0 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_80198788 = 0;
                D_8019878C = D_80198704[v0];
            } else {
                D_8019878C = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_80198704[v0], 1);
                D_80198788 = 2;
            }
        } else {
            D_801987A0 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_80198788 = 0;
            D_8019878C = D_80198680[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801987B4);
    } else {
        p = &D_80198820;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_80181BEC(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801985BC[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801985BC[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80181DF0() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC04_003 objdump */
    s32 func_80181D0C(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_80181D38
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80181D48
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80181D58(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801985BC[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80181D98(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80181DCC
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80181DF0(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801985BC[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80181E54(void *a0) {
    D_8019888C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181E90(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_80198588) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_80198F4C);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_80198D2C);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_80181F18(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_80198D3C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_80198E44);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_80181FD8 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_80198F4C, else
 * D_80198D2C), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_80198F4C / D_80198D2C)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80181FD8(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_80198F4C);
        } else {
            guess_StartActorSequence((s32)a0, D_80198D2C);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80182048");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_8019887C, sv0, &flag);
    RotTransSV(D_8019887C + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}





