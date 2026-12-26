#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_009.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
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

void func_8017CD9C(void) {
    func_8017CFF0(0x1);
}

void func_8017CDBC(void) {
    ((void (*)(s32))func_8001AAA0)(0x6B);
    func_8017CFF0(0);
}

void func_8017CDE4(void *a0) {
    D_80182524[((Dst *)a0)->unk15]();
}

s32 func_8017CE20(s32 a0) {
    func_8017CFA0();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CE64
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE88(void *a0) {
    D_8018252C[((Dst *)a0)->unk15]();
}

s32 func_8017CEC4(s32 a0) {
    func_8017CFC8();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017CF04
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF80
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CFA0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182538, 0x1000000);
}

void func_8017CFC8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018253C, 0x1000000);
}

    void func_8017CFF0(s32 arg0) {
        D_80196A90 = arg0;
    }

    s32 func_8017D000(void) {
        return D_80196A90;
    }


void func_8017D010(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D1D4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D1D4(((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D0AC(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x244;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017D1D4, 0x1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D1D4((void *)((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D148(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017D1D4, 0x2);
    func_8017D1D4((void *)((u8 *)guess_g_MainCamera));
}

void func_8017D1D4(void *a0) {
    D_80182544[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D210(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    extern Blk8_80126940_8017D210 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D210 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80182550[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D340(a0, &sp10.vx);
}



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

void func_8017D2B0(s32 a0) {

    extern Blob8_8018A47C_8017D2B0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blob8_8018A47C_8017D2B0 tmp;

    tmp = guess_g_CameraFollowPos;
    ((void (*)(s32, Blob8_8018A47C_8017D2B0 *))func_8017D340)(a0, &tmp);
}



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

void func_8017D2F8(s32 a0) {

    extern Blob8_8018A47C_8017D2F8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blob8_8018A47C_8017D2F8 tmp;

    tmp = guess_g_CameraFollowPos;
    ((void (*)(s32, Blob8_8018A47C_8017D2F8 *))func_8017D4D8)(a0, &tmp);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D340
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN




// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017D4D8(s32 param_1, s16 *param_2) {
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  16);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 16);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 16);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 16);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 16);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}

void func_8017D670(void *a0) {
    D_80182580[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017D6AC(void *param_1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 D_80196A98;

    s32 s3;
    s32 v0;
    s32 *s0;
    s32 *s1;

    s3 = func_8014BFD4();
    v0 = func_8017D000();
    if (v0 == 0) {
        return;
    }
    s0 = (s32 *)((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = (s32)s0;
    if (s0 == 0) {
        return;
    }
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s != 0) {
        func_8001C2C4((s32)s0);
        CAST_SIGN(u8 *, (s32)param_1, 0x58) = D_80182554;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 5;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u |= 0x400;
        func_8012AD44((s32 *)param_1, 4);
        return;
    }

    s1 = &D_80196A98;
    *(s32 *)s1 = D_80193820;
    D_80196A9C = D_80193824;
    D_80196AA0 = D_80193828;
    D_80196AA4 = D_8019382C;
    D_80196AA8 = D_80193830;
    D_80196AAC = D_80193834;
    guess_InitModelObject((s32)s0, (s32)s1);
    *(u8 **)((s32)s0 + 0x20) = D_80193838;
    if (s3 < 4) {
        *(s32 *)s1 |= 0x1000000;
    }
    if (s3 < 3) {
        D_80196A9C |= 0x1000000;
    }
    if (s3 < 2) {
        D_80196AA0 |= 0x1000000;
    }
    func_8012AD50(param_1);
}


void func_8017D840(s32 a0) {

    s32 s0 = a0;

    if (guess_GetPlayerControlScript() == 0) {
        func_80178B18(s0, (s32)&D_80182594);
        func_8012AD50((void *)s0);
    }
}

void func_8017D888(s32 a0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        guess_SetWaitTimer_2((s32 *)a0, 1);
        func_8012AD50((void *)a0);
    }
}

void func_8017D8D4(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer)() != 0) {
        ((void (*)(int))func_8012C098)(param_1);
    }
}


void func_8017D90C(void) {
}

void func_8017D914(s32 param_1)
{
    u16 v1;

    guess_PlaySoundUnlessSkipped(0x9D2);
    v1 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0x200000;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
}


s32 func_8017D950(void *a0)
{

    s32 s0 = (s32)a0;
    u16 arr[4];
    u16 sum;

    if (((s32 (*)(void))func_80019198)() == 0) {
        guess_StartPadVibration(&D_80182578);
    }

    CAST_ALIAS(u16, s0, 6) = ((Unkstruct_801202A0 *)s0)->unkFC.u;
    sum = ((Unkstruct_801202A0 *)s0)->unkFC.u + ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.i.hi.u;
    CAST_ALIAS(u16, s0, 0xFC) = sum;
    arr[0] = sum;
    arr[1] = guess_g_PlayerPosY;
    arr[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    arr[3] = 0xC00;
    func_80172310((u8 *)arr);

    if (CAST_SIGN(s16, s0, 6) >= 0x121) {
        func_8017DF34();
        return 1;
    }
    return 0;
}

extern void func_80147364(u16 a0, s32 a1);

s32 func_8017D9F0(s32 param_1) {
    s32 frame_pad[2];
    (void)&frame_pad;

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = CAST_SIGN(u16, param_1, 0xFC);
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = CAST_SIGN(u16, param_1, 0xFC) + *(u16 *)(param_1 + 0xDE);
    if (CAST_SIGN(s16, param_1, 6) >= 0x1A1) {
        guess_SpawnActor(0x251, 0, param_1);
        guess_SpawnActor(0x251, 1, param_1);
        guess_SpawnActor(0x251, 2, param_1);
        guess_SpawnActor(0x251, 3, param_1);
        guess_SpawnActor(0x251, 4, param_1);
        func_8013C9C4(D_80182564);
        guess_PlaySoundUnlessSkipped(0x807);
        func_80147364(4, 0x9D2);
        return 1;
    }
    return 0;
}

void func_8017DAB8(void *a0) {
    D_801825DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u16 D_80196A98[];

void func_8017DAF4(s32 param_1)
{
    s32 *s2;
    s32 s1;
    s32 v0;

    s2 = *(s32 **)((s32)D_801825E4 + (((Unkstruct_801202A0 *)param_1)->unk70.s << 2));
    s1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = s1;
    if (s1 != 0) {
        ((Unkstruct_80180CD4 *)s2)->unk0 = *(s32 *)((s32)D_80196A98 + (((Unkstruct_801202A0 *)param_1)->unk70.s << 2));
        ((Unkstruct_80180CD4 *)s2)->unk4 = 0;
        guess_InitModelObject(s1, (s32)s2);

        v0 = ((Unkstruct_801202A0 *)param_1)->unk64->unk20.val;
        { RenderHead *d = (RenderHead *)s1, *s = (RenderHead *)v0; d->unk10.m = s->unk10.m; }

        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + *(u16 *)(D_80193838 + ((Unkstruct_801202A0 *)param_1)->unk70.s * 12);
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + *(u16 *)(D_8019383A + ((Unkstruct_801202A0 *)param_1)->unk70.s * 12);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + *(u16 *)(D_8019383C + ((Unkstruct_801202A0 *)param_1)->unk70.s * 12);

        ((Unkstruct_801202A0 *)param_1)->unkFC.u = (rand() & 0x1F) * 16 + 0xE3;
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = (rand() & 0x1F) * 16 + 0xE3;

        ((Unkstruct_801202A0 *)param_1)->unk10.val = ((Unkstruct_801202A0 *)param_1)->unk64->blkDC.f.unkDC.val;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFFC0000 - ((rand() & 0x3F) << 11);
        ((Unkstruct_801202A0 *)param_1)->unk18.val = 0;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk44 = ((rand() & 0x3F) << 7) + 0x1000;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = ((rand() & 0x3F) << 7) + 0x1000;
        ((Unkstruct_801202A0 *)param_1)->unk4C = 0;
        ((void (*)(void *))func_8012AD50)((void *)param_1);
    }
}


void func_8017DCB0(s32 arg0) {
    s32 a0;
    s32 a1;

    a1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk10.u + (CAST_SIGN(u16, arg0, 0xFC));

    CAST_WIDTH(u16, a1, 0x14) = CAST_WIDTH(u16, a1, 0x14) + CAST_SIGN(u16, arg0, 0xFE);

    guess_ApplyAccelAndVelocity(arg0);

    if (CAST_SIGN(s16, arg0, 0x6) >= 0x1001) {
        func_8012C098(arg0);
    }
}

s32 func_8017DD20(void) {
    return 0x6A;
}

    void func_8017DD28(void) {
        func_80174684(&func_8017DD50);
    }




void func_8017DD50(void *a0)
{

    D_80191A7C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}

void func_8017DD8C(s32 *a0) {
    func_8014706C(a0);
    guess_SetAnimScript(a0, (s32)D_80191A30);
    CAST_NONSTRUCT(s16, (u8 *)(CAST_SIGN(s32 *, (u8 *)a0, 0x20)), 0x12) = 0xC00;
    func_80171A1C((u8 *)a0);
    KR_AS(void, func_8017DDE0)(a0);
}


void func_8017DDE0(void) {
}

void func_8017DDE8(s32 *a0) {
    guess_SetAnimScript(a0, (s32)D_80191A54);
    guess_SetVertSpeed(a0, 0xFFFE0000);
    func_80146DE8(a0, 0, 0, 0xFFC00000);
    func_80171A1C((u8 *)a0);
}

#define SHARED_FN func_8017DE40
#include "../shared/ov/cls_1cadffc79685.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017DEB0
#include "../shared/ov/cls_3e9ffd459a7c.h"
#undef SHARED_FN


void func_8017DF2C(void) {
}

#define SHARED_FN func_8017DF34
#include "../shared/ov/cls_094175bcc24c.h"
#undef SHARED_FN

void func_8017DF5C(s32 a0)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    /* Frame-pad induction (cookbook §5/§163e lever 3): the target reserves
       0x28 = 16 (arg area) + 16 (s0/s1/s2/ra) + 8 unused var_size bytes that
       no instruction ever addresses.  An address-taken-but-never-stored local
       array survives -O2 DCE and reserves exactly those 8 bytes; `(void)&pad`
       emits zero code.  Without it the frame is 0x20 and all ten save/restore
       displacements are 8 low. */
    s32 pad[2];
    s32 s0 = a0;
    s32 *anchor = &guess_g_PlayerActor;   /* &SYM in the entry block -> one $s2 base */
    short s1 = 0;
    (void)&pad;

    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        if (((s32 (*)(s32))func_8012BE54)(a0) < 0x4000) {
            if (func_8014CB8C()) {
                /* increment before the call, store in the call's delay slot */
                ((Unkstruct_801202A0 *)s0)->unkFE.s = CAST_SIGN(u16, (u8 *)s0, 0xFE) + 1;
                guess_StartPadVibration(&guess_g_RumblePatternShort);
                guess_SpawnActorNoArg(0x27D, s0);
                /* s1 = 1 is UNCONDITIONAL once this block is entered: it rides
                   the `bnez` delay slot below, which executes either way. */
                s1 = 1;
                if (((Unkstruct_801202A0 *)s0)->unkFE.s >= 9) {
                    s32 t1;
                    t1 = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 1;
                    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = t1;
                    {
                        /* re-read 0x20 per store-separated run (§193-H) */
                        s32 vp = ((Unkstruct_801202A0 *)s0)->unk20.p;
                        s32 t2 = ((Unkstruct_8001C9D0 *)vp)->head.unk18.w.unk18.u - 0x10;
                        ((Unkstruct_8001C9D0 *)vp)->head.unk18.w.unk18.u = t2;
                    }
                    {
                        s32 vp = ((Unkstruct_801202A0 *)s0)->unk20.p;
                        s32 t3 = ((Unkstruct_8001C9D0 *)vp)->head.unk18.w.unk18.u;
                        CAST_WIDTH(u16, (u8 *)vp, 0x1C) = t3;
                    }
                }
            }
        }
        {
            s32 t4 = D_8019387C[((Unkstruct_801202A0 *)s0)->extD.kcls_4a3ca2577184.unk100].value - 1;
            s32 t5 = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + t4;
            ((Unkstruct_80126B58 *)anchor)->unk8.i.hi.s = t5;   /* guess_g_PlayerActor + 0xA */
        }
    }

    {
        short v0;
        v0 = s1;
        if (v0 == 0) {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
        }
    }

    {
        /* The SImode `t6` and the HImode `u6` are two pseudos in two different
           basic blocks, so combine.c cannot fuse the truncating copy with the
           argument's zero-extension (LOG_LINKS never cross a block boundary).
           That is what mints the target's redundant `addu $a0,$v0,$zero`
           (reorg pulls it into the beqz delay slot) followed by
           `andi $a0,$a0,0xFFFF` in the bne delay slot.  Writing this as one
           s16 local, or as `t6 & 0xFFFF`, folds both into a single
           `andi $a0,$v0,0xFFFF` and loses 4 instructions' worth of bytes. */
        s32 t6 = ((Unkstruct_801202A0 *)s0)->unkFC.s;
        u16 u6 = t6;
        if (t6 != 0) {
            if ((CAST_SIGN(u16, (u8 *)s0, 0xFE) & 0xF) == 1) {
                guess_RequestSound(u6, 0);
            }
        }
    }

    {
        s32 t7 = ((Unkstruct_801202A0 *)s0)->extD.kcls_4a3ca2577184.unk102 + 0xA0;
        if (t7 < CAST_SIGN(s16, (u8 *)s0, 0xA)) {
            ((void (*)(s32))guess_FreeActor)(s0);
        }
    }
}

#define SHARED_FN func_8017E0B8
#include "../shared/ov/cls_4a3ca2577184.h"
#undef SHARED_FN



/* func_8017E0F4 — companion of func_80185730 (same TU, same idiom family):
 * allocates a "particle/effect" slot via guess_AllocModelObject, picks one of two
 * table entries by a random 1/2 flip, and if the slot+table entry are both
 * valid, seeds a batch of random spawn fields and (sometimes) attaches a
 * secondary effect via func_80132EF4.
 *
 * Declarations: guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject are already
 * file-scope in this TU with these EXACT signatures (grepped), so re-declared
 * identically here (law 2). func_80132EF4 is declared identically across many
 * sibling TUs (extern s32 func_80132EF4(void *a0, s32 a1);) though not yet in
 * THIS TU — adopting that convention. func_8017E2BC is defined later in this
 * same TU (INCLUDE_ASM) with no separate prototype anywhere else, so this is
 * a fresh forward declaration by access shape (one pointer arg, no return
 * used). guess_g_PlayerPosX/62/66 already extern u16 in this TU (law 2).
 *
 * §193-E/H: *(s32*)(a0+0x20) is a pointer-derived base load that dies across
 * every jal — the target reloads it via a fresh `lw` after each call and
 * shares one load across a call-free run of uses. Written as a raw pointer
 * expression (not cached in a persisting local across calls), so CSE
 * reproduces the target's exact reload count on its own.
 */
void func_8017E0F4(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 *tbl;
    s32 v0;
    Unkstruct_8011DB30 *v1;
    s32 a1;
    s16 s1;

    tbl = (s32 *)((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.unkDC.val;

    s1 = (rand() & 1) + 1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0
        || tbl == 0
        || (a1 = tbl[s1]) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, a1);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;

    {
        s32 spread = (rand() & 0x3F0) + 0xA00;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)((u8 *)v1 + 0x1C) = spread;
        v1->unk18.i.hi.u = spread;
        v1->unk18.i.lo = spread;
    }

    {
        s32 spread2 = rand() & 0xFF0;
        CAST_ALIAS(u16, *(s32 *)((s32)a0 + 0x20), 0x12) = spread2;
    }

    CAST_ALIAS(u16, (s32)a0, 0xFE) = guess_g_PlayerPosX;
    CAST_ALIAS(u16, (s32)a0, 0x6) = guess_g_PlayerPosX;
    CAST_ALIAS(u16, (s32)a0, 0xA) = guess_g_PlayerPosY;
    ((Unkstruct_801202A0 *)a0)->extD.kcls_8d77555e2e34.unk100 = guess_g_PlayerPosZ;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = guess_g_PlayerPosZ;

    *(u16 *)((s32)a0 + 0xE2) = (rand() & 0x1C) + 0x18;

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFE80000;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
    CAST_WIDTH(s32, (s32)a0, 0x18) = 0x50000;

    ((Unkstruct_801202A0 *)a0)->extD.kcls_8d77555e2e34.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kcls_8d77555e2e34.unk108 = rand() & 0xF0;

    func_8017E2BC(a0);

    if (s1 != 1) {
        v1 = func_80132EF4((s32)a0, 0x22);
        if (v1 != 0) {
            v1->unk34.i.lo.u = 0x3001;
            v1->unk14.val.s = 0xFFFC0000;
        }
    }

    func_8012AD50(a0);
}

#define SHARED_FN func_8017E280
#include "../shared/ov/cls_8d77555e2e34.h"
#undef SHARED_FN



#define SHARED_FN func_8017E2BC
#include "../shared/ov/cls_9212f2c13ba1.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017E3AC(void *a0)
{
    void *s1 = CAST_SIGN(void *, (s32)a0, 0xDC);

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0
        || s1 == 0 || *(s32 *)s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, *(s32 *)s1);

    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    }
    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = CAST_SIGN(u16, (s32)a0, 0x70);
    }
    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, v1, 0x1C) = CAST_SIGN(u16, (s32)a0, 0x70);
    }

    ((Unkstruct_801202A0 *)a0)->extD.kcls_4a3ca2577184.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kcls_4a3ca2577184.unk102 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    if (((Unkstruct_801202A0 *)a0)->unk70.s >= 0x1001) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_4a3ca2577184.unk100 = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8400;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;

    {
        s32 idx = ((Unkstruct_801202A0 *)a0)->extD.kcls_4a3ca2577184.unk100;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_80193874[idx << 4];
        func_8012AD50(a0);
    }
}

void func_8017E4A4(s32 a0) {
    CAST_WIDTH(s32, a0, 8) += ((Unkstruct_801202A0 *)a0)->unk14.val;

    if ((s32)0xFFFE0000 < (((Unkstruct_801202A0 *)a0)->unk14.val += ((Unkstruct_801202A0 *)a0)->unk44.w.unk48)) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x30;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0x106);
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += ((Unkstruct_801202A0 *)a0)->extD.kcls_8d77555e2e34.unk108;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_8d77555e2e34.unkE0 += CAST_WIDTH(s32, a0, 0x18);
    func_8017E2BC((void *)a0);
}

void func_8017E55C(void *a0) {
    D_801939C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E598(s32 param_1) {

    s32 v;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(
            param_1, &D_801938C4[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 0x34]) != 0) {
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) == 0) {
            v = (s32)guess_SpawnActor(0x1E3, 1, param_1);
            ((Unkstruct_801202A0 *)param_1)->unk6C = v;
            if (v == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unkCC.val =
                    ((s32 (*)(s32, void *))func_801788B8)(param_1, func_8017E894);
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC05_009_8017E55C.unk100 = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;
            guess_StartActorSequence(param_1, D_80193E84);
        }
    }
}




#define SHARED_FN func_8017E670
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_8017E698(void) {
}

    void func_8017E6A0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_80193974);
    }

#define SHARED_FN func_8017E6CC
#include "../shared/ov/cls_7d38b9d997d7.h"
#undef SHARED_FN

void func_8017E70C(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC05_009_8017E55C.unk100 != ((Unkstruct_801202A0 *)param_1)->unk64->unk36.s) {
        guess_FreeActor(param_1);
    } else if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
        guess_StartActorSequence(param_1, D_80193E94);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 2) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
        guess_StartActorSequence(param_1, D_80193F9C);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x8C00;
    }
}

void func_8017E7CC(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 2) {
            guess_RequestSound(0x888, 0);
            guess_StartActorSequence(param_1, D_80193E84);
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
    }
}


#define SHARED_FN func_8017E838
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8017E848
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN





s32 func_8017E858(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    return !(D_80196AEC ^ 1);
}

#define SHARED_FN func_8017E870
#include "../shared/ov/cls_07edf16b34a0.h"
#undef SHARED_FN

extern void func_80178BF8();

/* §71 sibling: identical shape to func_8018F390 (same TU, this file, guess_g_PlayerModelPtr/RotTransSV/
 * func_80135888/func_8012BDBC/func_80178BF8/func_80172710 idiom) already MATCHED -- only the
 * per-overlay data symbol (D_801939E0 vs D_801E33F0) differs. §37 asm-label alias avoids the
 * `conflicting types` clash with the fleet's `extern void func_8017E894(void);` used elsewhere
 * in this TU as a state-handler function pointer. */

s32 aF801904E0(void *) __asm__("func_8017E894");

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

    RotTransSV(D_801939E0, sv0, &flag);
    RotTransSV(D_801939E0 + 8, sv1, &flag);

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

extern s32 func_800132BC(s32 a0, s32 a1);

s32 func_8017E9E8(s32 param_1)
{
    s32 iVar1;

    if (((struct S8012C658 *)param_1)->unk6.u == 0x31 || ((struct S8012C658 *)param_1)->unk6.u == 0x32) {
        return 1;
    }
    if (((struct S8012C658 *)param_1)->unk6.u == 0x33 || ((struct S8012C658 *)param_1)->unk6.u == 0x27B) {
        return 1;
    }
    iVar1 = func_800132BC((s32)&D_80126CAC, param_1);
    if (D_801274D8 < iVar1 && iVar1 < D_801274DC) {
        return 1;
    }
    return 0;
}





