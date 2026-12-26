#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_095.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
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
    D_801274C8 = (u8 *)&D_80184B44;
    D_801274CC = (void *)&D_80184C34;
    func_8017D528(0);
}

void func_8017CDDC(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_80184C48;
    D_801274CC = D_80184D88;
    func_8017D528(1);
}

void func_8017CE1C(void *a0) {
    D_801849C0[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017CE58__39613891.h"

#define SHARED_FN func_8017CE9C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/ov/func_8017CEC0__1f615c3a.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017CF00
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF7C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CF9C(void *a0) {
    D_801849D4[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017CFD8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D04C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801849E0, 0x1000000);
}

void func_8017D074(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801849E4, 0x1000000);
}

void func_8017D09C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x578;
    guess_g_MainCameraPitchTarget = 0x31c;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D1CC, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D1CC(((u8 *)guess_g_MainCamera));
}

void func_8017D134(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D1CC, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D1CC(((u8 *)guess_g_MainCamera));
}

void func_8017D1CC(void *a0) {
    D_801849E8[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D208(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D208 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D208 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801849F0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D390(a0, &sp10.vx);
}




void func_8017D2A8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D208 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D208 sp10;
    u8 t;
    s16 v0, v1, lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801849F4[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    lim = 0x5C0;
    v0 = sp10.vx;
    if (v0 < lim) {
        sp10.vx = lim;
    }

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    lim = 0x940;
    if (lim < v1) {
        sp10.vx = lim;
    }

    /* Clamp sp10.v[2] */
    v1 = sp10.vz;
    lim = 0x1340;
    if (lim < v1) {
        sp10.vz = lim;
    }

    func_8017D390(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D390
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_095 objdump */
int func_8017D528(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801849F8 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017D558(s32 arg0) {
    s32 x;
    s16 y;
    s16 z;

    D_80184A54[*(u16 *)((u8 *)arg0 + 2)]();

    x = *(u16 *)((u8 *)arg0 + 0xA);
    if ((s16)(x + 0x802) <= 0) {
        z = 0x80;
    } else {
        y = *(s16 *)((u8 *)arg0 + 0xFE);
        z = ((y - (s16)x) * 0x80) / (y + 0x802);
    }
    D_80184A50 = z;
    D_80184A4E = z;
    ((SVECTOR *)D_80184A4C)->vx = z;
}

void func_8017D618(s32 a0) {
    extern u8 D_80181260[];
    s32 sp20;

    if (guess_InitActorModel(a0, (s32)D_80184A10) != 0) {
        guess_StartActorSequence(a0, (s32)D_80181260);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80184A44[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_80184A46[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80184A48[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        sp20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_80184A4A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)sp20)->head.unk2C.u |= 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)D_80184A4C;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    }
}

#define SHARED_FN func_8017D704
#include "../shared/ov/cls_8f4c2de32840.h"
#undef SHARED_FN


void func_8017D758(s32 a0) {
    s32 t;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        s32 val = D_80184A4A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

#define SHARED_FN func_8017D7B0
#include "../shared/ov/cls_8f4c2de32840.h"
#undef SHARED_FN

void func_8017D804(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_80184A4A[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}




#define SHARED_FN func_8017D880
#include "../shared/ov/cls_623f7207d03f.h"
#undef SHARED_FN

#define SHARED_FN func_8017D8A0
#include "../shared/ov/cls_471b093346ac.h"
#undef SHARED_FN

    void func_8017D93C(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((void (*)(void *, s32))func_8012AD44)(a0, 0x1);
    }

void func_8017D960(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    s16 *p = (s16 *)&guess_g_PlayerActor;
    s32 flag;

    flag = 0;
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
    case 1:
        if (*(s16 *)&guess_g_PlayerPosZ < CAST_SIGN(s16, (char *)a0, 0xE) &&
            CAST_SIGN(s16, (char *)a0, 0xE) + D_80191B6C[((Unkstruct_801202A0 *)a0)->unk70.s] < *(s16 *)&guess_g_PlayerPosZ) {
            flag = 1;
        }
        break;
    case 2:
        if (*(s16 *)&guess_g_PlayerPosZ > CAST_SIGN(s16, (char *)a0, 0xE) &&
            *(s16 *)&guess_g_PlayerPosZ < CAST_SIGN(s16, (char *)a0, 0xE) + D_80191B70) {
            flag = 1;
        }
        break;
    case 3:
        if (*(s16 *)&guess_g_PlayerPosY > CAST_SIGN(s16, (char *)a0, 0xA) &&
            *(s16 *)&guess_g_PlayerPosY < CAST_SIGN(s16, (char *)a0, 0xA) + D_80191B72) {
            flag = 1;
        } else if (p[3] < CAST_SIGN(s16, (char *)a0, 0x6) &&
                   CAST_SIGN(s16, (char *)a0, 0x6) + D_80191B6E[((Unkstruct_801202A0 *)a0)->unk70.s] < p[3]) {
            flag = 1;
        }
        break;
    }

    if (flag != 0 && D_8019BD18 == 0) {
        func_8017DD98(0x12F);
        ((void (*)(void *))func_8017DB10)(a0);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
            s16 t = ((Unkstruct_801202A0 *)a0)->unkFE.s - 0x10;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            }
        }
    }
    func_8017DD30(a0);
}

    void func_8017DB10(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
        ((void (*)(void *, s32))func_8012AD44)((void *)a0, 2);
    }

void func_8017DB38(void *a0) {

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70.s;
    s32 invalid = 0;

    switch (state) {
        case 0:
        case 1: {
            s16 lim = (*(s16 *)&guess_g_PlayerPosZ);
            s16 pos = CAST_SIGN(s16, (u8 *)a0, 0xE);

            if (lim < pos) {
                if (pos + D_80191B6C[state] < lim) {
                    /* valid */
                } else {
                    invalid = 1;
                }
            } else {
                invalid = 1;
            }
            break;
        }
        case 2: {
            s16 pos = CAST_SIGN(s16, (u8 *)a0, 0xE);
            s16 lim = (*(s16 *)&guess_g_PlayerPosZ);

            if (lim > pos) {
                if (lim < pos + D_80191B70) {
                    /* valid */
                } else {
                    invalid = 1;
                }
            } else {
                invalid = 1;
            }
            break;
        }
        case 3: {
            s16 p1 = CAST_SIGN(s16, (u8 *)a0, 0xA);
            s16 t1 = (*(s16 *)&guess_g_PlayerPosY);

            if (t1 > p1 && t1 < p1 + D_80191B72) {
                /* valid */
            } else {
                s16 t2 = (*(s16 *)&guess_g_PlayerPosX);
                s16 p2 = CAST_SIGN(s16, (u8 *)a0, 0x6);

                if (t2 < p2 && p2 + D_80191B74 < t2) {
                    /* valid */
                } else {
                    invalid = 1;
                }
            }
            break;
        }
    }

    if (invalid || D_8019BD18 != 0) {
        func_8017DDFC(0x12F);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        func_8012AD44((s32 *)a0, 1);
    } else {
        s16 t = ((Unkstruct_801202A0 *)a0)->unkFE.s;
        if (t < 0x70) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = t + 0x10;
        }
    }
    func_8017DD30(a0);
}

    void func_8017DCD0(void) {
        D_8019BD18 = 1;
    }

void func_8017DCE4(void) {
    D_8019BD18 = 0;
}

void func_8017DCF4(void *a0) {
    D_80191B78[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017DD30
#include "../shared/ov/cls_08c5824beac9.h"
#undef SHARED_FN

#define SHARED_FN func_8017DD98
#include "../shared/ov/cls_3709b7156207.h"
#undef SHARED_FN


#define SHARED_FN func_8017DDFC
#include "../shared/ov/cls_2aa3141a1408.h"
#undef SHARED_FN

void func_8017DE64(void *a0) {
    D_80191B90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017DEA0(s32 a0) {

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70.s;
    u16 bits;

    if (state < 3) {
        func_8017D8A0(a0, D_80191B60[state], 0);
    } else {
        func_8017D8A0(a0, D_80191B30, 1);
        func_8017D8A0(a0, D_80191B44, 2);
    }

    bits = ((Unkstruct_801202A0 *)a0)->unk72;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = 0;
    D_8019BD18 = 0;
    ((Unkstruct_801202A0 *)a0)->unk72 = bits | 0x1000;
    func_8017D93C((u8 *)a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017DF38(s32 param_1)
{
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, D_80191B84[((Unkstruct_801202A0 *)param_1)->unk70.s]);
        v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s32 *)(v1 + 4) |= 0x8000;
        ((Unkstruct_801202A0 *)param_1)->unk72 |= 0x1000;
        func_8012AD50((void *)param_1);
    }
}


void func_8017DFC8(s32 a0) {
    if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xFC) != 0) {
        s32 *ptr1 = (s32 *)((s32 *)a0)[0x20 / 4];
        s32 field1 = ptr1[1];
        field1 |= 0x80000000;
        ptr1[1] = field1;
    } else {
        s32 *ptr2 = (s32 *)((s32 *)a0)[0x20 / 4];
        s32 field2 = ptr2[1];
        field2 &= 0x7FFFFFFF;
        ptr2[1] = field2;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_80192AB4 / D_80192ADC / D_80192B04 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_80192B2C is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017E01C(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_8017E01C p1;
    V4_8017FAC0_8017E01C p2;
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
        p1.vx = D_80192AB4[i];
        p1.vz = D_80192AB4[i + 1];
        p2.vx = D_80192AB4[i + 2];
        p2.vz = D_80192AB4[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_80192ADC[i];
        p1.vz = D_80192ADC[i + 1];
        p2.vx = D_80192ADC[i + 2];
        p2.vz = D_80192ADC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_80192B04[i];
        p1.vz = D_80192B04[i + 1];
        p2.vx = D_80192B04[i + 2];
        p2.vz = D_80192B04[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_80192B2C[CAST_SIGN(u16, a0, 0x2)](a0);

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



/* func_8017E2B4 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_80192B78 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8017E2B4(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8017E2B4 unused[2];
    V4_8017FD58_8017E2B4 pos;
    V4_8017FD58_8017E2B4 tmp;
    V4_8017FD58_8017E2B4 dst;
    Ent_8017FD58_8017E2B4 *p;
    Ent_8017FD58_8017E2B4 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8017E2B4 *)arg0;
    D_80192B78[p->unk2.u](p);
    e = (Ent_8017FD58_8017E2B4 *)guess_g_ObjectTable;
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

void func_8017E43C(s32 a0) {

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
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80192E1C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_80192E1E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80192E20[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192B80);
        guess_StartActorSequence(a0, (s32)D_80192C40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192CC8);
        guess_StartActorSequence(a0, (s32)D_80192D88);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_80192E6C;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_026_801808D0.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_80192E90;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_80192B44;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192B80);
        guess_StartActorSequence(a0, (s32)D_80192C40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192CC8);
        guess_StartActorSequence(a0, (s32)D_80192D88);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192E7C);
        guess_StartActorSequence(a0, (s32)D_80192E88);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80192B80);
        guess_StartActorSequence(a0, (s32)D_80192C40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_801808D0.unk100 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk70.s;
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

#define SHARED_FN func_8017E8E8
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_8017EA7C(void *a0)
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_095_8017EE2C.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_095_8017EE2C.unk100 = 0x18;
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_095_8017EE2C.unk100;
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
        if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x4) < 0) {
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

    m = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_8017EE2C(void *a0) {

    s32 t;
    u16 *q;

    D_80192EA0[CAST_SIGN(u16, (s32)a0, 0x2)]();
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

void func_8017EF18(void *a0) {
    D_80192F4C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017EF54(void *a0) {
    D_80193000[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



void func_8017EF90(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xc800;
    }

void func_8017EFA8(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80181260[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_80192A80) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80192A60;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_80181260);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}



void func_8017F04C(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_8017F068(void *a0) {

    extern u8 D_80181260[];
    if (guess_InitActorModel((s32)a0, (s32)D_80192B44) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        *(s32 *)((char *)a2 + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80192A60;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_80181260);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_8017F0EC
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_8017F128(void *a0)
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

void func_8017F158(s32 a0) {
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

void func_8017F1DC(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_80192E10);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8017F2A0(void *a0) {

    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        *(u32 *)((s32)a1 + 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80192E1C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_80192E1E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80192E20[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_8017F380
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_8017F3F0(s32 a0) {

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
        guess_SetVelocityXZFromLocal(a0, (s32)D_80192E10);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_8017F4CC(void) {
}


/* func_8017F4D4 — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8017F4D4
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_8017F58C(s32 a0) {

    extern u8 D_80181260[];
    if (guess_InitActorModel(a0, (s32)D_80192ED8) != 0) {
        guess_StartActorSequence(a0, (s32)D_80181260);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_80192F0C[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_80192F0E[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_80192F10[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_80192F12[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_8017F650(s32 a0) {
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

void func_8017F6A4(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_80192F12[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_8017F720(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_80192F58);
        guess_StartActorSequence(param_1, (s32)D_80192FB8);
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

void func_8017F804(s32 a0) {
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

void func_8017F8D0(s32 a0) {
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

void func_8017F9A8(s32 *arg0) {
    D_80194FC4[CAST_SIGN(u16, (s32)arg0, 2)]();
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_095_8017F9A8.unkE4 != 0) {
        func_801805C8((s32)arg0);
    }
    if (((Unkstruct_801202A0 *)arg0)->unk0 != 0 && ((Unkstruct_801202A0 *)arg0)->unkD4.p != 0) {
        guess_RotTransSVWithObjMatrix((s32)arg0, (s32)D_80194F64, (s32)&((Unkstruct_801202A0 *)arg0)->unkD4.p->unk8);
    }
}

void func_8017FA38(s32 a0) {

    s32 child;
    s16 v2000;
    u16 flags;

    guess_InitActorModel(a0, (s32)D_80194EA8);

    child = ((s32 (*)(void))guess_AllocModelObject)();
    if (child == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    guess_InitModelObjectKind3(child, (s32)D_80194E80);

    v2000 = 0x2000;
    *(s32 *)(child + 0x80) = a0 + 0xFC;
    *(u32 *)(child + 0x4) |= 0x50000000;
    *(u16 *)(child + 0x2C) |= 0x90;
    *(s16 *)(child + 0x1A) = v2000;
    *(s16 *)(child + 0x18) = v2000;

    ((Unkstruct_801202A0 *)a0)->unk20.p = child;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_80180688(a0);

    ((Unkstruct_801202A0 *)a0)->extE.kSC03_093_801813E0.unkAE = v2000;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x80;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = 0x80;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    if ((CAST_SIGN(u16, a0, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80194F7C;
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
        func_8018070C((void *)((Unkstruct_801202A0 *)a0)->unkD4.p);
    }

    if (func_8012E504(a0, 0x1A2) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE4 = 1;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)D_80194EDC;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)D_80194EDC;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = *(s32 *)D_80194EDC;
}

#define SHARED_FN func_8017FBC4
#include "../shared/ov/cls_3e816e5996ee.h"
#undef SHARED_FN


void func_8017FC14(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 =
        (u32)rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 4) >> 5 & 0xFF;
    ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x41) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = *(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand();
    ((void (*)(s32))func_801806EC)(((Unkstruct_801202A0 *)a0)->unkD4.val);
}

void func_8017FC90(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE8 = rand() % 64 + 0x40;
}

void func_8017FCE4(s32 a0) {
    s16 sp10[3];
    s32 pad[2];

    if ((CAST_SIGN(u16, a0, 0x70) & 1) == 0) {
        *(s16 *)(a0 + 0x52) = (u32)rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 5) >> 8;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == (((Unkstruct_801202A0 *)a0)->unk1C.s / 24) * 24) {
            sp10[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk8.w.unk8.u;
            sp10[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk8.w.unkA.u + 0x40;
            sp10[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk8.w.unkC.u;
            func_80180850(sp10, 0x60);
        }
    } else {
        if (CAST_WIDTH(u8, a0, 0x1C) == 0) {
            s32 r = rand();
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_093_801813E0.unkE8 = (r % 64) + 0x40;
        }
        if (func_8014CB0C() == 0) {
            func_80180550(a0, 0xFFFD8000);
            func_8012CBF4(a0);
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == (((Unkstruct_801202A0 *)a0)->unk1C.s / 24) * 24) {
            sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            sp10[1] = sp10[1] + 0x38;
            func_80180850(sp10, 0x80);
        }
    }
    func_8018049C(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
        0x2000 - (rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 5) & 0x7E0) >> 1);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
}

void func_8017FEB8(s32 a0) {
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
        func_8018072C(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s > 0x40) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((void (*)(s32))func_801806EC)(((Unkstruct_801202A0 *)a0)->unkD4.p);
        }
        break;
    case 2:
        if (func_8018072C(a0) == 0 || guess_TickWaitTimer(a0) || func_801807D0(a0, 0x400)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((void (*)(s32))func_8018070C)(((Unkstruct_801202A0 *)a0)->unkD4.p);
        }
        break;
    case 3:
        w = ((u32)(*(s16 *)(a0 + 0xDE) * rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 4)) >> 12) & 0xFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = w;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = w;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = w;
        func_8018072C(a0);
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


void func_8018014C(s32 arg0) {
}

void func_80180154(void *arg0) {
    void *temp_a0;
    temp_a0 = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
    ((void (*)(void *, s32))func_80180654)(temp_a0, 1);
    ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0;
}

    void func_80180188(u8 *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((void (*)(int))func_8018070C)(((Unkstruct_801202A0 *)param_1)->unkD4.val);
    }


extern s16 D_80126CE0;

void func_801801B4(s32 arg0_)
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
        D_8019BD20 = 0x2000;
        D_8019BD24 = 0x2000;
    }
    a = ((0x90 - a) << 13) / 0x90;
    spd = 0x2000;

    diff = D_8019BD20 - a;
    if (diff > 0) {
        D_8019BD20 -= diff >> 2;
    } else if (diff < 0) {
        D_8019BD20 += (-diff) / 4;
    }

    prev = D_8019BD24;
    cur = D_8019BD20;
    e1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = cur - prev + spd;
    D_8019BD24 = spd;
    flags = ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u;
    D_8019BD20 = v;
    ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u = flags | 0x10;

    e2 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = abs(v);
    ((Unkstruct_8001C9D0 *)e2)->head.unk18.w.unk18.s = v;
}

    void func_801802A0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        ((void (*)(s32))func_8018070C)(((Unkstruct_801202A0 *)arg0)->unkD4.p);
    }

void func_801802CC(s32 a0) {
    u8 w;

    w = ((u32)rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 4) >> 5) & 0xFF;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_093_801813E0.unk100 = w;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = w;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = w;
    if (guess_TickWaitTimer(a0) != 0) {
        func_80180388((void *)a0);
    }
}

void func_80180328(void *arg0) {
    func_80180654(((Unkstruct_801202A0 *)arg0)->unkD4.s, 0);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    {
        s32 v1;
        v1 = (s32)((Unkstruct_801202A0 *)arg0)->unk78;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = *(u16 *)(v1 + 2);
    }
    {
        s32 p;
        p = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.s = 0x2000;
    }
    func_801806EC(((Unkstruct_801202A0 *)arg0)->unkD4.val);
}

void func_80180388(void *arg0) {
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
            ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1A.u = 0x2000;
            ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.u = 0x2000;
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
            func_80180654(a, 0);
            func_8012B260((u8 *)s0);
        }
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_8018049C_def(s32 arg0) __asm__("func_8018049C");

s32 func_8018049C_def(s32 arg0) {
    s32 buf1[2];
    s32 buf2[2];

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_80194FE0, (s32)buf1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_80194FE0 + 8, (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 1, ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.s, 9, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

#define SHARED_FN func_80180550
#include "../shared/ov/cls_0b021a360555.h"
#undef SHARED_FN


s32 func_801805C8(s32 arg0) {
    Unkstruct_80180CD4 *ptr;
    s32 val;
    s32 next;

    val = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_093_801813E0.unkE0;
    if (val == 0) {
        return 1;
    }
    val = val - 1;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = val;
    if (val > 0) {
        return 0;
    }

    ptr = CAST_SIGN(Unkstruct_80180CD4 *, arg0, 0xD0);
    ptr = ptr + 1;
    if ((ptr->unk0 & 0x40000000) != 0) {
        ptr = CAST_SIGN(Unkstruct_80180CD4 *, arg0, 0xCC);
    } else if (ptr->unk0 < 0) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = 0;
        return 1;
    }
    next = ptr->unk0;
    CAST_SIGN(Unkstruct_80180CD4 *, arg0, 0xD0) = ptr;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_093_801813E0.unkE0 = next;
    guess_AllocRenderWorkRecord((s32)ptr->unk4);
    return 0;
}

void func_80180654(void *arg0, s32 arg1)
{
    if (arg0 != 0) {
        u16 *p = D_80194FF0[arg1];
        ((Unkstruct_800B5BD8 *)arg0)->head.unk28.w.unk28.s = p[0];
        ((Unkstruct_800B5BD8 *)arg0)->head.unk28.w.unk2A.u = p[1];
    }
}

s32 func_80180688(s32 a0)
{
    s32 s0 = (s32)guess_AllocSpriteObjectHigh();
    if (s0 == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)s0, (s32)&D_80194E8C, 0x298, 0x1B0);
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x68;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
    return s0;
}


#define SHARED_FN func_801806EC
#include "../shared/ov/cls_a80ac5495ff4.h"
#undef SHARED_FN


void func_8018070C(void *a0) {
        if ((s32)a0 != 0) {
            *(s32 *)((s32)a0 + 0x4) |= 0x80000000;
        }
    }

s32 func_8018072C(a0)
s32 a0;
{
    s16 sp10[3];
    s32 pad[1];
    s32 r;

    r = ((s32 (*)(s32))func_8012CBF4)(a0);
    if (guess_g_FrameCounter % 24 == 0) {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp10[1] = sp10[1] + 0x38;
        func_80180850(sp10, *(s16 *)(a0 + 0xDE));
    }
    return r == 0;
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
s32 func_801807D0(s32 a0, s16 a1) {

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

void func_80180850(a0, a1)
s16 *a0;
s32 a1;
{
    u8 *sub;
    register u8 *v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
    register s32 s0 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
    register s32 v1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict

    v0 = func_801290DC(0x44, (u8 *)a0);
    if (v0 != NULL) {
        sub = *(u8 **)((s32)v0 + 0x20);
        ((Unkstruct_800B5BD8 *)sub)->head.unk20.u = (u32)&D_80194FF8;
        ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.u = 0x290;
        ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = 0x1A0;
        ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = 0x70;
        ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = 1;
        ((Unkstruct_800B5BD8 *)sub)->head.unk4.u |= 0x50000000;
        ((Unkstruct_8011DB30 *)v0)->unk1C.u = 1;
        s0 = a1;
        v1 = s0;
        ((Unkstruct_8011DB30 *)v0)->unk2C.val.u = s0;
        ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk26 = v1;
        ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk25.u = v1;
        ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk24.u = v1;
    } else {
        v0 = NULL;
    }
    __asm__ volatile("" : : "r"(v0));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
}


void func_801808F4(s32 a0)
{
    s32 s1;
    u32 m;
    s16 w;
    u32 p;

    s1 = *(s32 *)(a0 + 0x20);
    if (*(u16 *)(a0 + 2) == 0) {
        m = rsin(*(s32 *)(a0 + 0x1C) << 6) * 3;
        m += m >> 31;
        m >>= 1;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = m;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = m;
        *(s32 *)(a0 + 0x1C) += 1;
        if (*(s32 *)(a0 + 0x1C) >= 0x10) {
            *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
            *(s32 *)(a0 + 0x1C) = (*(s32 *)(a0 + 0x1C) << 1) - 1;
        }
    } else {
        w = rsin(*(s32 *)(a0 + 0x1C) << 5);
        p = *(s32 *)(a0 + 0x2C) * w;
        m = w * 3;
        m += m >> 31;
        m >>= 1;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = m;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = m;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk24.u = p >> 12;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk25.u = p >> 12;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk26 = p >> 12;
        *(s32 *)(a0 + 0x1C) -= 1;
        if (*(s32 *)(a0 + 0x1C) == 0) {
            func_801292C8((u8 *)a0);
        }
    }
}

void func_801809FC(void *a0) {
    D_801992E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
