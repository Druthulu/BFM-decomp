#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_014.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D23D0(void *a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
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

void func_8017CD9C(void *a0) {
    D_80183934[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017CDD8(s32 param_1) {

    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &D_8018391C, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        CAST_WIDTH(s16, node, 0x18) = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        CAST_WIDTH(s16, node, 0x28) = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        CAST_WIDTH(s16, node, 0x10) = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

#include "../shared/ov/func_8017CF9C__8592e16d.h"

#define SHARED_FN func_8017D030
#include "../shared/ov/cls_71e534a9b8e1.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017D06C(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80183928, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        CAST_WIDTH(s16, r, 0x10) = 0x400;
        CAST_WIDTH(s16, r, 0x18) = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        CAST_WIDTH(s16, r, 0x28) = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

#include "../shared/ov/func_8017D110__8b1b28fc.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017D174(void)
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_80183EB8;
    D_801274CC = (void *)&D_80183F94;
    func_8017D90C(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017D1BC(void)
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_80183FA8;
    D_801274CC = (void *)&D_80184070;
    func_8017D90C(1);
}

s32 func_8017D204(s32 a0) {
    func_8017D478();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D248
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017D26C(void *a0) {
    D_80183A8C[((Dst *)a0)->unk15]();
}

s32 func_8017D2A8(s32 a0) {
    func_8017F9FC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017D2EC(s32 a0) {
    func_8017D4A0();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D32C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D3A8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017D3C8(void *a0) {
    D_80183AA0[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D404
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D478(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80183AAC, 0x1000000);
}

void func_8017D4A0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80183AB0, 0x1000000);
}

void func_8017D4C8(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D5F8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D5F8(((u8 *)guess_g_MainCamera));
}

void func_8017D560(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D5F8, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D5F8(((u8 *)guess_g_MainCamera));
}

void func_8017D5F8(void *a0) {
    D_80183AB8[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D634(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D634 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D634 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80183AC0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D774(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D6D4(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D4 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D4 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80183AC4[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D774(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D774
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_014 objdump */
int func_8017D90C(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80183B08 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017D93C(void) {
    func_8017D95C();
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8017D95C(void)
{
    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_80183AC8;
    base = D_801A1480 >> 8;
    p = D_801A1484;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x10);
    guess_AllocRenderWorkRecord((s32)&D_80183AE8);
    D_801A1480 = D_801A1480 + 0x100;
}

void func_8017D9E8(s32 a0) {
    V_8017D9E8 src;
    V_8017D9E8 dst;
    s32 i;
    s32 j;
    s32 hit;
    s32 k;

    if (func_8012CBCC(a0) & 0x6000) {
        *(s16 *)(a0 + 2) = 3;
        *(s16 *)(a0 + 0x34) = 1;
        guess_RequestSound(0xADB, 0);
        *(s32 *)(a0 + 0x1C) = 0x3C;
        for (k = 0; k < 0x1000; k += 0x100) {
            hit = func_80143C74(a0, 0);
            if (hit != 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(hit + 0x20))->head.unk18.w.unk18.u = 0x7000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(hit + 0x20))->head.unk18.w.unk1A.u = 0x7000;
                *(s16 *)(((Unkstruct_801202A0 *)hit)->unk20.p + 0x1C) = 0x7000;
                CAST_WIDTH(s32, hit, 0x10) = rsin(k) << 8;
                CAST_WIDTH(s32, hit, 0x18) = rcos(k) << 8;
                CAST_WIDTH(s32, hit, 4) += CAST_WIDTH(s32, hit, 0x10) << 2;
                CAST_WIDTH(s32, hit, 0xC) += CAST_WIDTH(s32, hit, 0x18) << 2;
            }
        }
    }
    src.vy = 0;
    dst.vy = 0x10;
    for (i = -0x80; i < 0x80; i += 0x20) {
        src.vx = i;
        dst.vx = i;
        for (j = -0x80; j < 0xC0; j += 0x20) {
            src.vz = j;
            dst.vz = j;
            if (func_8012D5E4(a0, (s32)&src, (s32)&dst, 0x64) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }
    func_8012DFD4((u8 *)a0);
}

void func_8017DB68(void *a0) {
    s32 e;
    D_80183B54[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk74 == 0) {
            e = *(s16 *)&guess_g_PlayerPosY - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
            if ((u32)(e + 0xE0) < 0xD1) {
                e = *(s16 *)&guess_g_PlayerPosX - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
                if ((u32)(e + 0x81) < 0x82) {
                    guess_g_PlayerPosX = (u16)(((Unkstruct_801202A0 *)a0)->unk4.i.hi.s - 0x81);
                }
                if ((u32)e < 0x82) {
                    guess_g_PlayerPosX = (u16)(CAST_SIGN(u16, (s32)a0, 0x6) + 0x81);
                }
            }
        }
    }
}

extern u8 D_8018025C[];

void func_8017DC40(s32 param_1) {
    s16 *p;
    if (guess_InitActorModel(param_1, (s32)D_80183B78) != 0) {
        CAST_WIDTH(u8, param_1, 0xC0) = 1;
        guess_StartActorSequence((s32 *)param_1, (s32)D_8018025C);
        func_8001D0E8(((Unkstruct_80126B58 *)param_1)->unk20.val, 0x400, 0x400);
        CAST_ALIAS(s16, param_1, 0xAE) = -1;
        switch (((Unkstruct_80126B58 *)param_1)->unk70) {
        case 0:
            p = (s16 *)guess_SpawnActor(0x2D1, 0, param_1);
            p[3] = 0x40;
            p[5] = 0xFB20;
            p[7] = 0xFFA0;
            guess_UpdateActorModelMatrix((s32)p);
            p = (s16 *)guess_SpawnActor(0x2D1, 0, param_1);
            p[3] = 0x40;
            p[5] = 0xFB20;
            p[7] = 0x60;
            guess_UpdateActorModelMatrix((s32)p);
            ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
            ((Unkstruct_80126B58 *)param_1)->unkFC = 0;
            break;
        case 1:
            p = (s16 *)guess_SpawnActor(0x2D1, 1, param_1);
            p[3] = 0xF840;
            p[5] = 0xF920;
            p[7] = 0xFDE0;
            p = (s16 *)guess_SpawnActor(0x2D1, 1, param_1);
            p[3] = 0xF840;
            p[5] = 0xF920;
            p[7] = 0xFEA0;
            p = (s16 *)guess_SpawnActor(0x2D1, 1, param_1);
            p[3] = 0xFBC0;
            p[5] = 0xF920;
            p[7] = 0xFDE0;
            p = (s16 *)guess_SpawnActor(0x2D1, 1, param_1);
            p[3] = 0xFBC0;
            p[5] = 0xF920;
            p[7] = 0xFEA0;
            ((Unkstruct_80126B58 *)param_1)->unk2.u = 2;
            ((Unkstruct_80126B58 *)param_1)->unkFC = 4;
            break;
        }
        *(u8 *)(param_1 + 0x75) = 8;
    }
}

void func_8017DDE0(s32 arg0) {
    s32 val;

    if (((Unkstruct_80126B58 *)arg0)->unkFC < 2) {
        val = CAST_SIGN(u16, arg0, 0xE) + 8;
        ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = val;
        if ((s16)val >= 0x101) {
            ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = 0x100;
            if (((Unkstruct_801202A0 *)arg0)->unk84.s != 0) {
                guess_RequestSound(0x977, 0);
                guess_RequestSound(4, 0x976);
                ((Unkstruct_801202A0 *)arg0)->unk84.s = 0;
            }
        } else if (func_8012E778(arg0, 0xAA00C8) == 1) {
            if (((Unkstruct_801202A0 *)arg0)->unk84.s == 0) {
                guess_RequestSound(0x976, 0);
                ((Unkstruct_801202A0 *)arg0)->unk84.s = 1;
            }
        }
    } else {
        val = CAST_SIGN(u16, arg0, 0xE) - 8;
        ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = val;
        if ((s16)val < 0) {
            ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = 0;
            if (((Unkstruct_801202A0 *)arg0)->unk84.s != 0) {
                guess_RequestSound(0x977, 0);
                guess_RequestSound(4, 0x976);
                ((Unkstruct_801202A0 *)arg0)->unk84.s = 0;
            }
        } else if (((Unkstruct_801202A0 *)arg0)->unk84.s == 0) {
            if (func_8012E778(arg0, 0xAA00C8) == 1) {
                guess_RequestSound(0x976, 0);
                ((Unkstruct_801202A0 *)arg0)->unk84.s = 1;
            }
        }
    }
}

void func_8017DF08(void *param)
{
    u8 *s0 = param;
    s16 var;
    s32 flag;

    if (((Unkstruct_80126B58 *)s0)->unkFC <= 0) {
        var = CAST_SIGN(u16, s0, 0xE) + 8;
        ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = var;
        if ((s16)var < -0xBF)
            goto L_AC;
        flag = ((Unkstruct_80126B58 *)s0)->unk84;
        var = -0xC0;
    } else {
        var = CAST_SIGN(u16, s0, 0xE) - 8;
        ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = var;
        if ((s16)var >= -0x1C0)
            goto L_AC;
        var = -0x1C0;
        flag = ((Unkstruct_80126B58 *)s0)->unk84;
    }
    ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = var;
    if (flag != 0) {
        guess_RequestSound(0x977, 0);
        guess_RequestSound(4, 0x976);
        ((Unkstruct_80126B58 *)s0)->unk84 = 0;
    }
    return;

L_AC:
    if (((Unkstruct_80126B58 *)s0)->unk84 == 0 && func_8012E778((s32)s0, 0xAA00C8) == 1) {
        guess_RequestSound(0x976, 0);
        ((Unkstruct_80126B58 *)s0)->unk84 = 1;
    }
}

void func_8017DFF8(void *a0) {
    D_80183BAC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017E034(s32 param_1)
{

    s32 v0;
    s16 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    guess_InitModelObjectKind3(v0, (s32)D_80183BB8);
    guess_StartActorSequence(param_1, (s32)D_80183C78);
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk18.s = 0x2000;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk1A.s = 0x2000;
    ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 0xF;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u |= 0x50000000;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk2C.u |= 0x10;
    CAST_WIDTH(u8, param_1, 0xC0) = 1;
    ((Unkstruct_80126B58 *)param_1)->unk58 = (s32)&D_80183D00;
    CAST_WIDTH(u16, param_1, 0x5C) = 0x8000;
    CAST_ALIAS(s16, param_1, 0xAE) = -9;
    CAST_WIDTH(s32, param_1, 0xBC) = (s32)&D_80183D10;
    ((Unkstruct_801202A0 *)param_1)->unkC4 |= 2;
    ((Unkstruct_80126B58 *)param_1)->unkB4.val = 0;
    if (((Unkstruct_80126B58 *)param_1)->unk70 == 0) {
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk18.s = 0x80;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk1A.s = 0x80;
        CAST_ALIAS(s16, param_1, 0xAE) = -5;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u |= 0x80000000;
    }
}

void func_8017E164(void *a0) {
    u16 *q;

    D_80183D28[((Unkstruct_80126B58 *)a0)->unk2.u]();
    if (((Unkstruct_80126B58 *)a0)->unk0 != 0) {
        if (((Unkstruct_80126B58 *)a0)->unk20.m->head.unk4.s >= 0) {
            ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xA) - 0x40;
            if (func_8012D624(a0, 0x10, 0xA) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xA) + 0x40;
        }
    }
}

void func_8017E220(void *a0) {

    D_80183DB4[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_8017E9C0(a0);
        }
    }
}

void func_8017E29C(void *a0) {
    s32 s0;
    s32 v0;

    s0 = (s32)a0;
    if (guess_InitActorModel(s0, (s32)D_80183D48) != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.s = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_80183D8C;
        ((Unkstruct_801202A0 *)s0)->unkFE.u = 8;
        v0 = ((Unkstruct_801202A0 *)s0)->unkC4;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_014_8017E220.unkE4 = (s32)0xFFEC0000;
        ((Unkstruct_801202A0 *)s0)->unkC4 = v0 | 1;
        guess_StartActorSequence((s32 *)s0, &D_8019E93C);
        func_80143994(s0, 0x1000);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    }
}

void func_8017E32C(void *a0) {
    s16 r;

    r = rand();
    func_8012B200(a0);
    ((Unkstruct_80126B58 *)a0)->unk1C = (s16)(r % 30) + 30;
    ((Unkstruct_80126B58 *)a0)->unk2.u = 2;
}

void func_8017E3B8(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    func_8017E8D8(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = t;
    r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s, t >> 16,
                      *(s16 *)(a0 + 0xFE));
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u =
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xE4));
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        if (CAST_WIDTH(s32, a0, 0xE0) == 0) {
            if (((s32 (*)(s32))func_8017E9A8)(a0)) {
                ((Unkstruct_80126B58 *)a0)->unk1C = rand() % 30 + 30;
            } else {
                ((Unkstruct_80126B58 *)a0)->unk2.u = 3;
            }
        } else {
            ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_8017E4B4(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    func_8017E8D8(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = u;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = u >> 16;
    func_8012B200((void *)a0);
    func_8012B370(a0);
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xE4) + 0xFFFE0000);
    ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
    CAST_WIDTH(s16, a0, 0x34) = 0;
}


#include "common.h"

void func_8017E5C0(s32 a0) {
    s32 sp10[2];
    s32 s0 = a0;
    s16 lim;
    s16 y;
    s32 r;
    s32 t;

    switch (CAST_WIDTH(u16, s0, 0x34)) {
    case 0:
        lim = CAST_SIGN(s16, s0, 0x8A);
        y = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s;
        if (y <= lim + 0x40 && y >= lim - 0x80) {
            if (func_8012CBF4(s0) != 0 ||
                ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s > CAST_SIGN(s16, s0, 0x100)) {
                ((Unkstruct_80126B58 *)s0)->unk1C = 0x1E;
                ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.s = 0;
                CAST_WIDTH(u16, s0, 0x34) = CAST_WIDTH(u16, s0, 0x34) + 1;
            }
            return;
        }

        break;
    case 1:
        r = guess_TurnStepToTarget(s0, 6);
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u =
            ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + r;
        if (guess_TickWaitTimer(s0) != 0) {
            if ((rand() & 1) != 0) {
                break;
            }
            CAST_WIDTH(u16, s0, 0x34) = CAST_WIDTH(u16, s0, 0x34) + 1;
            func_8012B200((void *)s0);
            ((Unkstruct_80126B58 *)s0)->unk1C = 0x20;
            guess_RequestSound(0x6FF, 0);
        }
        return;
    case 2:
        func_8017E8D8(sp10, s0, (s32)D_80183D84);
        t = sp10[0];
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.s = t;
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.s = t >> 16;
        guess_SetForwardVelocity(s0, CAST_WIDTH(s32, s0, 0xE4) + 0xFFF80000);
        func_8012CBF4(s0);
        if (func_8017E8AC(s0) == 1) {
            break;
        }
        if (guess_TickWaitTimer(s0) == 0) {
            return;
        }
        break;
    }
    ((Unkstruct_80126B58 *)s0)->unk2.u = 1;
}

void func_8017E778(s32 arg0) {
    s32 s0 = arg0;
    s32 v0;
    s32 v1;

    if (guess_TickWaitTimer(s0) != 0) {
        if (func_8012E778(s0, 0xA000C8) == 0) {
            v1 = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s;
            v0 = *(s16 *)&guess_g_PlayerPosX;
            if (v0 < v1) {
                v0 = 1;
                v1 = ((Unkstruct_80126B58 *)s0)->unk78.val;
                ((Unkstruct_80126B58 *)s0)->unk2.u = v0;
                v0 = *(u16 *)(v1 + 0x2);
                v1 = ((Unkstruct_80126B58 *)s0)->unk78.val;
                CAST_WIDTH(s16, s0, 0x5C) = v0;
                v0 = *(u16 *)(v1 + 0x0);
                *(s16 *)(s0 + 0x76) = v0;
                guess_ShowObjectModel((u8 *)s0);
                guess_StartActorSequence((s32 *)s0, &D_8019E93C);
            }
        }
    }
}

void func_8017E80C(void *arg0) {
    s32 v1 = ((Unkstruct_80126B58 *)arg0)->unk20.val;
    ((Unkstruct_80126B58 *)arg0)->unk2.u = 0x5;
    *(s8 *)((char *)arg0 + 0xC1) = 0;
    ((Unkstruct_80126B58 *)arg0)->unk1C = 0x40;
    *(s16 *)((char *)arg0 + 0x5E) = 0;
    CAST_WIDTH(s16, (char *)arg0, 0x5C) = 0;
    *(s16 *)((char *)v1 + 0x12) = 0;
    *(s16 *)((char *)v1 + 0x10) = 0;
    guess_HideObjectModel((u8 *)arg0);
    ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk88.u.vx;
    ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk88.u.vy;
    ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk88.u.vz;
}

    void func_8017E874(void *arg0) {
        ((Unkstruct_80126B58 *)arg0)->unk2.u = 1;
        CAST_WIDTH(s16, (char *)arg0, 0x5c) = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_8019E93C);
    }

    s32 func_8017E8AC(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_80183DCC[0], &D_80183DCC[8], 10) != 0;
    }

void func_8017E8D8(s32 *a0, s32 a1, s32 a2) {
    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref

    q = &D_80126CBA;
    if (*q == 0) {
        s16 lim = CAST_SIGN(s16, a1, 0x8A);
        s16 y = ((Unkstruct_80126B58 *)a1)->unk8.i.hi.s;
        if (y <= lim + 0x40 && y >= lim - 0x80) {
            p = (u16 *)(q - 3);
            CAST_WIDTH(s32, a1, 0xE0) = 0;
        } else {
            p = (u16 *)(a1 + 0x88);
            CAST_WIDTH(s32, a1, 0xE0) = 1;
        }
    } else {
        p = (u16 *)(a1 + 0x88);
        CAST_WIDTH(s32, a1, 0xE0) = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + *(u16 *)a2;
    t = p[1] + *(u16 *)(a2 + 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_80126B58 *)a1)->unk100.u = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + *(u16 *)(a2 + 4);
    func_8012B77C((s32)&sp20, a1 + 4, (s32)sp10);
    rv = sp20;
    *a0 = rv;
    rv = (s32)a0;
    __asm__ __volatile__("" : : "r" (rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref
}

    s32 func_8017E9A8(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_8017E9C0
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

extern u8 D_8018025C[];

void func_8017EA2C(void *a0) {
    if (guess_InitActorModel((s32)a0, (s32)D_80183B20) != 0) {
        CAST_WIDTH(u8, (s32)a0, 0xC0) = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018025C);
        ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
        func_8001D0E8(((Unkstruct_80126B58 *)a0)->unk20.val, 0x400, 0x400);
        CAST_ALIAS(s16, (s32)a0, 0xAE) = -1;
        guess_ClearVelocityAndSetGravity(a0);
        *(u8 *)((s32)a0 + 0x75) = 8;
        {
            u8 *p = guess_g_ObjectTable;
            s32 i;
            for (i = 0; i < 0x60; i++, p += 0x10C) {
                if (((Unkstruct_80126B58 *)p)->unk0 == 0x2D0) {
                    ((Unkstruct_80126B58 *)a0)->unkCC.u = (s32)p;
                }
            }
        }
    }
}


void func_8017EADC(s32 a0) {
    s16 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi = v0;
    if (v0 < -0x5FF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
    }
    func_8012DFD4((u8 *)a0);
}


#include "common.h"

void func_8017EB34(s32 a0) {
    s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0 - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = ((Unkstruct_801202A0 *)a0)->unk34.u;
    }
    func_8012DFD4((u8 *)a0);
}


#include "common.h"

void func_8017EB78(s32 a0) {
    s32 v0 = *(s32 *)(a0 + 0xCC);
    if (*(s16 *)(v0 + 0xFC) >= 2) {
        *(s16 *)(a0 + 2) = 1;
    }
}

void func_8017EBA0(void *param) {
    s32 snd;
    s32 vol;
    s32 vp;
    s32 count;

    if (((Unkstruct_801202A0 *)param)->unk5C.h.unk5E.u != 0x1D) {
        ((Unkstruct_801202A0 *)param)->unk5C.h.unk5C.u = 0;
        snd = 0xADC;
        if (*(s32 *)(((Unkstruct_801202A0 *)param)->unk20.val + 4) < 0) {
            ((Unkstruct_801202A0 *)param)->unk2.u = 3;
            *(s32 *)(((Unkstruct_801202A0 *)param)->unk20.val + 4) &= 0x7FFFFFFF;
            snd = 0xC45;
            vp = (s32)((Unkstruct_801202A0 *)param)->unk64;
            ((Unkstruct_801202A0 *)param)->extE.kSC06_014_8017E164.unkAE = -9;
            count = ((Unkstruct_801202A0 *)vp)->unkFC.u + 1;
            vol = 0;
            ((Unkstruct_801202A0 *)vp)->unkFC.u = count;
            guess_RequestSound(snd, vol);
        } else {
            vp = (s32)((Unkstruct_801202A0 *)param)->unk64;
            ((Unkstruct_801202A0 *)param)->unk2.u = 2;
            ((Unkstruct_801202A0 *)param)->extE.kSC06_014_8017E164.unkAE = -5;
            count = ((Unkstruct_801202A0 *)vp)->unkFC.u - 1;
            vol = 0;
            ((Unkstruct_801202A0 *)vp)->unkFC.u = count;
            guess_RequestSound(snd, vol);
        }
        ((Unkstruct_801202A0 *)param)->unkC1.u = 0;
    } else {
        ((Unkstruct_801202A0 *)param)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)param)->unkC1.u = 0;
    }
    ((Unkstruct_801202A0 *)param)->unk5C.h.unk5E.u = 0;
}


void func_8017EC68(void) {
}

void func_8017EC70(void) {
}

void func_8017EC78(void *a0) {
    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u - 0x100;
    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - 0x100;
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x1a) < 0x81) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.u |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
}


void func_8017ECEC(void *a0) {
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.s = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.s + 0x100;
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.s = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.s + 0x100;
    if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.s >= 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
}

#define SHARED_FN func_8017ED4C
#include "../shared/ov/cls_e84c333194e2.h"
#undef SHARED_FN


/* func_8017ED54 -- ov_SC06_014 (family of 5: also func_8017D8AC/ov_SC06_015,
 * func_8017D9F0/ov_SC06_013, func_801830B4/ov_SC06_016, func_80181164/ov_SC06_030 -- all
 * byte-identical modulo per-overlay local static data addresses).
 *
 * Builds a 5-pointed symmetric star/cross set of screen coordinates around the projected
 * position of the object, then emits 4 Gouraud-shaded quads (POLY_G4, len=8, code=0x3A) whose
 * per-vertex colour/x/y are selected from that coordinate set via small per-overlay index
 * tables, and finally adds the sprite-header primitive itself to the OT.
 */

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C D_800A651C[];

extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* §37/§124 SELF-axis: the TU declares `extern void func_8017ED54(void);` (L3910) while the
   byte-true definition takes an s32. Define under a private C name bound to the real symbol. */
void func_8017ED54(param_1)
    s32 param_1;
{
    /* single raw local block; sp+0x18 .. sp+0x5B (verified via the outgoing-arg-area rounded
     * to 8 for func_8005A600's 5th argument, matching the sibling family's identical frame). */
    u8 buf[0x44];

    /* Loop-carried locals pinned to the exact callee-saved registers the target uses --
     * each is reused for TWO logical roles (early-phase / loop-phase), matching the target's
     * own register reuse across the two roles (§ "don't conclude unsteerable, try register
     * pins" -- these are loop/local values, never the incoming parameter, so S3 is respected). */
    s32 vVec; /* s1: RotTransSV/Pers vector ptr, then loop counter i */
    s32 vFlag; /* s2: RotTransSV/Pers flag ptr,  then grid anchor     */
    register u8 *p0     __asm__("$16"); /* s0: guess_g_CameraWsMatrix ptr, then prim-write pointer         */  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
    u8 *cur; /* s3: walking AddPrim arg (s4object+0xC, +=0x24)      */
    void *s4o; /* s4: func_80010A08(0x9C) result                       */
    s32 *ctab; /* s5: &D_80199E34 colour table                          */
    s32 s6; /* s6: OT-base + zcount, the AddPrim OT arg              */

    s32 zcount;
    s32 radius, inner;
    u16 cx, cy;
    s32 tpage;

    {
        s32 *p =
            (s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34);
        gte_SetRotTransMatrix(p);
    }

    {
        /* §gcc-2.7.2-map/sched.md rule 7: a single-SET pseudo gets a "birthing boost" that
         * sinks it to just before its first consumer, regardless of source order. A 2nd SET
         * that survives CSE (a zero-byte re-tie) disables the boost so it schedules at its
         * natural (early) priority instead. */
        void *vecAddr = &D_80199E2C;
        void *arg1;
        __asm__ __volatile__("" : "=r"(vecAddr) : "0"(vecAddr));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
        vVec = (s32)(buf + 0x10);
        arg1 = (void *)vVec;
        __asm__ __volatile__("" : "=r"(arg1) : "0"(arg1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
        vFlag = (s32)(buf + 0x38);
        RotTransSV(vecAddr, arg1, (void *)vFlag);
    }

    p0 = &guess_g_CameraWsMatrix;
    SetRotMatrix(p0);
    SetTransMatrix(p0);

    zcount = RotTransPers(vVec, (s32)(buf + 0x3C), (s32 *)(buf + 0x40), (s32 *)vFlag);
    if (zcount <= 0) {
        return;
    }
    if (((Unkstruct_8017D8AC *)vFlag)->unk0 < 0) {
        return;
    }
    zcount = zcount << 2;

    radius = ((D_80126950 + 0x1F4) * 48) / zcount;

    cx = ((Unkstruct_8017D8AC *)buf)->unk3C;
    cy = ((Unkstruct_8017D8AC *)buf)->unk3E;

    {
        register s32 t1 __asm__("$9") =  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
            D_800A651C[(u16)guess_g_DoubleBufferIndex].a;
        s6 = t1 + zcount;
    }

    ((Unkstruct_8017D8AC *)buf)->unk1C = cx;
    ((Unkstruct_8017D8AC *)buf)->unk2C = cy;

    ((Unkstruct_8017D8AC *)buf)->unk18 = cx - radius;

    inner = (radius * 179) >> 8;

    ((Unkstruct_8017D8AC *)buf)->unk1A = cx - inner;
    ((Unkstruct_8017D8AC *)buf)->unk1E = cx + inner;
    ((Unkstruct_8017D8AC *)buf)->unk20 = cx + radius;
    ((Unkstruct_8017D8AC *)buf)->unk28 = cy - radius;
    ((Unkstruct_8017D8AC *)buf)->unk2A = cy - inner;
    ((Unkstruct_8017D8AC *)buf)->unk2E = cy + inner;
    ((Unkstruct_8017D8AC *)buf)->unk30 = cy + radius;

    s4o = func_80010A08(0x9C);
    if (s4o == 0) {
        return;
    }

    tpage = GetTPage(0, 1, 0, 0);
    func_8005A600((s32)s4o, 0, 0, (u16)tpage, 0);

    {
        register s32 t __asm__("$2") = (s32)((u8 *)s4o + 0xC);  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
        cur = (u8 *)t;
        ctab = D_80199E34;
        vFlag = (s32)buf;
        p0 = (u8 *)s4o + 0x2E;
        vVec = 0;

        ((Unkstruct_8017D8AC *)buf)->unk4 = (s32)((u8 *)s4o + 0x30);
        ((Unkstruct_8017D8AC *)buf)->unk8 = (s32)((u8 *)s4o + 0x54);
        ((Unkstruct_8017D8AC *)buf)->unk0 = t;
        ((Unkstruct_8017D8AC *)buf)->unkC = (s32)((u8 *)s4o + 0x78);
    }

    for (; vVec < 0x10;) {
        s32 color0, color1, color2, color3;
        u16 x0, x1, x2, x3;
        u16 y0, y1, y2, y3;

        color0 = ctab[D_80199E60[vVec]];
        *(s32 *)(p0 - 0x1E) = color0;
        color1 = ctab[D_80199E61[vVec]];
        *(s32 *)(p0 - 0x16) = color1;
        color2 = ctab[D_80199E62[vVec]];
        *(s32 *)(p0 - 0xE) = color2;
        color3 = ctab[D_80199E63[vVec]];
        *(u8 *)(p0 - 0x1F) = 8;
        *(u8 *)(p0 - 0x1B) = 0x3A;
        *(s32 *)(p0 - 0x6) = color3;

        x0 = *(u16 *)(vFlag + D_80199E40[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x1A) = x0;
        x1 = *(u16 *)(vFlag + D_80199E41[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x12) = x1;
        x2 = *(u16 *)(vFlag + D_80199E42[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0xA) = x2;
        x3 = *(u16 *)(vFlag + D_80199E43[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x2) = x3;

        y0 = *(u16 *)(vFlag + D_80199E50[vVec] * 2 + 0x28);
        *(u16 *)(p0 - 0x18) = y0;
        y1 = *(u16 *)(vFlag + D_80199E51[vVec] * 2 + 0x28);
        *(u16 *)(p0 - 0x10) = y1;
        {
            s32 argA0;
            u8 *argA1;

            y2 = *(u16 *)(vFlag + D_80199E52[vVec] * 2 + 0x28);
            argA0 = s6;
            __asm__ __volatile__("" : "=r"(argA0) : "0"(argA0));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
            *(u16 *)(p0 - 0x8) = y2;
            argA1 = cur;
            {
                u8 idx3 = D_80199E53[vVec];
                cur += 0x24;
                y3 = *(u16 *)(vFlag + idx3 * 2 + 0x28);
                vVec += 4;
            }

            *(u16 *)(p0) = y3;

            AddPrim(argA0, argA1);
        }
        p0 += 0x24;
    }

    AddPrim(s6, s4o);
}

void func_8017F178(s32 param_1)
{

    s32 diff;
    s32 obj;
    s32 quotient;
    s16 sVar1;
    u16 uVar2;

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u =
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u + ((Unkstruct_801202A0 *)param_1)->unkFC.u;

    obj = (s32)&guess_g_PlayerPosY;
    /* §137 zero-byte barrier: closes the $s2<->$s3 REGALLOC-PERM. global.c:allocno_compare
     * ranks pri = floor_log2(R)*R/L*1e4*size; without this, diff (R=7,L=46) = 3043 outranks
     * obj (R=11,L=109) = 3027 and takes $s2. This adds ONE reference to obj (R 11->12,
     * L 109->110 => 3272) with no emitted bytes, so obj wins $s2 and diff falls to $s3. */
    if (*(s16 *)obj < -0x4E0) {
        diff = (s32)(s16)guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (diff < 0x140) {
            uVar2 = ((Unkstruct_801202A0 *)param_1)->unkFC.u - 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
            if ((s16)uVar2 < 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            }
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
            if (sVar1 > 0x300) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
            }
            if ((diff < 0x900) && (func_800CF8B4() != 0) && (func_8014CB8C() == 0)) {
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x900 - diff)) / 0x900;
                if (func_801726C4((s32 *)(obj - 0xA)) != 0) {
                    quotient = quotient * 2;
                }
                guess_g_PlayerPosZ = guess_g_PlayerPosZ + quotient;
                guess_RequestSound(0x978, ((quotient * 0x7F / 0xD) | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
            }
        }
    } else {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
        if (sVar1 > 0x300) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    } else {
        if (CAST_SIGN(s16, param_1, 0xFC) > 0x40) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
            obj = func_80143C74(param_1, 0);
            if (obj != 0) {
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = rand() % 0x120 - 0xE0;
                do { ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = -(rand() & 0x3F) - 0x502; } while (0);
                diff = rand() % 0x560 + 0x140;
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + diff;
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x800 - diff)) / 0x800;
                ((Unkstruct_801202A0 *)obj)->unk18.i.hi.s = quotient * 2;
                ((Unkstruct_801202A0 *)obj)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
            }
        }
    }

    if (CAST_SIGN(s16, param_1, 0xFE) == 2) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
        guess_RequestSound(4, 0x978);
    }
    if (CAST_SIGN(s16, param_1, 0xFE) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 2;
    }
}

void func_8017F4EC(void *a0) {
    D_80199EB4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F528(void *a0) {

    extern u8 D_8018025C[];
    if (guess_InitActorModel((s32)a0, (s32)D_80199ECC) != 0) {
        u16 v1 = CAST_SIGN(u16, (s32)a0, 0x70);

        if (v1 & 0x10) {
            u16 v0 = v1 & ~0x10;
            ((Unkstruct_80126B58 *)a0)->unk70 = v0;
            guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, D_80199F00[(s16)v0]);
            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk4.s |= 0x60000040;
        } else {
            guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, D_80199F00[(s16)v1]);
        }

        if (((Unkstruct_80126B58 *)a0)->unk70 == 8 || ((Unkstruct_80126B58 *)a0)->unk70 == 0xA) {
            CAST_WIDTH(s16, (s32)a0, 0x34) = 3;
            CAST_WIDTH(u16, (s32)a0, 0x5C) = 0x8800;
        }
        if (((Unkstruct_80126B58 *)a0)->unk70 == 9) {
            CAST_WIDTH(s16, (s32)a0, 0x34) = 2;
            CAST_WIDTH(u16, (s32)a0, 0x5C) = 0x8800;
        }
        if (((Unkstruct_80126B58 *)a0)->unk70 == 0xB) {
            CAST_WIDTH(s16, (s32)a0, 0x34) = 4;
        }

        CAST_WIDTH(u8, (s32)a0, 0xC0) = 1;
        ((Unkstruct_80126B58 *)a0)->unkB4.val = -1;
        *(u8 *)((s32)a0 + 0x75) = 8;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018025C);

        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
        guess_ClearVelocityAndSetGravity(a0);
        CAST_ALIAS(s16, (s32)a0, 0xAE) = -1;
    }
}

void func_8017F670(void *a0) {
    u16 state = *(u16 *)((s32)a0 + 0x34);

    switch (state) {
    case 4:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_80126B58 *)p)->unk0 == 0x2E7 && CAST_ALIAS(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_8019C43C);
                *(u16 *)((s32)a0 + 0x5C) = 0x8800;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 3;
            }
        }
        /* fall through */
    }
    case 0:
        if (D_80126CC8 == a0) {
            u16 t0 = *(u16 *)((s32)a0 + 0x88);
            u16 t1 = *(u16 *)((s32)a0 + 0x8A);
            u16 t2 = *(u16 *)((s32)a0 + 0x8C);

            *(s16 *)((s32)a0 + 0x34) = 1;
            *(s16 *)((s32)a0 + 0x5C) = 0;
            *(u16 *)((s32)a0 + 0x6) = t0;
            *(u16 *)((s32)a0 + 0xA) = t1;
            *(u16 *)((s32)a0 + 0xE) = t2;
            func_8017FAE8();
        }
        break;
    case 1:
        break;
    case 2:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (CAST_ALIAS(u16, p, 0) == 0x2E7 && ((Unkstruct_80126B58 *)p)->unk2.u == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_8019BA9C);
                *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x4) |= 0x60000040;
                *(u16 *)((s32)a0 + 0x5C) = 0x9000;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 0;
            }
        }
        break;
    }
    case 3:
        break;
    default:
        break;
    }
}

void func_8017F820(void *a0) {
    D_80199F30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F85C(void *a0) {
    D_80199F6C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern u8 D_8018025C[];

void func_8017F898(s32 arg0) {
    s32 s0 = arg0;
    if (guess_InitActorModel(s0, (s32)D_80199E80) != 0) {
        CAST_WIDTH(u8, s0, 0xC0) = 1;
        CAST_ALIAS(s16, s0, 0xAE) = -1;
        guess_StartActorSequence((s32 *)s0, (s32)D_8018025C);
        {
            u16 v0 = ((Unkstruct_80126B58 *)s0)->unk2.u;
            u32 v1 = CAST_SIGN(u32, s0, 0x20);
            ((Unkstruct_80126B58 *)s0)->unk2.u = v0 + 1;
            CAST_WIDTH(u16, v1, 0x2C) = CAST_WIDTH(u16, v1, 0x2C) | 0x10;
            CAST_WIDTH(s16, *(u32 *)(s0 + 0x20), 0x18) = 0xE00;
            *(s16 *)(CAST_SIGN(u32, s0, 0x20) + 0x1A) = 0xE00;
            CAST_WIDTH(s16, *(u32 *)(s0 + 0x20), 0x1C) = 0xE00;
        }
        ((Unkstruct_80126B58 *)s0)->unkFC = 0x300;
        *(u8 *)(s0 + 0x75) = 8;
    }
}

extern u8 D_8018025C[];

void func_8017F940(s32 arg0) {

    s32 s0 = arg0;

    if (guess_InitActorModel(s0, (s32)D_80199F38) != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)s0, (s32)D_8018025C);
        ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0xAAA;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0xAAA;
    }
}

    void func_8017F9C4(s32 *a0) {
        s32 *p = a0;
        KR_AS(void, func_8017ED54)();
        p[0x1C / 4] += 1;
    }

void func_8017F9FC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8019C444, 0x1000000);
}

void func_8017FA24(void *a0) {
    D_8019C45C[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017FA60(s32 a0) {
    s32 t;

    func_8017FD74(a0);
    t = ((Unkstruct_80126B58 *)a0)->unk210.s;
    if (t >= 0) {
        t = 0x30;
    } else {
        t = -0x30;
    }
    ((Unkstruct_80126B58 *)a0)->unk210.s = t;
    func_80171990((u8 *)a0);
}

void func_8017FAA8(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017FE50)() != 0) {
        guess_RequestSound(0x8B1, 0);
        func_80171928(s0);
    }
}

void func_8017FAE8(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8019C464, 0x1000000);
}

void func_8017FB10(void *a0) {
    D_8019C470[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017FB4C(void *a0)
{
    void *s2 = ((Unkstruct_80126B58 *)a0)->unk20.m;
    void *p;
    s32 rot;
    s32 flag;
    s32 angle;
    s32 a;
    s32 b;

    func_8017FD74(a0);
    p = (void *)D_801A14A8;
    if (p != 0) {
        rot = ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u + 0x800;
        p = ((Unkstruct_801202A0 *)p)->unk20.p;
        flag = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u & 0x400;
        angle = rot & 0xFFF;
        if (flag) {
            a = func_80012A60(angle, 0x400);
            b = func_80012A60(angle, 0xC00);
            if ((s16)a <= (s16)b) {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0x400;
            } else {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0xC00;
            }
        } else {
            a = func_80012A60(angle, 0);
            b = func_80012A60(angle, 0x800);
            if ((s16)a <= (s16)b) {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0;
            } else {
                ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0x800;
            }
        }
    }
    func_80171990((u8 *)a0);
}

void func_8017FC54(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017FE50)() != 0) {
        guess_RequestSound(0x8B1, 0);
        ((void (*)(void *))func_80171990)(s0);
    }
}

void func_8017FC94(void *a0)
{
    u8 *bp;
    s32 best;
    s32 i;
    s32 off;
    u8 *p;

    bp = 0;
    best = 0x7FFFFFFF;
    i = 0;
    off = 0;

loop:
    p = (u8 *)((s32)guess_g_ObjectTable + off);
    if (((Unkstruct_801202A0 *)p)->unk0 == 0)
        goto next;
    if ((((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u & 128) == 0)
        goto next;
    {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)a0 + 4, (s32)p + 4);
        if (v >= best)
            goto next;
        do { best = v; } while (0);
        bp = p;
    }
next:
    i++;
    off += 268;
    if (i < 96)
        goto loop;

    if (bp != 0) {
        func_800D1724(((Unkstruct_801202A0 *)bp)->blkDC.f.unkDC.val);
    }
    func_80171928(a0);
}

void func_8017FD74(s32 arg0)
{
    s16 v;
    s32 i;
    s32 best;
    unsigned short *p;
    s32 buf[2];

    best = 0x7FFFFFFF;
    i = 0;
    p = (unsigned short *)guess_g_ObjectTable;
    D_801A14A8 = 0;
loop:
    if (*p == 0x26E) {
        v = (s16)func_80013328(arg0 + 4, (s32)(p + 2));
        if (v < best) {
            do { best = v; } while (0);
            D_801A14A8 = (s32)p;
        }
    }
    i++;
    p += 0x86;
    if (i < 0x60) {
        goto loop;
    }
    ((Unkstruct_80126B58 *)arg0)->unk208.i.lo = 0;
    guess_CopyVec3HighHalves(arg0 + 4, buf);
    func_8012F2E8(D_801A14A8, (s32)buf, arg0 + 0x20C);
    ((Unkstruct_80126B58 *)arg0)->unk204.s = D_801A14A8;
    guess_RequestSound(0x8B0, 0);
}


extern void func_80015954(SVECTOR *a0, s32 a1);

s32 func_8017FE50(s32 param_1) {
    s32 sp10[2];
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_80126B58 *)param_1)->unk204.s;
    v1 = *(s32 *)(v0 + 0x20);
    if (v0 != 0) {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.s = CAST_SIGN(u16, v1, 0x12) + 0x80;
        guess_RotTransSVWithMatrix(v1 + 0x34, param_1 + 0x20C, (s32)sp10);
        func_80015954((s32)sp10, param_1 + 4);
    }
    v1 = (s32)((Unkstruct_80126B58 *)param_1)->unk20.m;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.s = CAST_SIGN(u16, v1, 0x12) + 0x80;
    v0 = ((Unkstruct_80126B58 *)param_1)->unk208.i.lo + 0x80;
    ((Unkstruct_80126B58 *)param_1)->unk208.i.lo = v0;
    return (s16)v0 == 0x800;
}





