#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_094.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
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

void func_8017CD9C(void) {

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)&D_8018B7DC;
    D_801274CC = (void *)&D_8018BB60;
    func_8017D868(0);
}

void func_8017CDDC(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018BB74;
    D_801274CC = D_8018BC3C;
    func_8017D868(1);
}

void func_8017CE1C(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018BC50;
    D_801274CC = D_8018BD18;
    func_8017D868(2);
}

void func_8017CE5C(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018BD2C;
    D_801274CC = D_8018BE30;
    func_8017D868(3);
}

void func_8017CE9C(void *a0) {
    D_8018B450[((Dst *)a0)->unk15]();
}

s32 func_8017CED8(s32 a0) {
    func_8017D0CC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CF1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_8017CF40(s32 a0) {
    func_8017D0F4();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017CF80
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFFC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017D01C(void *a0) {
    D_8018B464[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D058
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D0CC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018B470, 0x1000000);
}

void func_8017D0F4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018B474, 0x1000000);
}

void func_8017D11C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x31c;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D37C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D37C(((u8 *)guess_g_MainCamera));
}

void func_8017D1B4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x708;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D37C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D37C(((u8 *)guess_g_MainCamera));
}

void func_8017D24C(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x708;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D37C, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D37C(((u8 *)guess_g_MainCamera));
}

void func_8017D2E4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D37C, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D37C(((u8 *)guess_g_MainCamera));
}

void func_8017D37C(void *a0) {
    D_8018B478[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D3B8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D3B8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D3B8 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018B488[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D6D0(a0, &sp10.vx);
}



void func_8017D458(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D458 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D458 sp10;
    u8 t;
    s16 v0, v1, lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018B48C[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    lim = -0x5C0;
    v0 = sp10.vx;
    if (v0 < lim) {
        sp10.vx = lim;
    }

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    lim = -0x5C0;
    if (lim < v1) {
        sp10.vx = lim;
    }

    /* Clamp sp10.v[2] */
    v1 = sp10.vz;
    lim = 0x1340;
    if (lim < v1) {
        sp10.vz = lim;
    }

    func_8017D6D0(a0, &sp10.vx);
}




void func_8017D544(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D630 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D630 sp10;
    u8 t;
    s16 v0, v1, lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018B490[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] min */
    lim = -0x6C0;
    v0 = sp10.vx;
    if (v0 < lim) {
        sp10.vx = -0x6C0;
    }

    /* Clamp sp10.v[0] max */
    v1 = sp10.vx;
    lim = -0x6C0;
    if (lim < v1) {
        sp10.vx = -0x6C0;
    }

    /* Clamp sp10.v[2] max */
    v1 = sp10.vz;
    lim = 0x18C0;
    if (lim < v1) {
        sp10.vz = 0x18C0;
    }

    func_8017D6D0(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D630(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D630 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D630 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018B494[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D6D0(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D6D0
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_094 objdump */
int func_8017D868(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018B498 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}


#include "common.h"

/* func_8017D898 -- ov_SC03_094 / ov_SC03_094_jr_8017BEBC
 * TU-verbatim decls (src/ov_SC03_094/ov_SC03_094_jr_8017BEBC.c):
 *   extern s32 func_80133784(s32 a0, void *a1, s32 a2);   (line 594 / 849 / 6420)
 *   extern u8  guess_g_ObjectTable[];                              (line 3788 / 5181)
 *   extern u16 guess_g_PlayerPosX;                                (line 1784)
 *   extern u16 guess_g_PlayerPosZ;                                (line 1785)
 *   extern u16 guess_g_PlayerPosY;  + `*(s16 *)&guess_g_PlayerPosY`       (line 3700 / 3716)
 * D_8018B53C is a stride-8 short table in asm/ov_SC03_094/data/tail.data.s:7564;
 * splat split it into D_8018B53C/D_8018B53E/D_8018B540 because THIS function is
 * the only thing that references +2 and +4.  Loads are `lhu` -> u16 fields.
 */

s32 func_8017D898(s32 a0, s32 a1) {

    V8_8017D898 src;
    V8_8017D898 dst;
    Unkstruct_801202A0 *e;
    s16 *q;
    s32 i;
    s32 ok;
    s32 x, y, z;
    s32 dx, dz;
    u16 *p66;

    x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (u16)D_8018B53C[a1].vx;
    src.vx = x;
    y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (u16)D_8018B53C[a1].vy;
    src.vy = y;
    z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (u16)D_8018B53C[a1].vz;
    src.vz = z;
    x += (u16)D_8018B53C[a1 + 1].vx;
    dst.vx = x;
    y += (u16)D_8018B53C[a1 + 1].vy;
    dst.vy = y;
    z += (u16)D_8018B53C[a1 + 1].vz;
    dst.vz = z;

    if (func_80133784(1, &src, (s32)&dst) == 0) {
        src.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + D_8018B53C[a1 + 4].vx;
        src.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + D_8018B53C[a1 + 4].vy;
        src.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + D_8018B53C[a1 + 4].vz;

        q = (s16 *)&src;
        e = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++, e++) {
            if (e->unk0 == 0x182 && a0 != (s32)e) {
                dx = e->unk4.i.hi.s - q[0];
                dz = e->unkC.i.hi.s - q[2];
                if (dx * dx + dz * dz < 0x401) {
                    ok = 0;
                    goto check;
                }
            }
        }
        ok = 1;
    check:
        if (ok == 1) {
            if (CAST_SIGN(s16, a0, 0xA) == *(s16 *)&guess_g_PlayerPosY) {
                return 1;
            }
        }
    }

    p66 = &guess_g_PlayerPosZ;
    *p66 = *p66 + (((Unkstruct_801202A0 *)a0)->unk8C.u - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u);
    CAST_ALIAS(s16, a0, 0xE) = ((Unkstruct_801202A0 *)a0)->unk8C.u;
    guess_g_PlayerPosX += ((Unkstruct_801202A0 *)a0)->unk88.u - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_ALIAS(u16, a0, 0x88);
    return 0;
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_8017DAC8(s32 a0) {

    s32 s2 = a0;
    s32 kind;
    s32 s1;
    s32 s3;
    s32 spd;
    s32 p;
    s32 q;

    kind = *(u8 *)(s2 + 0x5E);
    if (*(s16 *)(s2 + 0x60) != 0) {
        if (kind == 0x1D) {
            *(s16 *)(s2 + 0x7C) = *(u16 *)(s2 + 0x6);
            *(s16 *)(s2 + 0x7E) = *(u16 *)(s2 + 0xA);
            *(s16 *)(s2 + 0x80) = *(u16 *)(s2 + 0xE);
            *(s16 *)(s2 + 0x82) = 0;
        }
        q = *(s32 *)(s2 + 0x78);
        if (q != 0) {
            spd = (*(s16 *)(s2 + 0x60) * *(s16 *)(q + 0x30)) >> 12;
            if (spd <= 0) {
                spd = 1;
            }
        } else {
            spd = *(s16 *)(s2 + 0x60);
        }
        *(s16 *)(s2 + 0x76) = *(u16 *)(s2 + 0x76) - spd;
        func_8016AA50(s2, spd);
        if (*(u16 *)(s2 + 0x82) & 1) {
            guess_RespawnSmallObjectType1E(s2);
            guess_StartPadVibration((void *)D_8018B5DC);
        }
    }
    if (kind != 0x1D) {
        if (*(u8 *)(s2 + 0xC8) != 0) {
            func_8002A520((void *)s2);
        }
        if (*(u8 *)(s2 + 0xC9) != 0) {
            func_8002A790((void *)s2);
        }
    }

    if (*(s16 *)(s2 + 0x76) < 0) {
        guess_RequestSound(0xCBC, 0);
        s1 = (s32)guess_g_ObjectTable;
        for (s3 = 0; s3 < 0x60; s3++, s1 += 0x10C) {
            if (((Unkstruct_801202A0 *)s1)->unk0 == 0x1BE) {
                if ((guess_TestGameFlag(D_8018B52C[((Unkstruct_801202A0 *)s1)->unk70.s]) & 0xFF) == 0) {
                    ((Unkstruct_801202A0 *)s1)->unkFC.s = CAST_SIGN(u16, s1, 0xFC) + 1;
                }
            }
        }
        for (s3 = 0; s3 < 0x10; s3++) {
            p = (s32)func_8012913C(0x23);
            if (p != 0) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = *(u16 *)(s2 + 0x6) + rand() % 144 - 0x48;
                ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = *(u16 *)(s2 + 0xA) - rand() % 239 - 0x10;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = *(u16 *)(s2 + 0xE) + rand() % 144 - 0x48;
                CAST_WIDTH(s32, p, 0x18) = 0;
                ((Unkstruct_8011DB30 *)p)->unk14.val.s = 0;
                CAST_WIDTH(s32, p, 0x10) = 0;
                ((Unkstruct_8011DB30 *)p)->unk34.i.lo.u = (rand() & 0x17FF) + 0x1800;
            }
            p = (s32)func_8012913C(0x22);
            if (p != 0) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = *(u16 *)(s2 + 0x6) + rand() % 144 - 0x48;
                ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = *(u16 *)(s2 + 0xA) - rand() % 239 - 0x10;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = *(u16 *)(s2 + 0xE) + rand() % 144 - 0x48;
                CAST_WIDTH(s32, p, 0x18) = 0;
                ((Unkstruct_8011DB30 *)p)->unk14.val.s = 0;
                CAST_WIDTH(s32, p, 0x10) = 0;
                ((Unkstruct_8011DB30 *)p)->unk34.i.lo.u = (rand() & 0x17FF) + 0x1800;
            }
        }
        guess_FreeActor((void *)s2);
    } else {
        guess_RequestSound(0xCBD, 0);
        *(s16 *)(s2 + 0x60) = 0;
        *(u8 *)(s2 + 0xC1) = 0;
        *(u8 *)(s2 + 0xC2) = 0x10;
        *(u16 *)(s2 + 0x5C) = *(u16 *)(s2 + 0x5C) & 0xFFFE;
    }
}


#include "common.h"

/* func_8017DEBC (ov_SC03_094) — "walk toward the stored target square".
 *
 * Fires a 0x10-tall vertical probe (func_80133784) at the entity's feet; if it
 * misses, the entity falls (state 6).  Otherwise, when the entity is not yet on
 * its stored destination tile (obj+0x88 / obj+0x8C vs obj+0x6 / obj+0xE), it
 * asks func_8012B8A4 for its facing, quantises that to one of four quadrants
 * via ((facing + 0x200) & 0xC00), and for whichever quadrant applies runs the
 * per-direction step: nudge the global camera anchor by the delta it is about
 * to take, set the walk state / lean, and snap the axis to the target.
 *
 * Object field map used below:
 *   +0x02  u16  state
 *   +0x06  u16  world x
 *   +0x0A  u16  world y
 *   +0x0E  u16  world z
 *   +0x5C  u16  render flags   (bit 0x1000 cleared, bit 0x800 set)
 *   +0x88  u16  target x
 *   +0x8C  u16  target z
 *   +0xFC  s16  sub-step index (reset)
 *   +0xFE  s16  lean/offset    (+/-0x80)
 */

/* Destination-TU spellings (law 2) — all copied verbatim from
 * src/ov_SC03_094/ov_SC03_094_jr_8017BEBC.c:
 *   line 1784  extern u16 guess_g_PlayerPosX;
 *   line 1785  extern u16 guess_g_PlayerPosZ;
 *   line  594  extern s32 func_80133784(s32 a0, void *a1, s32 a2);
 *   line 4337  extern void guess_ClearVelocityAndSetGravity(void *a0);
 *   line   57  extern void guess_RequestSound(s32 a0, s32 a1);
 * func_8012B8A4 is absent from the TU -> fleet modal (1352 sites).
 * func_8017D898 is INCLUDE_ASM'd in this TU; the fleet's ('void',('s32',))
 * row is for a different overlay's symbol at that address, so it is typed
 * from the call site here (two args, result tested). */

/* 8-byte probe endpoint, same shape as the neighbouring func_801844C8's
 * V8_80184F90_801844C8 (s16 x,y,z,w). */

void func_8017DEBC(s32 a0) {
    V8_8017DEBC src;
    V8_8017DEBC dst;
    s32 x;
    s32 y;
    s32 z;

    /* One load per field, reused by both endpoints (the target keeps $a2/$v1/$v0
     * live across the stack stores -- naming them in C locals collapses the
     * three duplicate reloads, cookbook law 23 / §193-E). */
    x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    src.vx = x;
    y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    src.vy = y - 0x10;
    z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    dst.vx = x;
    dst.vy = y + 0x10;
    src.vz = z;
    dst.vz = z;

    if (func_80133784(1, &src, (s32)&dst) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_ClearVelocityAndSetGravity((void *)a0);
        return;
    }

    if (CAST_SIGN(s16, a0, 0x6) == CAST_SIGN(s16, a0, 0x88) &&
        CAST_SIGN(s16, a0, 0xE) == CAST_SIGN(s16, a0, 0x8C)) {
        return;
    }

    switch ((func_8012B8A4((s16 *)a0) + 0x200) & 0xC00) {
    case 0x800:
        if (func_8017D898(a0, 0) == 0) {
            return;
        }
        { u16 *g = &guess_g_PlayerPosX; *g = *g + (((Unkstruct_801202A0 *)a0)->unk88.u - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u); }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = -0x80;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        break;

    case 0xC00:
        if (func_8017D898(a0, 5) == 0) {
            return;
        }
        { u16 *g = &guess_g_PlayerPosZ; *g = *g + (((Unkstruct_801202A0 *)a0)->unk8C.u - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u); }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = -0x80;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        break;

    case 0:
        if (func_8017D898(a0, 0xA) == 0) {
            return;
        }
        { u16 *g = &guess_g_PlayerPosX; *g = *g + (((Unkstruct_801202A0 *)a0)->unk88.u - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u); }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        break;

    case 0x400:
        if (func_8017D898(a0, 0xF) == 0) {
            return;
        }
        { u16 *g = &guess_g_PlayerPosZ; *g = *g + (((Unkstruct_801202A0 *)a0)->unk8C.u - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u); }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        break;
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xEFFF) | 0x800;
    guess_RequestSound(0x743, 0);
}


#include "common.h"

void func_8017E0FC(s32 a0) {

    s32 s0 = a0;
    s32 ret;
    u16 sum;
    s16 a2;
    s32 a1;
    s32 matched;

    ret = rsin((s16)(((Unkstruct_801202A0 *)s0)->unkFC.u += 0x40));

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)s0)->unk88.u + ((((Unkstruct_801202A0 *)s0)->unkFE.s * ret) >> 12);

    if (CAST_SIGN(s16, s0, 0xFC) < 0x400) {
        return;
    }

    sum = ((Unkstruct_801202A0 *)s0)->unk88.u + CAST_SIGN(u16, s0, 0xFE);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = sum;
    ((Unkstruct_801202A0 *)s0)->unk88.u = sum;
    ((Unkstruct_801202A0 *)s0)->unk8C.s = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;

    a2 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s;
    a1 = (((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val << 3) - 8;

    for (;;) {
        if (a2 == *(s16 *)(D_8018B4F4 + a1)) {
            if (CAST_SIGN(s16, s0, 0xE) == *(s16 *)(D_8018B4F8 + a1)) {
                guess_RequestSound(0x744, 0);
                matched = 1;
                break;
            }
        }
        a1 += 8;
        if (*(s16 *)(D_8018B4F2 + a1) == 0) {
            matched = 0;
            break;
        }
    }

    if (matched == 1) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)s0)->unkFC.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 0x80;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk80.sv =
            (s32)(D_8018B50C + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = (((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u | 0x1000) & 0xF7FF;
    }
}

void func_8017E254(s32 a0) {

    s32 s0 = a0;
    s32 ret;
    u16 sum;
    s16 a2;
    s32 a1;
    s32 matched;

    ret = rsin((s16)(((Unkstruct_801202A0 *)s0)->unkFC.u += 0x40));

    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_801202A0 *)s0)->unk8C.u + ((((Unkstruct_801202A0 *)s0)->unkFE.s * ret) >> 12);

    if (CAST_SIGN(s16, s0, 0xFC) < 0x400) {
        return;
    }

    sum = ((Unkstruct_801202A0 *)s0)->unk8C.u + CAST_SIGN(u16, s0, 0xFE);
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = sum;
    ((Unkstruct_801202A0 *)s0)->unk88.s = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)s0)->unk8C.u = CAST_SIGN(u16, s0, 0xE);
    a2 = CAST_SIGN(s16, s0, 0x6);

    a1 = (((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val << 3) - 8;

    for (;;) {
        if (a2 == *(s16 *)(D_8018B4F4 + a1)) {
            if (((Unkstruct_801202A0 *)s0)->unkC.i.hi.s == *(s16 *)(D_8018B4F8 + a1)) {
                guess_RequestSound(0x744, 0);
                matched = 1;
                break;
            }
        }
        a1 += 8;
        if (*(s16 *)(D_8018B4F2 + a1) == 0) {
            matched = 0;
            break;
        }
    }

    if (matched == 1) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)s0)->unkFC.u = 0;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x2C) |= 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x80) =
            (s32)(D_8018B50C + ((Unkstruct_801202A0 *)s0)->unk70.s * 8);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = (((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u | 0x1000) & 0xF7FF;
    }
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_8017E3B0(s32 a0) {
    /* three 8-byte-stride halfword arrays; only the first halfword of each
     * 8-byte slot is written (index = field 0x70, byte offset = idx * 8) */

    s32 s2 = a0;
    s32 s1;
    s32 s3;
    s32 val;
    s32 ret;
    s32 counter;
    s32 idx;
    s32 idx2;
    s32 idx3;

    ret = rsin(*(s16 *)(s2 + 0xFC));
    counter = *(u16 *)(s2 + 0xFC) + 0x40;
    idx = *(s16 *)(s2 + 0x70) * 8;
    val = (ret >> 5) + 0x80;
    *(u16 *)(s2 + 0xFC) = counter;
    *(s16 *)(D_8018B50C + idx) = val;
    idx2 = *(s16 *)(s2 + 0x70) * 8;
    *(s16 *)(D_8018B50E + idx2) = val;
    idx3 = *(s16 *)(s2 + 0x70) * 8;
    *(s16 *)(D_8018B510 + idx3) = val;

    if (*(s16 *)(s2 + 0xFC) < 0x800) {
        return;
    }

    *(s16 *)(s2 + 0x2) = 5;

    s1 = (s32)guess_g_ObjectTable;
    for (s3 = 0; s3 < 0x60; s3++, s1 += 0x10C) {
        if (((Unkstruct_801202A0 *)s1)->unk0 == 0x1BE) {
            if ((guess_TestGameFlag(D_8018B52C[((Unkstruct_801202A0 *)s1)->unk70.s]) & 0xFF) == 0) {
                s16 cnt = CAST_SIGN(u16, s1, 0xFC) - 1;
                ((Unkstruct_801202A0 *)s1)->unkFC.s = cnt;
                if (cnt == 0) {
                    guess_SetGameFlag(D_8018B52C[((Unkstruct_801202A0 *)s1)->unk70.s], 1);
                    guess_RequestSound(0x745, 0);
                }
            }
        }
    }

    *(u16 *)(s2 + 0x5C) = (*(u16 *)(s2 + 0x5C) | 0x1000) & 0xF7FF;
}


#include "common.h"

/* Entity slot of the global guess_g_ObjectTable table: 0x10C stride, 0x60 entries.
 * Only the three fields this function touches are named. */

extern s32 guess_TestGameFlag(s32 arg);

void func_8017E52C(s32 a0) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    Unkstruct_801202A0 *e;
    u16 *cam;
    s32 i;

    if (CAST_SIGN(s16, a0, 0x6) == CAST_SIGN(s16, a0, 0x88) &&
        CAST_SIGN(s16, a0, 0xE) == CAST_SIGN(s16, a0, 0x8C)) {
        return;
    }

    switch (guess_g_PlayerModelPtr->head.unk10.w.unk12.u & 0xC00) {
    case 0x0:
        if (func_8017D898(a0, 0) == 0) {
            return;
        }
        cam = &guess_g_PlayerPosX;
        *cam += ((Unkstruct_801202A0 *)a0)->unk88.u - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = -0x80;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        break;
    case 0x400:
        if (func_8017D898(a0, 5) == 0) {
            return;
        }
        cam = &guess_g_PlayerPosZ;
        *cam += ((Unkstruct_801202A0 *)a0)->unk8C.u - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = -0x80;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        break;
    case 0x800:
        if (func_8017D898(a0, 0xA) == 0) {
            return;
        }
        cam = &guess_g_PlayerPosX;
        *cam += ((Unkstruct_801202A0 *)a0)->unk88.u - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        break;
    case 0xC00:
        if (func_8017D898(a0, 0xF) == 0) {
            return;
        }
        cam = &guess_g_PlayerPosZ;
        *cam += ((Unkstruct_801202A0 *)a0)->unk8C.u - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        break;
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xEFFF) | 0x800;

    e = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x1BE) {
            if ((u8)guess_TestGameFlag(D_8018B52C[e->unk70.s]) == 0) {
                e->unkFC.s++;
            }
        }
    }
}


#include "common.h"

void func_8017E7B0(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkC2.u != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC2.u -= 1;
        if (((Unkstruct_801202A0 *)a0)->unkC2.u == 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        }
    }
    D_8018B604[((Unkstruct_801202A0 *)a0)->unk2.u]();
}

void func_8017E810(void *a0) {
    D_8018B664[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017E84C
#include "../shared/ov/cls_c9465ec9d85d.h"
#undef SHARED_FN


void func_8017E888(void *arg0) {
}

#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_8017E890(s32 a0) {
    extern u8 D_80187C00[];

    if (guess_InitActorModel(a0, (s32)D_8018B4B8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence(a0, (s32)D_80187C00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;

        if ((guess_TestGameFlag(D_8018B52C[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_8018B4EC[((Unkstruct_801202A0 *)a0)->unk70.s * 4];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_8018B4F0[((Unkstruct_801202A0 *)a0)->unk70.s * 4];
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xEFFF) | 0x800;
            ((Unkstruct_801202A0 *)a0)->extE.kSC03_094_8017E7B0.unkAE = -1;
            ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        } else {
            ((Unkstruct_801202A0 *)a0)->extE.kSC03_094_8017E7B0.unkAE = 0x2100;
            ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
            ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8018B5EC;
        }
    }
}


void func_8017E990(s32 a0) {
    func_8012CBCC(a0);
    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        guess_FreeActor(a0);
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017E9D4(s32 a0) {
    extern u8 D_80187C00[];

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    if ((guess_TestGameFlag(D_8018B52C[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0xC0;
    }
    if (func_8012C438(a0, (s32)D_8018B630) != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8040;
        guess_StartActorSequence(a0, (s32)D_80187C00);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

void func_8017EA74(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 4;
        ((Unkstruct_801202A0 *)a0)->unkFE.u += 4;
        if (CAST_SIGN(s16, (s32)a0, 0xFE) >= 0xC0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            guess_RequestSound(0x746, 0);
            guess_RequestSound(4, 0x745);
        }
    }
}


void func_8017EAE4(void) {
}

void func_8017EAEC(s32 a0) {
    extern u8 D_80187C00[];

    if (guess_InitActorModel(a0, (s32)D_8018B680) != 0) {
        guess_StartActorSequence(a0, (s32)D_80187C00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_8018B6B4[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_8018B6B6[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_8018B6B8[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018B6BA[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

void func_8017EBAC(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    func_8012DFD4((u8 *)a0);
}

void func_8017EC00(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_8018B6BA[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}




#define SHARED_FN func_8017EC7C
#include "../shared/ov/cls_623f7207d03f.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801A68AC / D_801A68D4 / D_801A68FC are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A6924 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017EC9C(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_8017EC9C p1;
    V4_8017FAC0_8017EC9C p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.vy = y;
    p2.vy = y;

    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A68AC[i];
        p1.vz = D_801A68AC[i + 1];
        p2.vx = D_801A68AC[i + 2];
        p2.vz = D_801A68AC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A68D4[i];
        p1.vz = D_801A68D4[i + 1];
        p2.vx = D_801A68D4[i + 2];
        p2.vz = D_801A68D4[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A68FC[i];
        p1.vz = D_801A68FC[i + 1];
        p2.vx = D_801A68FC[i + 2];
        p2.vz = D_801A68FC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A6924[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_8017EF34 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A6970 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8017EF34(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8017EF34 unused[2];
    V4_8017FD58_8017EF34 pos;
    V4_8017FD58_8017EF34 tmp;
    V4_8017FD58_8017EF34 dst;
    Ent_8017FD58_8017EF34 *p;
    Ent_8017FD58_8017EF34 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8017EF34 *)arg0;
    D_801A6970[p->unk2.u](p);
    e = (Ent_8017FD58_8017EF34 *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.s < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.vx -= rsin(ang) >> 8;
            pos.vz -= rcos(ang) >> 8;
            tmp.vx = e->unk4.i.hi.u;
            tmp.vy = e->unk8.i.hi.u;
            tmp.vz = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58.s, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}


#include "common.h"

void func_8017F0BC(s32 a0) {

    s32 v0;
    s16 sVar1;
    Unkstruct_801202A0 *uVar3;
    u32 uVar5;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_ClearVelocityAndSetGravity((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A6C14[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801A6C16[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A6C18[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A6978);
        guess_StartActorSequence(a0, (s32)D_801A6A38);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A6AC0);
        guess_StartActorSequence(a0, (s32)D_801A6B80);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801A6C64;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_094_8017FAAC.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801A6C88;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801A693C;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A6978);
        guess_StartActorSequence(a0, (s32)D_801A6A38);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A6AC0);
        guess_StartActorSequence(a0, (s32)D_801A6B80);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A6C74);
        guess_StartActorSequence(a0, (s32)D_801A6C80);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A6978);
        guess_StartActorSequence(a0, (s32)D_801A6A38);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_094_8017FAAC.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk70.s;
        if (sVar1 == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x60) - 0x60;
            sVar1 = (rand() % 0x60) - 0x40;
        } else {
            if (sVar1 != 6) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x20) - 0x20;
            sVar1 = (rand() % 0x60) - 0x50;
        }
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = sVar1;
    }
    uVar5 = rand();
    ((Unkstruct_801202A0 *)a0)->unk94.s = uVar5 & 0xF;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
}

#define SHARED_FN func_8017F568
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_8017F6FC(void *a0)
{
    u16 sv0[4];
    u16 sv1[4];
    s32 flag[4];
    s32 cnt;
    s32 tmp;
    s32 m;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x36)) {
        if ((((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_035_80181E98.unk100.u & 0x4000) == 0) {
            goto low;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u - 0x200;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u - 0x200;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) >= 0x200) {
            goto tail;
        }
        guess_SpawnActorType1C((s32)a0, 0);
    }
    guess_FreeActor(a0);
    return;

low:
    cnt = CAST_SIGN(u16, (s32)a0, 0x100) - 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_094_8017FAAC.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_094_8017FAAC.unk100 = 0x18;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_094_8017FAAC.unk100;
    if (tmp < 0x10) {
        s32 g1;                       /* per-arm local: §5a cross-jump barrier, see header */
        g1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk1A.u = tmp * 0x300;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk18.u = tmp * 0x300;
    } else {
        s32 g2;                       /* per-arm local: §5a cross-jump barrier, see header */
        g2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk1A.u = (0x20 - tmp) * 0x300;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk18.u = (0x20 - tmp) * 0x300;
    }

tail:
    {
        s32 msk;
        msk = 0x80000000;             /* HOISTED OUT OF THE ARM ON PURPOSE — see header (3) */
        if (*(s32 *)(*(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x4) < 0) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= msk;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) &= 0x7FFFFFFF;
        }
    }

    CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x4);
    CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x8);
    CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xC);

    sv0[0] = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    sv0[1] = *(u16 *)((s32)a0 + 0x16);
    sv0[2] = ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u;

    m = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_8017FAAC(void *a0) {

    s32 t;
    u16 *q;

    D_801A6C98[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x1c, 0xa) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
                    guess_SpawnActor(0x12f, 3, (s32)a0);
                }
            }
        }
    }
}

void func_8017FB98(void *a0) {
    D_801A6D44[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017FBD4(void *a0) {
    D_801A6DF8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017FC10(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xc800;
    }

void func_8017FC28(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80187C00[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801A6878) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A6858;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_80187C00);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}



void func_8017FCCC(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_8017FCE8(void *a0) {

    extern u8 D_80187C00[];
    if (guess_InitActorModel((s32)a0, (s32)D_801A693C) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A6858;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_80187C00);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_8017FD6C
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_8017FDA8(void *a0)
{
    u16 v = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (v != 0x1D) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}

void func_8017FDD8(s32 a0) {
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((void (*)(void*, s32, s32))func_8012E688)((void *)a0, 0xBA2, 0);
        } else {
            void *p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_8001C9D0 *)p)->head.unk4.s |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
    }
}

void func_8017FE5C(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A6C08);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8017FF20(void *a0) {

    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        CAST_WIDTH(u32, (s32)a1, 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A6C14[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801A6C16[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A6C18[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_80180000
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_80180070(s32 a0) {

    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B70C(sp10, (s16 *)(a0 + 0x88)), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A6C08);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_8018014C(s32 arg0) {
}


/* func_80180154 — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_80180154
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_8018020C(s32 a0) {

    extern u8 D_80187C00[];
    if (guess_InitActorModel(a0, (s32)D_801A6CD0) != 0) {
        guess_StartActorSequence(a0, (s32)D_80187C00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A6D04[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801A6D06[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A6D08[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801A6D0A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_801802D0(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    func_8012DFD4((u8 *)a0);
}

void func_80180324(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801A6D0A[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_801803A0(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A6D50);
        guess_StartActorSequence(param_1, (s32)D_801A6DB0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        if ((u32)(CAST_SIGN(u16, param_1, 0x70) - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.s = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}

void func_80180484(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_80180550(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_801202A0 *)a0)->unk70.s = rand() & 0x77FF;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_80180628(void *a0) {
    D_801A8D68[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        void *ptr = CAST_SIGN(void *, (s32)a0, 0x20);
        ((Unkstruct_8001C9D0 *)ptr)->head.unk2C.u |= 0x10;
        if (!(CAST_SIGN(u16, (s32)a0, 0x70) & 0x20)) {
            func_8012C0EC(a0);
        }
    }
}

void func_801806B4(s32 a0) {

    s16 state;
    s16 flag;
    s32 p;
    s32 dst;

    if ((CAST_SIGN(u16, a0, 0x70) & 0xF) == 0 && func_8018172C() == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    state = CAST_SIGN(u16, a0, 0x70) & 0xF;
    if (guess_InitActorModel(a0, (s32)(D_801A8C88 + state * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A8D28;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -2;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() % 16) + 8;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

    flag = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if ((flag & 0x8000) == 0) {
        if ((flag & 0x800) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            guess_HideObjectModel((u8 *)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    } else {
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
        dst = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(s16 *)(dst + 0x18) = *(s16 *)(dst + 0x1A) = *(s16 *)(dst + 0x1C) = 1;
        guess_UpdateActorModelMatrix(a0);
    }
}


#define SHARED_FN func_80180820
#include "../shared/ov/cls_725f5619f306.h"
#undef SHARED_FN



/* func_80180864 — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (230 ins)
 * Family exemplar: 6 members / 1380 templatable instructions (all 6 were in
 * nonmatchings, §136e — no twin existed, so this was derived from the .s).
 *
 * DERIVATION NOTES (each item moved the count):
 *
 *  1. `u8 *m = guess_g_RenderWork;` AS THE FIRST LOCAL (form copied verbatim from the
 *     banked sibling func_8017D77C, src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:4273,
 *     and from GameModeDispatch in src/boot.c).  The target builds the base in a
 *     register (`lui/addiu $s2` then `lui $at,1 / addu / lhu -0x5C56($at)`), NOT
 *     `%hi(guess_g_RenderWork+0xA3AA)` — that split only happens for a REGISTER base, i.e.
 *     a pointer local.  Declaring it first makes it live across the rsin
 *     call, which is what puts it in a callee-saved reg; global-alloc's density
 *     sort then hands out $s0=a0, $s1=ang, $s2=m exactly as the target has them.
 *
 *  2. FRAME PADDING (idiom 6).  All 14 initial mismatches were sp-relative
 *     immediates off by a uniform 0x10: 16 bytes of DEAD locals sit at sp+0x10
 *     (frame 0x30, saves at 0x20..0x2C).  It must be an AGGREGATE — a scalar
 *     becomes a pseudo and vanishes.  `s32 pad[4]` closed 10 of 14.
 *
 *  3. THE $a1 PIN ON THE guess_SetForwardVelocity ARGUMENT (§40; same lever, same register,
 *     as the banked sibling func_8018389C at TU:5062).  Target emits
 *         addiu $a1,$v0,-0x4000 / jal guess_SetForwardVelocity / addu $a0,$s0,$zero
 *     i.e. the a1 setup FIRST and the a0 move stolen into the call's delay slot.
 *     Written as `guess_SetForwardVelocity(a0, t - 0x4000)` combine folds the subtract into
 *     the a1 arg-MOVE, which is emitted AFTER the a0 move, so the two swap
 *     (SCHEDULE-REORDER/4, both in case 0 and case 1).  Hoisting the subtract to
 *     its own statement does NOT help (combine still merges it into the move —
 *     A/B tested), and a §21 zero-byte re-tie on `t` does not either.  A local
 *     pinned to $5 makes the addiu a BODY insn at the join, so the a0 move is the
 *     last insn before the jal and dbr steals it.  This is not a parameter pin
 *     (S3), it is the arg-value pin.
 *
 *  4. `r` IS A LOCAL IN case 0 BUT INLINED IN case 1 (§136 L1/L3).  case 0 tests
 *     func_8012CBA4's result twice, so the pseudo outlives $v0 and lands in $v1
 *     (`addu $v1,$v0,$zero` + two `andi` off $v1); case 1 tests it once and the
 *     target has `andi $v0,$v0,0x2000` with no copy — so it must NOT be a local
 *     there.
 *
 *  5. BRANCH POLARITY on the ±offset pick (§3-T4 / T7).  The target is
 *         bnez $v0,L / addu $v0,$s2,$s1 (DELAY SLOT) / subu $v0,$s2,$s1 / L:
 *     The delay-slot insn is the ELSE arm, moved (not copied) by
 *     fill_slots_from_thread because the label is own_thread.  That requires the
 *     THEN arm to be the subtract, i.e. `if ((rand() & 1) == 0) v = base - off;
 *     else v = base + off;`.  The natural spelling `if (rand() & 1) v = base+off;`
 *     puts the subtract in the slot instead.  The single trailing `sw` also
 *     requires the store to be AFTER the if/else on a local `v`, not duplicated
 *     into both arms.
 *
 *  6. THE 3x DUPLICATED "go to state 2" TAIL IS REAL SOURCE DUPLICATION.  jump.c's
 *     cross-jumping (2nd jump_optimize, post-reload) merges the three identical
 *     copies into the one block at 0x801818F4 and redirects case 0's two arms into
 *     it — case 0's `&0x8000` arm to 0x801818F4 and its `!&0x2000` arm to the
 *     func_8012ADE4 head at 0x801818EC.
 *
 * DECLARATION SURFACE (whole-TU one-pass grep, D2 — above AND below the splice at
 * TU:4477; the spliced TU was compiled end-to-end and its codegen for this
 * function is identical to the standalone compile modulo $L numbering):
 *   copied VERBATIM from the TU's existing spelling —
 *     guess_g_RenderWork    (TU:53, file scope)      rsin (TU:2206)
 *     guess_TurnStepToTarget (TU:4901)                func_8012CBA4 (TU:4343/4768, `void`
 *                                              -> return taken through a cast, idiom 9)
 *     guess_GetAngleStepToward (TU:4163/5051)           guess_TickWaitTimer (TU:6145)
 *     guess_SnapActorToGround (TU:4480, `u8 *`)        rand          (TU:957; TU:1092 has the
 *                                              equivalent `int` form — never redeclared)
 *   NOT declared anywhere in the TU or in common.h/engine_core.h, so the canonical
 *   fleet form is used —
 *     guess_SetForwardVelocity / func_8012ADE4 : the engine_core.h DEFINE_func_* bodies
 *       (L4288 / L1724) and the 10 sibling TUs all use exactly these two forms.
 *     func_801815C4 / func_801814F4 : only INCLUDE_ASM lines (TU:4504/4506), which
 *       declare nothing.
 *     D_801A8D84 : real dlabel in asm/ov_SC02_026/data/tail.data.s:43706; the
 *       0x70&0xF index runs past its 2 words into the following dlabels, so it must
 *       be an unsized `s32 []`.
 */

void func_80180864(s32 a0) {

    s32 pad[4];   /* idiom 6: 16 bytes of dead locals at sp+0x10 => frame 0x30 */
    u8 *m = ((u8 *)guess_g_RenderWork);
    s32 ang;
    s32 off;
    s32 base;

    ang = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE4);
    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 2) + 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000 - (ang >> 1);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 1) + 0x1000;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 3) + 0x700;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x700 - (ang >> 2);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 2) + 0x700;
    }

    if (*(u16 *)(m + 0xA3AA) % ((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(a0, 0x20);
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 t;
        s32 r;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        r = ((s32 (*)(s32))func_8012CBA4)(a0);
        if (r & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if ((r & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (--((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE8 == 0) {
            if (rand() & 1) {
                s32 v;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                off = rand() % 1024;
                base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
                if ((rand() & 1) == 0) {
                    v = base - off;
                } else {
                    v = base + off;
                }
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE0 = v;
            } else {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE8 = 0x40;
            }
        }
        break;
    }
    case 1: {
        s32 t;
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE8 = 0x40;
        }
        break;
    }
    case 2: {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SnapActorToGround((u8 *)a0);
        }
        break;
    }
    }

    func_801815C4(a0);
    func_801814F4(a0, D_801A8D84[CAST_SIGN(u16, a0, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE4 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_094_80180628.unkE4 + 0x40) & 0x7FF;
    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}

    void func_80180BFC(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        ((s32 (*)(void *))guess_SnapActorToGround)((void *)arg0);
    }


void func_80180C28(s32 param_1)
{
    s32 s0;
    s16 ret;

    s0 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    ret = rsin(((Unkstruct_801202A0 *)param_1)->unk1C.s << 6);
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1C.s = ret;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.s = ret;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.s = ret;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x11) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 2);
    }
}

#define SHARED_FN func_80180CA0
#include "../shared/ov/cls_8fc6bdf01a89.h"
#undef SHARED_FN

void func_80180CF4(s32 ent) {
    s32 state;
    s32 t;  /* shared by cases 2 and 3; sub, v and cnt are per case (P36 S104 d7) */

    state = ((Unkstruct_801202A0 *)ent)->unk34.u;

    switch (state) {
    case 0:
        if (0x10000 < ((s32 (*)(s32))func_8012BE54)(ent)) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_ShowObjectModel((u8 *)ent);
        func_8012B21C((void *)ent);
        return;
    case 1:
        if ((((s32 (*)(s32))func_8012CBCC)(ent) & 0x2000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = state;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_RequestSound(0x703, 0);
        /* fallthrough */
    case 2: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = (t * 0x1c00 >> 12) + 0x400;
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = 0x3000 - (t * 0x2800 >> 12);
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt < 9) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        return;
    }
    case 3: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = 0x2000 - ((t << 12) >> 12);
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = (t * 0x800 >> 12) + 0x800;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (8 < cnt) {
            ((Unkstruct_801202A0 *)ent)->unk2.s = 1;
        }
        return;
    }
    }
}


void func_80180EA4(s32 a0) {

    s32 i;
    s32 r;
    s32 t;
    s32 base;
    s32 ang;

    i = 0;
    base = -0x40000;
    ang = ((CAST_SIGN(u16, a0, 0x70) & 0xF) | -0x8000) << 16;
    do {
        r = rand();
        t = base - ((r % 4) << 16);
        func_80181780((void *)(a0 + 0x7C),
                      *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                      t,
                      ang >> 16);
        i++;
    } while (i < 4);
    CAST_WIDTH(s32, a0, 0xEC) = 0x40000;
    guess_ClearVelocityAndSetGravity((void *)a0);
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xEC));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

extern void func_80131E00(void *a0, s32 a1);

void func_80180F70(s32 a0) {
    s32 delta;
    s32 ret;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ret = ((s32(*)(s32))func_8012CBA4)(a0);
        if (ret & 0x1000) {
            func_80131E00((void *)a0, 0x12);
            break;
        }
        if ((ret & 0x2000) == 0) {
            guess_ClearVelocityAndSetGravity((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
            break;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s % 3 == 0) {
            guess_SpawnActorType1C(a0, 1);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
        break;
    case 1:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s + 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x10) {
            func_80131C78(a0);
        }
        break;
    case 2:
        ret = ((s32(*)(s32))func_8012CBF4)(a0);
        if (ret & 0xFF) {
            func_80181448(a0);
        } else if (ret & 0x2000) {
            func_80131C78(a0);
        } else if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00((void *)a0, 0xD);
        }
        break;
    }

    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}


void func_801811D4(s32 a0) {
    *(u16 *)(a0 + 2) = 1;
    *(u16 *)(a0 + 0x5C) = 0xA810U;
}

void func_801811E8(s32 a0) {
    u16 buf[3];
    s32 angle1;
    s32 angle2;
    s32 maskraw;
    s32 flags;
    s32 head1;
    s32 head2;
    s32 i;
    s32 ret1;
    s32 ret2;

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    head1 = 0;
    head2 = 0;
    {
        s32 fieldval = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        angle1 = fieldval + 0x400;
        flags = CAST_SIGN(u16, a0, 0x70);
        maskraw = flags & 0xF;
        angle2 = fieldval - 0x400;
    }

    if ((flags & 1) == 0) {
        s32 mask;
        s32 negoffset;
        i = 0;
        negoffset = -0x60000;
        mask = maskraw;
        while (i < 4) {
            func_80181780(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            func_80181780(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            i++;
        }
    } else {
        s32 mask;
        i = 0;
        mask = maskraw;
        for (; i < 4; i++) {
            ret1 = func_80181780(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            ret2 = func_80181780(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            if (ret1 != 0) {
                if (head1 != 0) {
                    *(s32 *)(ret1 + 0x2C) = head1;
                    *(s32 *)(head1 + 0x30) = *(s32 *)(head1 + 0x30) + 1;
                } else {
                    *(s32 *)(ret1 + 0x2C) = -1;
                    *(s32 *)(ret1 + 0x24) = a0;
                    head1 = ret1;
                }
            }
            if (ret2 != 0) {
                if (head2 != 0) {
                    *(s32 *)(ret2 + 0x2C) = head2;
                    *(s32 *)(head2 + 0x30) = *(s32 *)(head2 + 0x30) + 1;
                } else {
                    *(s32 *)(ret2 + 0x2C) = -1;
                    *(s32 *)(ret2 + 0x24) = a0;
                    head2 = ret2;
                }
            }
        }
    }

    guess_HideObjectModel((u8 *)a0);
    guess_RequestSound(0xA65, 0);
}


void func_80181448(s32 arg0) {
    s32 a3;
    register s32 v1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-hoist-sink
    s32 v0;
    register s32 a0r __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-hoist-sink
    register s32 a1r __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-hoist-sink
    register s32 a2r __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-hoist-sink

    a3 = arg0;
    v1 = CAST_SIGN(u16, a3, 0x70);
    if ((v1 & 0x800) != 0) {
        v0 = v1 & 0x10;
        if (v0 != 0) {
            v0 = 5;
            v1 = (void *)((Unkstruct_801202A0 *)a3)->unk78;
            a0r = ((Unkstruct_801202A0 *)a3)->unk88.u;
            a1r = ((Unkstruct_801202A0 *)a3)->unk20.p;
            ((Unkstruct_801202A0 *)a3)->unk2.s = v0;
            v0 = 0x5A;
            ((Unkstruct_801202A0 *)a3)->unkC1.s = 0;
            CAST_WIDTH(s16, a3, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a3)->unk1C.s = v0;
            v0 = *(u16 *)(v1 + 0x2);
            ((Unkstruct_801202A0 *)a3)->unk5C.h.unk5C.u = v0;
            v0 = (s32)((Unkstruct_801202A0 *)a3)->unk78;
            v1 = ((Unkstruct_801202A0 *)a3)->unk8C.u;
            a2r = *(u16 *)(v0 + 0x0);
            v0 = ((Unkstruct_801202A0 *)a3)->unk8A.u;
            ((Unkstruct_801202A0 *)a3)->unk4.i.hi.u = a0r;
            ((Unkstruct_801202A0 *)a3)->unkC.i.hi.u = v1;
            ((Unkstruct_801202A0 *)a3)->unk8.i.hi.u = v0;
            ((Unkstruct_801202A0 *)a3)->unk76.s = a2r;
            ((Unkstruct_8001C9D0 *)a1r)->head.unk10.w.unk10.u = 0;
            v0 = ((Unkstruct_801202A0 *)a3)->unk20.p;
            *(s16 *)(v0 + 0x12) = 0;
            ((Unkstruct_801202A0 *)a3)->unkAA = 0;
            guess_UpdateActorModelMatrix(a3);
        } else {
            goto c098;
        }
    } else {
    c098:
        func_8012C098((void *)a3);
    }
}


#include "common.h"

s32 func_801814F4(s32 arg0, s32 arg1)
{
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf1[2];
    s32 buf2[2];
    s32 flag;

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801A8D8C, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801A8D8C + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        flag = 1;
        if ((CAST_SIGN(u16, arg0, 0x70) & 0xF) != 0) {
            flag = 0x2001;
        }
        guess_SetPlayerHit(1, flag, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), arg1, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

/* func_801815C4 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * Same TU declares this at line 4712 (extern void func_801815C4(s32 a0);) and
 * calls it at line 4822. Callee set derived from already-matched siblings in
 * THIS TU (§160g): func_8017FD58 (line 3739, Ent_8017FD58 loop-array idiom),
 * func_8012CC88 (src/shared/engine_core.h DEFINE_func_8012CC88, the sp10/sp18
 * SV3_8012CC88-from-0x3A/0x3E/0x42 pattern), and the ground-truth DEFINE_ bodies
 * for func_8012BC60 / func_8012B6D4 / func_8012B0B4 / func_8012CEB0 / func_8012ADE4.
 */

void func_801815C4(s32 a0) {

    Unkstruct_801202A0 *e;
    s32 i;
    s16 *mover;
    s32 off;
    unsigned int *offp;
    s32 ang;
    s32 v0;
    SV3_8012CC88 sp10;
    SV3_8012CC88 sp18;

    e = guess_g_ObjectTable;
    i = 0;
    mover = (s16 *)(a0 + 4);
    offp = (unsigned int *)&off;
    for (; i < 0x60; i++, e++) {
        if (e->unk0 == 0x17F && a0 != (s32)e &&
            func_8012BC60((VECTOR *)mover, (VECTOR *)&e->unk4.i.lo) < 0x1000) {
            ang = func_8012B6D4(mover, (s16 *)&e->unk4.i.lo);
            func_8012B0B4(offp, ang, 0x41);
            sp18.vx = e->unk4.i.hi.u;
            sp18.vy = e->unk8.i.hi.u;
            sp18.vz = e->unkC.i.hi.u;
            sp18.vx += off;
            sp18.vz += (off >> 16);
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            v0 = func_8012CEB0(&sp10, &sp18, 0);
            if ((v0 & 0x2000) == 0) {
                func_8012ADE4((u8 *)a0);
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
            return;
        }
    }
}



#define SHARED_FN func_8018172C
#include "../shared/ov/cls_73b497e1b377.h"
#undef SHARED_FN

s32 func_80181780(void *a0, s32 a1, s32 a2, s32 a3) {

    u8 *obj;
    s32 sub;
    s32 rvA;
    s16 rvB;
    s32 p1;

    p1 = a1;
    obj = func_801290DC(0x41, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    {
        s32 idx;

        rvA = rand();
        rvB = rvA;
        sub = *(s32 *)(obj + 0x20);
        ((Unkstruct_800B5BD8 *)sub)->head.unk20.s = (s32) D_801A8D9C;
        idx = a3 & 0xF;
        {
            u16 *tbl = D_801A8DA8[idx];
            ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = (u8) tbl[2];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.s = tbl[0];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = tbl[1];
        }

        if ((a3 & 0x8000) != 0) {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0x200 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        } else {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0xC00 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        }

        {
            s32 sign;
            s32 h;
            s32 mod128;
            s16 srcvec[4];
            s32 buf[8];
            s32 trailing[4];

            sign = -1;
            if ((rvB & 1) != 0) {
                sign = 1;
            }
            h = rvB;
            mod128 = h % 128;

            srcvec[2] = 0;
            trailing[1] = 0;
            trailing[0] = 0;
            trailing[2] = a2;

            srcvec[0] = (s16) (sign * mod128 - 0x300);
            srcvec[1] = (s16) (p1 + sign * (h % 0x300));

            RotMatrixZYX((s32) srcvec, (s32) buf);
            ApplyMatrixLV((s32) buf, (s32) trailing, (s32) (obj + 0x10));
            *(s32 *)(obj + 0x1C) = 0x2D;
        }
    }
    return (s32) obj;
}

void func_80181984(void *a0) {
    D_801A8DB8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801819C0(s32 a0) {
    s32 ret;
    s32 partner;

    ret = func_80181D6C(a0, (s32)D_800D3918, 0x11);
    if ((ret & 0xFF) == 0) {
        if (ret & 0x2000) {
            if (CAST_WIDTH(s32, a0, 0x2C) != 0) {
                ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x1E;
                ((Unkstruct_8011DB30 *)a0)->unk2.s = 4;
                return;
            }
            func_801292C8((u8 *)a0);
            return;
        }
        if (((Unkstruct_8011DB30 *)a0)->unk1C.s < 0x23) {
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x10000;
            if (CAST_WIDTH(s32, a0, 0x2C) != 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk24.b.unk27.u = 0x62;
            }
        }
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
            return;
        }
        partner = CAST_WIDTH(s32, a0, 0x2C);
        if (partner != 0) {
            if (partner != -1) {
                *(s32 *)(partner + 0x30) -= 1;
            }
        }
        func_801292C8((u8 *)a0);
        return;
    }
    partner = CAST_WIDTH(s32, a0, 0x2C);
    if (partner != 0) {
        if (partner != -1) {
            *(s32 *)(partner + 0x30) -= 1;
        }
    }
    func_801292C8((u8 *)a0);
}

void func_80181AA4(s32 a0) {
    s32 temp_v0;
    func_80181F98(a0);
    temp_v0 = ((Unkstruct_8011DB30 *)a0)->unk30.val.s;
    if (temp_v0 == 0) {
        ((Unkstruct_8011DB30 *)a0)->unk2.s = 6;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
        return;
    }
    temp_v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = temp_v0;
}

extern s32 func_800132BC(s32 a0, s32 a1);

void func_80181AF8(s32 a0) {

    s32 partner;
    s32 ret;

    if (func_80181EC0(a0, -0x18000) == 0) {
        func_801292C8((u8 *)a0);
    } else {
        partner = CAST_WIDTH(s32, a0, 0x2C);
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s = 0x18000;

        if (((Unkstruct_8011DB30 *)a0)->unk1C.s >= 0x150) {
            *(s32 *)(partner + 0x30) -= 1;
            func_801292C8((u8 *)a0);
        } else {
            SV3_8012CC88 sp10;
            SV3_8012CC88 sp18;
            s32 pad[4];

            func_80181F98(a0);
            func_80181D6C(a0, (s32)D_800D3918, 0);

            sp10.vx = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
            sp10.vy = 0;
            sp10.vz = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
            sp18.vx = *(u16 *)(partner + 0x6);
            sp18.vy = 0;
            sp18.vz = *(u16 *)(partner + 0xE);

            ret = func_800132BC((s32)&sp10, (s32)&sp18);
            if (ret < 0x41) {
                *(s32 *)(partner + 0x30) -= 1;
                ((Unkstruct_8011DB30 *)a0)->unk2.s = 5;
            }
            ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
        }
    }
}

/* $v0 at exit: result of func_801292C8 or addiu $v0, $v0, -0x1 at ov_SC02_026:0x80182A38; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC03_094 objdump */
    s32 func_80181C04(s32 arg0) {
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            ((void (*)(void))func_801292C8)();
        }
    }


void func_80181C38(s32 param_1)
{
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s -= 1;
    if (((Unkstruct_8011DB30 *)param_1)->unk1C.s == 0) {
        if (((Unkstruct_8011DB30 *)param_1)->unk2C.val.s == -1) {
            ((Unkstruct_8011DB30 *)param_1)->unk2.s = 1;
        } else {
            ((Unkstruct_8011DB30 *)param_1)->unk2.s = 2;
            ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0;
        }
    }
}

void func_80181C78(s32 a0) {
    func_80181F98(a0);
    if (*(u16 *)(CAST_WIDTH(s32, a0, 0x2C)) == 0) {
        func_801292C8((u8 *)a0);
    }
    ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
}

void func_80181CD0(s32 a0) {
    Tmp80181CD0 sp10;
    u16 vz;

    func_80181F98(a0);
    if (++((Unkstruct_8011DB30 *)a0)->unk1C.s < 0x1F) {
        return;
    }
    sp10.unk0.s = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    sp10.unk2.s = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    vz = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    sp10.unk6.s = 0x17F;
    sp10.unk8.u = 0x8000;
    sp10.unkA.s = 0;
    sp10.unk10 = 0;
    sp10.unkE.s = 0;
    sp10.unkC.s = 0x7FFF;
    sp10.unk4.s = vz;
    func_8012C51C(&sp10, CAST_WIDTH(s32, a0, 0x24));
    func_801292C8((u8 *)a0);
}

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_80181D6C
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN


#include "common.h"

s32 func_80181EC0(s32 a0, s32 a1)
{
    s32 pad[4];
    Blk20 mat;
    s32 vec[3];
    s16 *ptr;

    ptr = CAST_WIDTH(s16 *, a0, 0x2C);
    if (((Unkstruct_8011DB30 *)ptr)->unk0 == 0) {
        return 0;
    }
    mat = D_800AE620;
    RotMatrixY(func_8012B6D4((s16 *)(a0 + 4), ptr + 2), &mat);
    vec[1] = 0;
    vec[0] = 0;
    vec[2] = a1;
    ApplyMatrixLV((s32)&mat, (s32)vec, a0 + 0x10);
    return 1;
}

#define SHARED_FN func_80181F98
#include "../shared/ov/cls_b8c9c9abd693.h"
#undef SHARED_FN

void func_80181FF8(void *a0) {
    D_801A8E4C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80182034(void *a0) {

    s32 p;
    s32 q;
    p = ((Unkstruct_801202A0 *)a0)->unk2.u;
    q = (s32)&D_801A8DD4;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = q;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = q;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_80182E1C.unkE0 = *(s32 *)q;
    p += 1;
    ((Unkstruct_801202A0 *)a0)->unk2.u = p;
}


void func_8018205C(void *a0) {
    int t, x, v;
    char *p;
    t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0;
    if (t == 0) return;
    t--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = t;
    if (t > 0) return;
    p = (char *)((Unkstruct_801202A0 *)a0)->unkD0.val;
    p += 8;
    x = ((Unkstruct_80180CD4 *)p)->unk0;
    if (x & 0x40000000) {
        p = (char *)((Unkstruct_801202A0 *)a0)->unkCC.val;
    } else if (x < 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = 0;
        return;
    }
    v = ((Unkstruct_80180CD4 *)p)->unk0;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = (int)p;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = v;
    guess_AllocRenderWorkRecord(((Unkstruct_80180CD4 *)p)->unk4);
}

void func_801820DC(void *a0) {

    D_801AC1A0[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80182DB0(a0);
        }
    }
}

void func_80182158(void *arg0) {

    s32 t;

    if (((s32 (*)(s32 *, s32))guess_InitActorModel)(arg0, &D_801AC134)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        *(s32 **)((char *)arg0 + 0xBC) = &D_801AC178;
        ((Unkstruct_801202A0 *)arg0)->unkC4 |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801AE690);
        func_80143994(arg0, 0x1000);
        t = ((Unkstruct_801202A0 *)arg0)->unk70.u & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}

void func_80182218(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}

void func_80182340(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_80182CEC)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_80182D98)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}

void func_801824B0(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}

void func_80182644(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_80182898(s32 a0) {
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
    ((void (*)(s32 *, s32, s32))func_80182CEC)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_801829A4(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_80182CEC)(sp10, a0, (s32)D_801AC170);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80182CC0(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}

void func_80182B40(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801AE690);
        }
    }
}

void func_80182BFC(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        *(s16 *)((char *)v1 + 0x12) = 0;
        *(s16 *)((char *)v1 + 0x10) = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_80182C88(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = ((Elem52_801B5094 *)*(s32 *)((char *)arg0 + 0x78))->unk2;
        ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801AE690);
    }

    s32 func_80182CC0(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801AC1C0[0], &D_801AC1C0[8], 5) != 0;
    }




/* func_80182CEC — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_80182CEC(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */

Rot1CDC func_80182CEC(s32 a1, s32 a2) {

    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        *(s32 *)(a1 + 0xE0) = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        *(s32 *)(a1 + 0xE0) = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    *(s16 *)(a1 + 0x100) = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}

    s32 func_80182D98(void) {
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
#define SHARED_FN func_80182DB0
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

void func_80182E1C(void *arg0) {
    s32 a2;
    D_801AE924[CAST_SIGN(u16, (s32)arg0, 2)]();
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_093_801813E0.unkE4 != 0) {
        func_80183A3C(arg0);
    }
    if (((Unkstruct_801202A0 *)arg0)->unk0 != 0) {
        a2 = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        if (a2 != 0) {
            guess_RotTransSVWithObjMatrix((s32)arg0, D_801AE8C4, a2 + 8);
        }
    }
}

void func_80182EAC(s32 a0) {

    s32 child;
    s16 v2000;
    u16 flags;

    guess_InitActorModel(a0, (s32)D_801AE808);

    child = ((s32 (*)(void))guess_AllocModelObject)();
    if (child == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    guess_InitModelObjectKind3(child, (s32)D_801AE7E0);

    v2000 = 0x2000;
    *(s32 *)(child + 0x80) = a0 + 0xFC;
    *(u32 *)(child + 0x4) |= 0x50000000;
    *(u16 *)(child + 0x2C) |= 0x90;
    *(s16 *)(child + 0x1A) = v2000;
    *(s16 *)(child + 0x18) = v2000;

    ((Unkstruct_801202A0 *)a0)->unk20.p = child;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_80183AFC(a0);

    ((Unkstruct_801202A0 *)a0)->extE.kSC03_093_801813E0.unkAE = v2000;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x80;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = 0x80;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    if ((CAST_SIGN(u16, a0, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AE8DC;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x2003;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
    }

    flags = CAST_SIGN(u16, a0, 0x70);
    if ((flags & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = 0;
    } else if ((flags & 0x8000) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = 0;
        ((void (*)(void *))func_80183B80)((void *)((Unkstruct_801202A0 *)a0)->unkD4.p);
    }

    if (func_8012E504(a0, 0x1A2) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE4 = 1;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)D_801AE83C;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)D_801AE83C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = *(s32 *)D_801AE83C;
}

#define SHARED_FN func_80183038
#include "../shared/ov/cls_3e816e5996ee.h"
#undef SHARED_FN

void func_80183088(s32 arg0) {
    s32 w;
    s32 v1;

    w = ((u32)rsin(((Unkstruct_801202A0 *)arg0)->unk1C.s << 4) >> 5) & 0xFF;
    v1 = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_093_801813E0.unk100 = w;
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = w;
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = w;
    v1 = v1 + 1;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = v1;
    if (v1 >= 0x41) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = *(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = rand();
        func_80183B60(((Unkstruct_801202A0 *)arg0)->unkD4.val);
    }
}




void func_80183104(a0)
void *a0;
{
    s32 r;
    s32 q;

    ((Unkstruct_80183104 *)a0)->unk2.s = 4;
    r = rand();
    q = r % 64;
    ((Unkstruct_80183104 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE8 = q + 64;
}

void func_80183158(s32 a0) {
    s16 sp10[3];
    s32 pad[2];

    if ((CAST_SIGN(u16, a0, 0x70) & 1) == 0) {
        *(s16 *)(a0 + 0x52) = (u32)rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 5) >> 8;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == (((Unkstruct_801202A0 *)a0)->unk1C.s / 24) * 24) {
            sp10[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk8.w.unk8.u;
            sp10[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk8.w.unkA.u + 0x40;
            sp10[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk8.w.unkC.u;
            func_80183CC4(sp10, 0x60);
        }
    } else {
        if (CAST_WIDTH(u8, a0, 0x1C) == 0) {
            s32 r = rand();
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE8 = (r % 64) + 0x40;
        }
        if (func_8014CB0C() == 0) {
            func_801839C4(a0, 0xFFFD8000);
            func_8012CBF4(a0);
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == (((Unkstruct_801202A0 *)a0)->unk1C.s / 24) * 24) {
            sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            sp10[1] = sp10[1] + 0x38;
            func_80183CC4(sp10, 0x80);
        }
    }
    func_80183910(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
        0x2000 - (rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 5) & 0x7E0) >> 1);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
}

void func_8018332C(s32 a0) {
    s32 sp10[2];
    s16 t;
    s32 u;
    s32 w;

    *(s16 *)(a0 + 0x52) = (u32)rsin(guess_g_FrameCounter << 5) >> 8;
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        t = rand() % 0x1000;
        func_8012B0B4((unsigned int *)sp10, (s16)t, rand() % CAST_WIDTH(s16, a0, 0xDC));
        u = sp10[0];
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u + u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u + (u >> 16);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t;
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, 0xFFFE0000);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 1:
        w = ((u32)(*(s16 *)(a0 + 0xDE) * rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 4)) >> 12) & 0xFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = w;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = w;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = w;
        func_80183BA0(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s > 0x40) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((void (*)(s32))func_80183B60)(((Unkstruct_801202A0 *)a0)->unkD4.p);
        }
        break;
    case 2:
        if (func_80183BA0(a0) == 0 || guess_TickWaitTimer(a0) || func_80183C44(a0, 0x400)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((void (*)(s32))func_80183B80)(((Unkstruct_801202A0 *)a0)->unkD4.p);
        }
        break;
    case 3:
        w = ((u32)(*(s16 *)(a0 + 0xDE) * rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 4)) >> 12) & 0xFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = w;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = w;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = w;
        func_80183BA0(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x60;
        }
        break;
    case 4:
        if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        }
        break;
    }
}

void func_801835C0(void) {
}

void func_801835C8(void *arg0) {
    void *temp_a0;
    temp_a0 = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
    ((void (*)(void *, s32))func_80183AC8)(temp_a0, 1);
    ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0;
}

    void func_801835FC(u8 *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((void (*)(int))func_80183B80)(((Unkstruct_801202A0 *)param_1)->unkD4.val);
    }


extern s16 D_80126CE0;

void func_80183628(s32 arg0_)
{
    s32 arg0;
    s32 prev;
    u16 flags;
    s32 a;
    s32 diff;
    s32 v;
    s32 spd;
    s32 e1;
    s32 e2;
    s32 cur;

    arg0 = arg0_;
    CAST_ALIAS(s16, arg0, 0x5C) = 0;
    a = D_80126CE0;
    if (a == 0) {
        D_801D3120 = 0x2000;
        D_801D3124 = 0x2000;
    }
    a = ((0x90 - a) << 13) / 0x90;
    spd = 0x2000;

    diff = D_801D3120 - a;
    if (diff > 0) {
        D_801D3120 -= diff >> 2;
    } else if (diff < 0) {
        D_801D3120 += (-diff) / 4;
    }

    prev = D_801D3124;
    cur = D_801D3120;
    e1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = cur - prev + spd;
    D_801D3124 = spd;
    flags = ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u;
    D_801D3120 = v;
    ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u = flags | 0x10;

    e2 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = abs(v);
    ((Unkstruct_8001C9D0 *)e2)->head.unk18.w.unk18.s = v;
}

    void func_80183714(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        func_80183B80(((Unkstruct_801202A0 *)arg0)->unkD4.p);
    }

void func_80183740(s32 a0) {
    u8 m;
    m = (u8)((u32)rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 4) >> 5);
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = m;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = m;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = m;
    if (guess_TickWaitTimer(a0) != 0) {
        func_801837FC(a0);
    }
}

void func_8018379C(void *arg0) {
    func_80183AC8(((Unkstruct_801202A0 *)arg0)->unkD4.s, 0);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 2);
    ((RenderHead *)*(s32 *)((char *)arg0 + 0x20))->unk18.w.unk18.s =
        ((RenderHead *)*(s32 *)((char *)arg0 + 0x20))->unk18.w.unk1A.s = 0x2000;
    func_80183B60(((Unkstruct_801202A0 *)arg0)->unkD4.val);
}


#include "common.h"

void func_801837FC(void *arg0) {
    s32 s0;

    func_8002A04C((s32)arg0);
    s0 = (s32)arg0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_094_801837FC.unkE4 == 0 && (CAST_SIGN(u16, s0, 0x70) & 0x800) == 0) {
        guess_ZeroMemory(CAST_SIGN(void *, s0, 0xD4), 0x38);
        func_8012C098((void *)s0);
    } else {
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        CAST_WIDTH(s16, s0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;

        if ((CAST_SIGN(u16, s0, 0x70) & 0x800) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 6;
            guess_HideObjectModel((u8 *)s0);
            guess_ZeroMemory(CAST_SIGN(void *, s0, 0xD4), 0x38);
        } else {
            s32 p;
            s32 q;
            s32 a;
            s16 h1, h2, h3;

            p = (s32)((Unkstruct_801202A0 *)s0)->unk78;
            ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)s0)->unk76.s = *(u16 *)p;
            q = ((Unkstruct_801202A0 *)s0)->unk20.p;
            *(s16 *)(q + 0x1A) = 0x2000;
            *(s16 *)(q + 0x18) = 0x2000;
            a = ((Unkstruct_801202A0 *)s0)->unkD4.p;
            h1 = ((Unkstruct_801202A0 *)s0)->unk88.u;
            h2 = ((Unkstruct_801202A0 *)s0)->unk8A.u;
            h3 = ((Unkstruct_801202A0 *)s0)->unk8C.u;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_094_801837FC.unk108 = 0;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_094_801837FC.unk106 = 0;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_094_801837FC.unk104 = 0;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_094_801837FC.unk100 = 0;
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = h1;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = h2;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = h3;
            func_80183AC8(a, 0);
            func_8012B260((u8 *)s0);
        }
    }
}

s32 aF80183910(s32 arg0) __asm__("func_80183910");
s32 aF80183910(s32 arg0) {
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801AE940, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801AE940 + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 1, ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.s, 9, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

#define SHARED_FN func_801839C4
#include "../shared/ov/cls_0b021a360555.h"
#undef SHARED_FN




s32 func_80183A3C(s32 a0)
{
    s32 v0;
    s32 v1;
    s32 a1;

    v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE0;
    if (v0 == 0) {
        v0 = 1;
        goto END;
    }
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = v0;
    if (v0 > 0) {
        goto SET0;
    }

    v1 = (s32)((Unkstruct_801202A0 *)a0)->unkD0.p; /* .p: pointer leaf keeps v1 a field flow (C0635) */
    v1 = v1 + 8;
    a1 = *(s32 *)v1;
    if ((a1 & 0x40000000) != 0) {
        v1 = (s32)((Unkstruct_801202A0 *)a0)->unkCC.p; /* .p: pointer leaf keeps v1 a field flow (C0635) */
    } else if (a1 < 0) {
        v0 = 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = 0;
        goto END;
    }

    v0 = *(s32 *)v1;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = v0;
    guess_AllocRenderWorkRecord(*(s32 *)(v1 + 4));

SET0:
    v0 = 0;
END:
    return v0;
}


void func_80183AC8(void *a0, s32 a1) {
    if (a0 != 0) {
        u16 *tbl = D_801AE950[a1];
        ((Unkstruct_800B5BD8 *)a0)->head.unk28.w.unk28.s = tbl[0];
        ((Unkstruct_800B5BD8 *)a0)->head.unk28.w.unk2A.u = tbl[1];
    }
}

s32 func_80183AFC(s32 a0)
{
    s32 ret;

    ret = (s32)guess_AllocSpriteObjectHigh();
    if (ret == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)ret, D_801AE7EC, 0x298, 0x1B0);
    ((Unkstruct_800B5BD8 *)ret)->head.unk24.b.unk27.u = 0x68;
    ((Unkstruct_800B5BD8 *)ret)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_800B5BD8 *)ret)->head.unk18.w.unk18.u = 0x1800;
    return ret;
}


#define SHARED_FN func_80183B60
#include "../shared/ov/cls_a80ac5495ff4.h"
#undef SHARED_FN


void func_80183B80(s32 arg0) {
        if (arg0 != 0) {
            *(s32 *)((char *)arg0 + 0x4) |= 0x80000000;
        }
    }

s32 func_80183BA0(s32 a0) {
    s16 sp10[3];
    s32 ret;

    ret = ((s32 (*)(s32))func_8012CBF4)(a0);
    if (guess_g_FrameCounter % 24 == 0) {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp10[1] = sp10[1] + 0x38;
        func_80183CC4(sp10, *(s16 *)(a0 + 0xDE));
    }
    return ret == 0;
}

// @class: branch-polarity
// @unstuck(P36): none — MATCH (32 ins), iteration 2. §3-T4: gcc-2.7.2 lays this out as
// "branch TO the then-arm, fall through to the else", so the source condition is
// `d < 0x800` (the bnez sense read off the target opcode), NOT Ghidra's inverted
// arm order. The wrong polarity also cost one instruction (match_one printed
// LENGTH-DRIFT/-1): with the arms swapped, the `sll $v0,$s0,16` of the s16 param
// lands in the branch delay slot and is SHARED by both arms; the correct polarity
// puts `addiu $v1,$zero,0x1000` there and each arm gets its own sll/sra.
// a1 is an ANSI s16 param (sign-extended at each use, once per arm) — not K&R §43.
s32 func_80183C44(s32 a0, s16 a1) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 d;

    d = (func_8012B6D4(&aD80126B5C_s, (s16 *)(a0 + 4)) -
         guess_g_PlayerModelPtr->head.unk10.w.unk12.s) & 0xFFF;
    if (d < 0x800) {
        return d < a1;
    } else {
        return (0x1000 - d) < a1;
    }
}

s32 func_80183CC4(s16 *a0, s32 a1) {
    u8 *obj;
    u8 *sub;

    obj = func_801290DC(0x44, (u8 *)a0);
    if (obj == NULL) {
        return 0;
    }
    sub = CAST_SIGN(u8 *, obj, 0x20);
    *(u32 *)(sub + 0x20) = (u32)&D_801AE958;
    *(u16 *)(sub + 0x28) = 0x290;
    *(u16 *)(sub + 0x2A) = 0x1A0;
    *(u8 *)(sub + 0x27) = 0x70;
    *(u16 *)(sub + 0x1A) = 1;
    *(u16 *)(sub + 0x18) = 1;
    *(u32 *)(sub + 0x4) |= 0x50000000;
    ((Unkstruct_8011DB30 *)obj)->unk1C.s = 1;
    CAST_WIDTH(u32, obj, 0x2C) = a1;
    *(u8 *)(sub + 0x24) = *(u8 *)(sub + 0x25) = *(u8 *)(sub + 0x26) = a1;
    return (s32)obj;
}

void func_80183D68(param_1)
int param_1;
{
    s32 s1;
    s32 r;
    s16 rs;
    u32 prod;
    u32 t;
    u8 b;

    s1 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    if (CAST_SIGN(u16, param_1, 2) == 0) {
        r = rsin(((Unkstruct_8011DB30 *)param_1)->unk1C.s << 6);
        t = r * 3;
        t += t >> 31;
        t >>= 1;
        *(s16 *)(s1 + 0x18) = t;
        *(s16 *)(s1 + 0x1A) = t;
        ((Unkstruct_8011DB30 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_8011DB30 *)param_1)->unk1C.s >= 0x10) {
            CAST_SIGN(u16, param_1, 2) += 1;
            ((Unkstruct_8011DB30 *)param_1)->unk1C.s = ((Unkstruct_8011DB30 *)param_1)->unk1C.s * 2 - 1;
        }
    } else {
        rs = rsin(((Unkstruct_8011DB30 *)param_1)->unk1C.s << 5);
        prod = CAST_WIDTH(s32, param_1, 0x2C) * rs;
        t = rs * 3;
        t += t >> 31;
        t >>= 1;
        *(s16 *)(s1 + 0x18) = t;
        *(s16 *)(s1 + 0x1A) = t;
        b = prod >> 12;
        *(s8 *)(s1 + 0x24) = b;
        *(s8 *)(s1 + 0x25) = b;
        *(s8 *)(s1 + 0x26) = b;
        ((Unkstruct_8011DB30 *)param_1)->unk1C.s -= 1;
        if (((Unkstruct_8011DB30 *)param_1)->unk1C.s == 0) {
            func_801292C8((u8 *)param_1);
        }
    }
}

void func_80183E70(s32 a0, s32 a1) {
    Unkstruct_8011DB30 *p;
    s32 i;
    s32 t;

    switch (a1) {
    case 0:
        i = 0;
        do {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.val.s = rsin(i) << 8;
                p->unk18.val.s = rcos(i) << 8;
                p->unk8.i.hi.u += 0x60;
            }
            i += 0x200;
        } while (i < 0x1000);
        break;

    case 1:
        i = 0;
        do {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.val.s = rsin(i) << 8;
                p->unk14.val.s = rcos(i) << 8;
                p->unkC.i.hi.u += 0x60;
            }
            i += 0x200;
        } while (i < 0x1000);
        break;

    case 2:
        i = 0;
        do {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.val.s = rsin(i) << 8;
                p->unk14.val.s = rcos(i) << 8;
                p->unkC.i.hi.u -= 0x60;
            }
            i += 0x200;
        } while (i < 0x1000);
        break;

    case 3:
        i = 0;
        do {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk14.val.s = rsin(i) << 8;
                p->unk18.val.s = rcos(i) << 8;
                p->unk4.i.hi.u += 0x60;
            }
            i += 0x200;
        } while (i < 0x1000);
        break;

    case 4:
        i = 0;
        do {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk14.val.s = rsin(i) << 8;
                p->unk18.val.s = rcos(i) << 8;
                p->unk4.i.hi.u -= 0x60;
            }
            i += 0x200;
        } while (i < 0x1000);
        break;

    case 5:
        t = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (t == 1) {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.i.hi.s = 0x10;
                p->unk8.i.hi.u += 0x60;
                p->unkC.i.hi.u += 0x30;
                p->unk4.i.hi.u += rand() & 0x3F;
            }
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.i.hi.s = -0x10;
                p->unk8.i.hi.u += 0x60;
                p->unkC.i.hi.u += 0x30;
                p->unk4.i.hi.u -= rand() & 0x3F;
            }
        } else if (t == 2) {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.i.hi.s = 0x10;
                p->unk8.i.hi.u += 0x60;
                p->unkC.i.hi.u -= 0x30;
                p->unk4.i.hi.u += rand() & 0x3F;
            }
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk10.i.hi.s = -0x10;
                p->unk8.i.hi.u += 0x60;
                p->unkC.i.hi.u -= 0x30;
                p->unk4.i.hi.u -= rand() & 0x3F;
            }
        } else if (t == 3) {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk18.i.hi.s = 0x10;
                p->unk8.i.hi.u += 0x60;
                p->unk4.i.hi.u += 0x30;
                p->unkC.i.hi.u += rand() & 0x3F;
            }
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk18.i.hi.s = -0x10;
                p->unk8.i.hi.u += 0x60;
                p->unk4.i.hi.u += 0x30;
                p->unkC.i.hi.u -= rand() & 0x3F;
            }
        } else if (t == 4) {
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk18.i.hi.s = 0x10;
                p->unk8.i.hi.u += 0x60;
                p->unk4.i.hi.u -= 0x30;
                p->unkC.i.hi.u += rand() & 0x3F;
            }
            p = func_80132EF4(a0, 0x40);
            if (p != 0) {
                *(s16 *)(p->unk20.val + 0x18) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(p->unk20.val + 0x1C) = 0x7000;
                p->unk18.i.hi.s = -0x10;
                p->unk8.i.hi.u += 0x60;
                p->unk4.i.hi.u -= 0x30;
                p->unkC.i.hi.u -= rand() & 0x3F;
            }
        }
        break;
    }
}

s32 func_801844C8(s32 a0) {

    SVECTOR src;
    SVECTOR dst;
    s32 i;
    s32 j;

    switch (((Unkstruct_801202A0 *)a0)->unkFC.s) {
    case 1:
        src.vz = 0x60;
        dst.vz = 0x80;
        for (j = -0x50; j < 0x60; j += 0x20) {
            src.vy = j;
            dst.vy = j;
            for (i = -0x50; i < 0x60; i += 0x20) {
                src.vx = i;
                dst.vx = i;
                if (func_8012DEB8(a0, (s32)&src, (s32)&dst) == 1) {
                    D_80126B96 = 0x4004;
                }
            }
        }
        break;

    case 2:
        src.vz = -0x60;
        dst.vz = -0x80;
        for (j = -0x50; j < 0x60; j += 0x20) {
            src.vy = j;
            dst.vy = j;
            for (i = -0x50; i < 0x60; i += 0x20) {
                src.vx = i;
                dst.vx = i;
                if (func_8012DEB8(a0, (s32)&src, (s32)&dst) == 1) {
                    D_80126B96 = 0x4004;
                }
            }
        }
        break;

    case 3:
        src.vx = 0x60;
        dst.vx = 0x80;
        for (j = -0x50; j < 0x60; j += 0x20) {
            src.vy = j;
            dst.vy = j;
            for (i = -0x50; i < 0x60; i += 0x20) {
                src.vz = i;
                dst.vz = i;
                if (func_8012DEB8(a0, (s32)&src, (s32)&dst) == 1) {
                    D_80126B96 = 0x4004;
                }
            }
        }
        break;

    case 4:
        src.vx = -0x60;
        dst.vx = -0x80;
        for (j = -0x50; j < 0x60; j += 0x20) {
            src.vy = j;
            dst.vy = j;
            for (i = -0x50; i < 0x60; i += 0x20) {
                src.vz = i;
                dst.vz = i;
                if (func_8012DEB8(a0, (s32)&src, (s32)&dst) == 1) {
                    D_80126B96 = 0x4004;
                }
            }
        }
        break;

    }

    src.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + D_801B2BA8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vx;
    src.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + D_801B2BA8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vy;
    src.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + D_801B2BA8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vz;
    dst.vx = src.vx + D_801B2BC8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vx;
    dst.vy = src.vy + D_801B2BC8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vy;
    dst.vz = src.vz + D_801B2BC8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vz;

    if (func_80133784(0, &src, (s32)&dst) & 0x8000) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = (u16)dst.vx - D_801B2BE8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vx;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = (u16)dst.vz - D_801B2BE8[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vz;
        func_80183E70(a0, ((Unkstruct_801202A0 *)a0)->unkFC.s);
        return 0;
    }
    return 1;
}


#include "common.h"

/* func_8018487C (ov_SC03_094, jr_8017BEBC TU) — fresh crack from the target .s.
 *
 * Same TU house idiom as func_801844C8 (shares func_8012DEB8/func_80133784/
 * func_80183E70): a probe ray built from self's X/Y/Z through func_80133784,
 * then a 6x6 grid of func_8012DEB8 hit tests (Y fixed at 0x60/0x80, X/Z swept
 * -0x50..0x60 step 0x20) -> D_80126B96 = 0x4002 (cf. func_801844C8's
 * 0x4004 grids and func_8017EC9C's table-driven variant of the same idiom).
 */

void func_8018487C(s32 a0) {

    V8_8018487C src;
    V8_8018487C dst;
    s32 i;
    s32 j;
    u16 x;
    s32 y;
    u16 z;

    func_8012CBCC(a0);

    x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    src.vx = x;
    y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    src.vy = y + 0x50;
    z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    dst.vx = x;
    dst.vy = y + 0x70;
    src.vz = z;
    dst.vz = z;

    if (func_80133784(1, &src, (s32)&dst) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = dst.vy - 0x60;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        func_80183E70(a0, 0);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x40;
        func_8012E688((void *)a0, 0x6F1, 0);
    }

    src.vy = 0x60;
    dst.vy = 0x80;
    for (i = -0x50; i < 0x60; i += 0x20) {
        src.vx = i;
        dst.vx = i;
        for (j = -0x50; j < 0x60; j += 0x20) {
            src.vz = j;
            dst.vz = j;
            if (func_8012DEB8(a0, (s32)&src, (s32)&dst) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }
}


#include "common.h"

/* func_801849B4 -- ov_SC03_094 / ov_SC03_094_jr_8017BEBC
 * TU-verbatim decls (src/ov_SC03_094/ov_SC03_094_jr_8017BEBC.c):
 *   typedef struct { s16 x, y, z, w; } V8_80184F90_801844C8;   (file scope, above func_801844C8)
 *   extern s32  func_80133784(s32 a0, void *a1, s32 a2);       (TU:594/849/6420)
 *   extern void func_80183E70(s32 a0, s32 a1);                 (TU:6421, defined TU:6241)
 *   extern void func_8012CBCC(s32 a0);                         (TU:4283/4307/4385/4915)
 *   extern void func_8002D59C(s32 a0, u16 a1, s32 a2);         (TU:3696)
 *   s32 func_801844C8(s32 a0);                                 (defined TU:6427)
 * func_8012F49C: not in this TU -> fleet-modal `s32 *(s32 *, s32, s32)` (43 defs).
 * D_801B2C08 is the 4-entry {s16 x,y,z,w} table at asm/ov_SC03_094/data/tail.data.s:49387
 * (0x801B2C08..0x801B2C28); .y/.z reach the split-out D_801B2C0A/D_801B2C0C labels,
 * exactly as func_801844C8 does with D_801B2BA8/D_801B2BAA.
 *
 * BANKING NOTE: the typedef below is ALREADY at file scope in the TU (line 6424,
 * just above func_801844C8, i.e. BEFORE this function's INCLUDE_ASM slot) -- DROP
 * the typedef line when banking (a repeated typedef is a C89 error). The five
 * extern lines below are byte-identical to the TU's existing file-scope decls
 * (repeat is legal); only `extern s32 *func_8012F49C(...)` is new to this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_801849B4(s32 a0) {

    SVECTOR src;
    SVECTOR dst;
    s16 out[8];
    s32 d;

    if (CAST_WIDTH(s16, a0, 0xDC) != 0) {
        CAST_WIDTH(s16, a0, 0xDC) = CAST_WIDTH(s16, a0, 0xDC) - 1;
        if (CAST_WIDTH(s16, a0, 0xDC) == 0) {
            CAST_WIDTH(s32, a0, 0x10) = 0;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            ((Unkstruct_801202A0 *)a0)->unk4C = 0;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                if (((Unkstruct_801202A0 *)a0)->unkFC.s == 2) {
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
                    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = 4;
                    ((Unkstruct_801202A0 *)a0)->unk4C = 0x4000;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 2;
                    CAST_ALIAS(s16, a0, 0x1A) = -4;
                    ((Unkstruct_801202A0 *)a0)->unk4C = -0x4000;
                }
            } else {
                if (((Unkstruct_801202A0 *)a0)->unkFC.s == 4) {
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 3;
                    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = 4;
                    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0x4000;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 4;
                    CAST_ALIAS(s16, a0, 0x12) = -4;
                    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = -0x4000;
                }
            }
        }
    } else {
        func_8012CBCC(a0);
        if (func_801844C8(a0) == 0) {
            CAST_WIDTH(s16, a0, 0xDC) = 0x1E;
        } else {
            src.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + D_801B2C08[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vx;
            src.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + D_801B2C08[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vy;
            src.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + D_801B2C08[((Unkstruct_801202A0 *)a0)->unkFC.s - 1].vz;
            dst.vx = src.vx;
            dst.vy = src.vy + 0x20;
            dst.vz = src.vz;
            if (func_80133784(1, &src, (s32)&dst) != 0) {
                func_80183E70(a0, 5);
                ((Unkstruct_801202A0 *)a0)->unk84.s = 1;
                src.vz = 0;
                src.vy = 0;
                src.vx = 0;
                func_8012F49C((s32 *)out, a0, (s32)&src);
                d = out[0] * out[0] + out[1] * out[1];
                if (d > 40000) {
                    d = 40000;
                }
                func_8002D59C(0x6F0, (0x7F - (d * 127) / 40000) | 0x1000,
                              ((Unkstruct_801202A0 *)a0)->unk36.u);
            } else {
                if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
                    func_8002D59C(4, 0x6F0, ((Unkstruct_801202A0 *)a0)->unk36.u);
                }
            }
        }
    }
}

void func_80184C1C(void *a0) {
    D_801B2C28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184C58(void *a0) {
    D_801B2C3C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184C94(s32 a0) {
    extern u8 D_80187C00[];

    if (guess_InitActorModel(a0, (s32)D_801B2B74) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence(a0, (s32)D_80187C00);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        guess_ClearVelocityAndSetGravity((void *)a0);
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 2;
            } else {
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 3;
            }
            CAST_WIDTH(s16, a0, 0xDC) = 0x1E;
        }
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}


#define SHARED_FN func_80184D3C
#include "../shared/ov/cls_6648fb4fd80f.h"
#undef SHARED_FN


void func_80184D6C(void *a0) {
    s32 counter = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    s32 y;
    if (counter == 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 4;
        y = CAST_SIGN(u16, (s32)a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = y;
        if ((y << 0x10) == 0) {
            guess_ClearVelocityAndSetGravity(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = counter - 1;
    }
}

#define SHARED_FN func_80184DD8
#include "../shared/ov/cls_d596d36c3d83.h"
#undef SHARED_FN

#define SHARED_FN func_80184E54
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN



/* func_80184E98 — "spawn a paired effect entity above/below the actor" template
 * (family exemplar, 15 members / 1455 templatable instructions).
 *
 * Declaration provenance (all verified against the whole TU in one pass, cookbook §135-8):
 *   guess_StartActorSequence(s32,s32)          — TU col-0 decl (lines 3488/3771/…/4781), identical form
 *   guess_SpawnActor(s32,s32,s32)      — TU col-0 decl (lines 2524/3721/3772/4935)
 *   guess_FreeActor(void *)           — TU col-0 decl (lines 3545/4016/…/5226)
 *   guess_SnapActorToGround(u8 *)             — TU col-0 decl (line 4208)
 *   func_8012CEB0(s32,s32,s32)      — TU fn-scope decl (line 4404), same signature
 *   func_8002AC00(s32)              — TU fn-scope decl (line 5085), same signature
 *   guess_InitModelObject(s32,s32)          — NOT declared in this TU; form copied from
 *                                     src/shared/engine_core.h:8751 so it can never clash
 *   D_801B9454 / D_801C0B98         — real dlabels in asm/ov_SC02_026/data/tail.data.s
 *                                     (0x801B5A4C / 0x801BD190), declared nowhere else
 *
 * Codegen notes (each closed a residual):
 *  - The buf[8] halfword-pair setup is the byte-verified twin of func_801843AC in THIS TU
 *    (line 4403): the three $2/$3/$7 register pins reproduce the original's temp allocation,
 *    and the doubled buf[1]/buf[5] stores are real — the ±8 adjust is a second store, so the
 *    scheduler emits sh/sh then sh/sh with a single lhu of a0+0xA (cookbook §135-4: the list
 *    scheduler preserves the relative order of disambiguable stores).
 *    Third temp lands in $a3 (not $a2 as in func_801843AC) because $a2 is already pinned to
 *    the literal-0 third argument here.
 *  - `>= 0x10` (not `< 0x10` with swapped arms) is what puts the guess_FreeActor arm in the
 *    fall-through position and the guess_SnapActorToGround arm behind the `j`.
 *  - The `s16 t` temp on line ~72 is load-BEFORE-stores in SOURCE. Without it the lhu of
 *    a0+0x100 cannot hoist above the two ent-relative stores — §135-2's MEM_IN_STRUCT_P
 *    escape does NOT apply here because those stores have varying (register) addresses, so
 *    true_dependence() keeps the edge. Source order is the only lever; costs one nop otherwise.
 *  - The do/while's `sll/sra` pair is CSE store-forwarding: `*(u16*)` read for the += keeps
 *    the HImode load (result is truncated), then the signed compare must materialize the
 *    sign extension of the just-stored register.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184E98(void *a0) {

    u16 buf[8];
    Unkstruct_801202A0 *ent;
    u16 saved;
    u16 v0;
    u16 v1;
    u16 a3;
    u16 tmp0;

    func_8002AC00(0xD);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = tmp0;
        buf[0] = v0;
        buf[4] = v0;

        v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v0 = v1 - 8;
        buf[1] = v1;
        buf[5] = v1;

        a3 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        buf[1] = v0;
        buf[5] = (v1 + 8);
        buf[2] = a3;
        buf[6] = a3;

        if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) == 0) {
            if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s & 0x8000) == 0) {
                saved = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u;
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B9454);
                guess_StartActorSequence((s32)a0, (s32)&D_801C0B98);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = saved;
                ent = guess_SpawnActor(0x12C, 1, (s32)a0);
                if (ent != 0) {
                    if (CAST_SIGN(s16, (s32)a0, 0xA) >= 0x10) {
                        guess_FreeActor((void *)ent);
                    } else {
                        ((Unkstruct_8001C9D0 *)ent->unk20.val)->head.unk10.w.unk12.u = saved;
                        guess_SnapActorToGround((u8 *)ent);
                        if (((Unkstruct_801202A0 *)a0)->unk70.s == 5) {
                            s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s;
                            ent->unk70.s = 6;
                            ent->unkFE.s = 1;
                            ent->extD.kSC02_035_80181E98.unk100.s = t;
                            do {
                                guess_SpawnActor(0x12F, 5, ent);
                                ent->unkFE.s = ent->unkFE.u + 3;
                            } while (ent->unkFE.s < 0x10);
                            ent->unkFE.s = 0;
                        }
                    }
                }
            }
        }
    }
}
