#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_022.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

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


#include "common.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_801911DC
#define SHARED_SLOT_B D_801912F4
#define SHARED_SLOT_C func_8017DB74
#include "../shared/ov/set_801274C8_pair_3C00000_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern u8 *D_801274C8;
extern void *D_801274CC;


void func_8017CDE4(void)
{
    extern B16_8017CDE4 D_800A5E88;
    B16_8017CDE4 *s0;

    func_8002850C(D_80190DA4, D_80190DA6, D_80190DA8);

    s0 = &D_800A5E88;

    s0[0] = D_80190DAC;
    guess_SetFlatLightOrDefault(0, &s0[0]);

    s0[1] = D_80190DBC;
    guess_SetFlatLightOrDefault(1, &s0[1]);

    s0[2] = D_80190DCC;
    guess_SetFlatLightOrDefault(2, &s0[2]);

    func_8002931C(0x3C00000);

    guess_g_BackgroundLayerPriority[0] = 0x7FFF;
    D_800B9B00 = 0x7FFF;

    D_801274C8 = D_80191434;
    D_801274CC = D_80191628;

    func_8017DB74(1);
}

#define SHARED_FN func_8017CF14
#define SHARED_SLOT D_80190DDC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF50
#define SHARED_SLOT func_8017D224
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFB8
#define SHARED_SLOT D_80190DE4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CFF4
#define SHARED_SLOT func_8017D24C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D038
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D05C
#define SHARED_SLOT D_80190DEC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D098
#define SHARED_SLOT func_8017D274
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0D8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D154
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D174
#define SHARED_SLOT D_80190DF8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D1B0
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D224
#define SHARED_SLOT D_80190E04
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D24C
#define SHARED_SLOT D_80190E08
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D274
#define SHARED_SLOT D_80190E0C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D29C(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 400;
    D_8012695C = 1200;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D59C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D59C((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D59C((void *)((u8 *)guess_g_MainCamera));
}



void func_8017D348(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Blk8_80126940_8017D348 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    D_801274E8 = guess_g_CameraFollowPos;
    D_80126954 = 400;
    D_8012695C = 1200;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D59C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D59C((void *)((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D414(void) {
    func_8014C6AC();
    guess_SetMainCameraHandler((s32)func_8017D59C, 2);
    func_8017D59C(((u8 *)guess_g_MainCamera));
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D454(void)
{
    func_8014C6C0();
    D_80126954 = 400;
    D_8012695C = 1200;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017D59C, 0);
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D4D8(void) {
    func_8014C6AC();
    guess_SetMainCameraHandler((s32)func_8017D59C, 3);
    func_8017D59C(((u8 *)guess_g_MainCamera));
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D518(void)
{
    func_8014C6C0();
    D_80126954 = 400;
    D_8012695C = 1200;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017D59C, 1);
}

#define SHARED_FN func_8017D59C
#define SHARED_SLOT D_80190E20
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



void func_8017D5D8(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D5D8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D5D8 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190E30[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 < -0xFC) {
        sp10.vx = -0xFC;
    } else if (v1 < 0xFD) {
        ;
    } else {
        sp10.vx = 0xFC;
    }

    v0 = sp10.vy;
    if (v0 < -0x402) {
        sp10.vy = -0x402;
    }

    v1 = sp10.vz;
    if (v1 < -0x19E0) {
        sp10.vz = -0x19E0;
    } else if (v1 >= -0x8FF) {
        sp10.vz = -0x900;
    }

    func_8017D9C0(a0, &sp10.vx);
    func_8017DB58(a0);
}



void func_8017D6E0(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6E0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6E0 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190E34[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 < -0xC0) {
        sp10.vx = -0xC0;
    } else if (v1 < 0xC1) {
        ;
    } else {
        sp10.vx = 0xC0;
    }

    v0 = sp10.vz;
    if (v0 < -0x580) {
        sp10.vz = -0x580;
    } else if (v0 < 0x701) {
        ;
    } else {
        sp10.vz = 0x700;
    }

    func_8017D9C0(a0, &sp10.vx);
}



void func_8017D7CC(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D7CC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D7CC sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190E38[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 < -0xFC) {
        sp10.vx = -0xFC;
    } else if (v1 < 0xFD) {
        ;
    } else {
        sp10.vx = 0xFC;
    }

    v0 = sp10.vy;
    if (v0 < -0x402) {
        sp10.vy = -0x402;
    }

    v1 = sp10.vz;
    if (v1 < -0x942) {
        sp10.vz = -0x942;
    } else if (v1 >= -0x8FF) {
        sp10.vz = -0x900;
    }

    func_8017D9C0(a0, &sp10.vx);
    func_8017DB58(a0);
}




void func_8017D8D4(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D7CC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D7CC sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190E3C[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 < -0xC0) {
        sp10.vx = -0xC0;
    } else if (v1 < 0xC1) {
        ;
    } else {
        sp10.vx = 0xC0;
    }

    v0 = sp10.vz;
    if (v0 < 0x6BE) {
        sp10.vz = 0x6BE;
    } else if (v0 < 0x701) {
        ;
    } else {
        sp10.vz = 0x700;
    }

    func_8017D9C0(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D9C0
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017DB58(s32 arg0) {

    s32 *p; /* pinned to $v1 */
    s32 v; /* pinned to $v0 */
    p = &D_800B9AB8;
    v = *(u16 *)p + 1;
    *(u16 *)p = v;
}

void func_8017DB74(int param_1)
{
    ((int (*)(int,int))func_8013B7F4)(D_80190E40[param_1],0);
}

void func_8017DBA4(void *a0) {
    D_80190F04[*(u16 *)((s32)a0 + 0x2)]();
    if (*(s32 *)((s32)a0 + 0xE0) != 0) {
        func_80128DB4(0, &D_801E1F98);
    }
}


void func_8017DC0C(s32 param_1) {

    if (guess_InitActorModel(param_1, &D_80190E58) == 0) {
        return;
    }
    if (func_8012E504(param_1, 0x2F0) == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_022_8017DBA4.unkE0 = 1;
        func_80128D60(0, &D_801E1F98, &D_80190E8C);
        func_8001C97C(D_801AAD00);
        func_8001C97C(D_801AAD08);
    }
    ((Unkstruct_801202A0 *)param_1)->extE.kSC06_022_8017DBA4.unkAE = 0x2000;
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
}


void func_8017DCA4(s32 arg0) {
    s32 sp10;
    Unkstruct_8011DB30 *temp_v1;
    s32 var_s1;
    Unkstruct_801202A0 *var_s0;

    func_8017EFE0();
    if ((guess_TickWaitTimer(arg0) == 0) || (CAST_WIDTH(u16, arg0, 0x5E) == 0x22)) {
        CAST_WIDTH(u16, arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= ~1;
    } else if (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C & 1) {
        func_8012E9C0(arg0);
        ((Unkstruct_801202A0 *)arg0)->unk1C = 8;
        CAST_WIDTH(u16, arg0, 0x5E) = 0;
        CAST_SIGN(u16, arg0, 0x76) -= CAST_SIGN(u16, arg0, 0x60);
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= ~1;
        if (((Unkstruct_801202A0 *)arg0)->unk76 <= 0) {
            temp_v1 = func_80132EF4(arg0, 99);
            if (temp_v1 != 0) {
                temp_v1->unk8.i.hi.u += -0xB0;
            }
            for (var_s1 = 0; var_s1 < 8; var_s1++) {
                guess_SpawnActor(0x2F1, 0, arg0);
            }
            switch (((Unkstruct_801202A0 *)arg0)->unk70) {
                case 0:
                    (s32)guess_SpawnActor(0x27A, 0x8000, arg0);
                    break;
                case 1:
                    for (var_s1 = 0; var_s1 < 4; var_s1++) {
                        var_s0 = guess_SpawnActor(0x32, 1, arg0);
                        if (var_s0 != 0) {
                            func_8012B0B4(&sp10, rand() % 4096, 0x40);
                            var_s0->unk4.i.hi.u += sp10;
                            var_s0->unkC.i.hi.u += sp10 >> 16;
                            var_s0->unk8.i.hi.u -= 0x80;
                        }
                    }
                    break;
                case 2:
                    for (var_s1 = 0; var_s1 < 4; var_s1++) {
                        var_s0 = guess_SpawnActor(0x33, 1, arg0);
                        if (var_s0 != 0) {
                            func_8012B0B4(&sp10, rand() % 4096, 0x40);
                            var_s0->unk4.i.hi.u += sp10;
                            var_s0->unkC.i.hi.u += sp10 >> 16;
                            var_s0->unk8.i.hi.u -= 0x80;
                        }
                    }
                    break;
            }
            CAST_SIGN(u16, arg0, 2) += 1;
        } else {
            guess_RequestSound(0x9D8, 0);
        }
    }
}


/* func_8017DF28 (ov_SC06_022, 119 ins) — MATCH (match_one + rtu_match, S83 Fable, 2026-09-05).
 *
 * The 2-insn residual of every prior draft (`addiu $s2,$sp,0x10` in the jal's
 * delay slot vs the target's `bnez` slot) was NOT a cse / expand_block_move /
 * reorg wall.  It was sched1's REGISTER-BIRTH priority boost applied to the
 * call insn, and the trigger was the number of $v0 SETS in the function:
 *
 *   * sched.c:2469 birthing_insn_p — a SET of a live register with
 *     reg_n_sets[reg] == 1 is "birthing"; adjust_priority (sched.c:2507) then
 *     lifts its priority to max_priority (the 0x7f000001 entries in the
 *     `-dS` ready lists).  regclass.c:1791 reg_scan counts reg_n_sets for HARD
 *     regs too, so a function whose ONLY value-returning call is
 *     `obj = guess_AllocModelObject()` has reg_n_sets[$v0] == 1 and that call_insn's
 *     `(set (reg v0) (call ...))` is birthing.
 *   * The block-move destination pseudo P = fp+16 (mips.c:2350 copy_addr_to_reg;
 *     cse later re-uses it for both `&mtx` args — that part of the prior
 *     analysis was right, and is NOT the lever) is also birthing.  sched1 is a
 *     BACKWARD list scheduler; at T-3 the ready list is {P-def, call}: both at
 *     max priority → rank_for_schedule falls to the LUID tie-break
 *     (sched.c:2428) → the LATER insn (the call) is scheduled first = placed
 *     later → P-def lands ABOVE the jal.  reorg's backward search for the jal
 *     (set/needed built with include_delayed_effects=0) then takes it.
 *   * With ANY second $v0 set in the function the call's priority is the plain
 *     1 (as in the banked same-TU twin func_80180700, which has 3 $v0 sets and
 *     whose addiu sits in its beqz slot for exactly this reason): P-def wins
 *     the ready list, is placed right AFTER the call, and reorg's FORWARD search
 *     for the jal rejects it because mark_set_resources (reorg.c:542) marks
 *     every call_used reg — $sp INCLUDED (no `!fixed_regs` filter) — as set by
 *     the call, so an insn reading $sp cannot be pulled up into the call's
 *     slot.  The bnez's backward search takes it instead → target bytes.
 *
 * The lever is therefore: one more value-returning call.  libgte's real
 * prototype is `MATRIX *RotMatrixY(long, MATRIX *)`, so calling it through
 * its pointer-returning type is the faithful spelling; the TU's `void`
 * declaration is kept (cast at the use, §500-F).  Any of the six callees
 * cast to a value-returning type gives the same 119/119 (all measured).
 *
 * Measured inert before this (S71/S79, do not repeat): statement placement of
 * mptr, initialiser form, $18 pin, §194-K re-tie, §153 launder, §5a fence,
 * word-wise / per-field copy, copy below the call, §H diamond.
 */

#ifndef BFM_ENGINE_TYPES_H   /* standalone (match_one) only; inert in the TU */
typedef struct { s32 w[8]; } Blk20;
#endif

   /* 8 bytes, align 2 -> lwl/lwr copy */

void func_8017DF28(s32 param_1)
{
    Blk20 mtx;              /* sp+0x10 */
    VECTOR pos;       /* sp+0x30 */
    VECTOR *mptr;
    s32 obj;

    mtx = D_800AE620;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    mptr = (VECTOR *)&mtx;
    if (obj == 0) {
        guess_FreeActor((void *)param_1);
        return;
    }

    guess_InitModelObject(obj, (s32)D_801AAD08);

    *(SVECTOR *)(obj + 0x08) = *(SVECTOR *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x08);
    *(SVECTOR *)(obj + 0x10) = *(SVECTOR *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10);
    *(SVECTOR *)(obj + 0x18) = *(SVECTOR *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x18);
    *(s32 *)(obj + 0x04) = *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x04);
    *(u16 *)(obj + 0x2C) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u;

    ((Unkstruct_801202A0 *)param_1)->unkCC.val = obj;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x24) = (s32)D_801AAD00;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;

    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0xB0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    guess_UpdateActorModelMatrix(param_1);

    ((Unkstruct_801202A0 *)param_1)->extE.kSC06_022_8017DBA4.unkAE = 0x2000;

    pos.vy = -0xC0000;
    pos.vx = 0;
    pos.vz = -0x80000;

    /* libgte RotMatrixY returns MATRIX*: the value-returning call is the
     * second $v0 set that keeps sched1 from boosting the guess_AllocModelObject call
     * (see header).  The TU declares it void, so cast at the use. */
    ((void *(*)(s32, void *))RotMatrixY)(CAST_SIGN(s16, param_1, 0x62), mptr);
    ApplyMatrixLV((s32)mptr, (s32)&pos, param_1 + 0x10);

    guess_RequestSound(0x955, 0);
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 0x2) + 1;
}


extern s32 func_8012CC64(s32 a0, void *a1);

void func_8017E104(s32 param_1) {
    if (CAST_SIGN(s16, param_1, 0xA) >= 0x10) {
        func_8017E2B0(param_1);
        return;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += 0x30;
        if (*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) > 0x800) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0x800;
        }
        if ((func_8012CC64(param_1, D_80190F28) & 0x2000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        break;
    case 1:
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        break;
    case 2:
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) ^= 0x80000000;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) ^= 0x80000000;
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_022_8017DBA4.unkE0 == 0) {
            func_8017E2B0(param_1);
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)param_1)->unk34 += 1;
        break;
    }
}


#define SHARED_FN func_8017E2A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* func_8017E2B0 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x84)). */

void func_8017E2B0(void *arg0) {
    void *temp_a0;

    temp_a0 = CAST_SIGN(void *, (char *)arg0, 0xCC);
    if (temp_a0 != NULL) {
        guess_ZeroMemory(temp_a0, 0x84);
    }
    guess_FreeActor(arg0);
}

#define SHARED_FN func_8017E2F4
#define SHARED_SLOT D_80190F7C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017E330(s32 param_1)
{
    s32 p;

    p = *(s32 *)(param_1 + 0x20);
    func_8001CB6C((u8 *)p, (s32)&D_80190F30, 0x2E0, 0x100);

    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x4F;
    CAST_ALIAS(s16, p, 0x1A) = -0x8000;
    CAST_ALIAS(s16, p, 0x18) = -0x8000;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.u = 0x400;
    CAST_WIDTH(u32, p, 4) = CAST_WIDTH(u32, p, 4) | 0x50000000;

    guess_StartPairSequence(p, param_1 + 0x24, (s32)&D_80190F3C);

    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}

#define SHARED_FN func_8017E3C8
#include "../shared/ov/cls_994388c8ff5f.h"
#undef SHARED_FN

#define SHARED_FN func_8017E40C
#define SHARED_SLOT D_80190F84
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* Adapted from func_801858BC (src/ov_SC03_089/ov_SC03_089_jr_8017CA80.c:5884),
 * itself derived from the family exemplar func_80184294
 * (src/ov_SC06_032/ov_SC06_032_jr_80182890.c:3695, byte-matched — same
 * obj-init / field-spread family). func_8017E448 sits structurally between
 * the two: like the exemplar it uses the `p = (s16 *)(param_1 + 0xDC)`
 * pointer form for the mod-N +-C spread (not the seed's direct
 * param_1-offset form), and the exemplar's `*(s32*)(param_1+0x48)=0xC000`
 * / `*(s32*)(param_1+0x1C)=0x3C` / `rand()&mask` triad at 0xFE/0x100/0x102
 * constants — with its OWN spread constants, mod-16/+-0x18 (neither the
 * seed's mod-8/+-0x10 nor the exemplar's mod-12/+-0x18).
 *
 * IMPORTANT CORRECTION vs the wave slate's diff card (scratch:wave7b_slate.json
 * idx 10): the card's 10-site/53-token diff undercounts by at least 2 real
 * sites in the region it called unchanged (member_at < 56) — caught only by
 * compiling and diffing against the real .s, not by trusting the card:
 *   - the obj+0x1C/0x1A/0x18 field write is `r % 768 + 0x400`, NOT the
 *     seed's `r % 384 + 0x400` (confirmed by isolated cc1 probes of both
 *     divisors — 384 yields sra-6/sll-7, 768 yields the target's sra-7/sll-8);
 *   - the spread loop is mod-16/+-0x18 as above, not the seed's mod-8/+-0x10
 *     the doc comment on func_801858BC implied by analogy.
 * adds two blocks neither sibling has:
 *   - a func_8012B0B4(&stack8, (s16)(r%4096)+0x800, 0x60) call whose packed
 *     s32 result folds into param_1+0x6/+0xE (high/low half), immediately
 *     after the obj+0x12 = r%4096 store (same r%4096 value reused, no
 *     second rand() call — CSE of the single mod-4096 computation);
 *   - a mod-64 randomized decrement of param_1+0xA (`- 0x50 - rand()%64`)
 *     replacing the seed/exemplar's flat `- 0x19`;
 *   - a param_1+0x70 nonzero check gating a literal-0x40 triad store at
 *     p+0x20/0x21/0x22 (param_1+0xFC/0xFD/0xFE) — replacing the exemplar's
 *     table lookup — with the *(u32*)(param_1+0x100)=0x50000000 flag store
 *     appearing ONLY in the not-taken (==0) arm; the 3 byte stores are
 *     physically duplicated in both arms (no tail-merge), matching the .s.
 * guess_SetForwardVelocity's spread constant is -0x80000 (not -0xC0000 as in both
 * siblings) — the other lever-changed literal, read directly off the
 * target's lui hi16 (0xFFF80000).
 *
 * Declarations conformed to sibling canonical forms (grepped across the TU
 * family, all identical wherever declared — src/ov_SC06_022/*.c and the
 * exemplar above): guess_AllocModelObject/guess_FreeActorDuringSpawn/guess_InitModelObject/guess_UpdateActorModelMatrix/
 * guess_SetForwardVelocity forms copied verbatim from the seed; func_8012B0B4's form
 * copied from its ~30 verbatim call sites across the codebase (e.g.
 * src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4676-4677).
 */

void func_8017E448(s32 param_1) {

    s32 unused[2]; /* dead 8-byte local — frame padding (cookbook idiom 6) */
    u8 auStack_18[8];
    s32 obj;
    s16 raw;
    s32 r;
    s32 r2;
    s32 sgn;
    s32 v;
    s32 t;
    s16 *p;
    s32 q;
    s32 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObject(obj, 0);

    raw = rand();
    r = raw;
    *(u16 *)(obj + 0x2C) = *(u16 *)(obj + 0x2C) | 0x10;
    v = r % 768 + 0x400;
    *(s16 *)(obj + 0x1C) = v;
    *(s16 *)(obj + 0x1A) = v;
    *(s16 *)(obj + 0x18) = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    *(s16 *)(obj + 0x10) = sgn * (r % 128) - 0x300;
    *(s16 *)(obj + 0x12) = r % 4096;

    func_8012B0B4((unsigned int *)auStack_18, (s16)(r % 4096) + 0x800, 0x60);
    t = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + t;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + (t >> 16);

    r2 = rand();
    CAST_ALIAS(s16, param_1, 0xA) = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x50 - r2 % 64;

    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, -0x80000 - ((r % 8) << 16));
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x3C;

    ((Unkstruct_801202A0 *)param_1)->unkFE.h = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_022_8017E40C.unk100 = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_022_8017E40C.unk102 = rand() & 0x30;

    p = (s16 *)(param_1 + 0xDC);

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[4] = w;
    p[5] = 0;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[6] = w;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[8] = w;
    p[9] = 0;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[10] = w;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[12] = w;
    p[13] = 0;

    q = rand() % 16;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[14] = w;

    if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
        *((u8 *)p + 0x22) = 0x40;
        *((u8 *)p + 0x21) = 0x40;
        *((u8 *)p + 0x20) = 0x40;
        *(u32 *)((u8 *)p + 0x24) = 0x50000000;
    } else {
        *((u8 *)p + 0x22) = 0x40;
        *((u8 *)p + 0x21) = 0x40;
        *((u8 *)p + 0x20) = 0x40;
    }

    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
}

void func_8017E87C(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFE);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0x100);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + CAST_SIGN(u16, param_1, 0x102);

    if (func_8012CBF4(param_1) != 0 || guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80017274(param_1 + 0xDC, ((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    }
}

void func_8017E920(void *a0) {
    D_80191038[*(u16 *)((s32)a0 + 0x2)]();
    if (*(s32 *)((s32)a0 + 0xE0) != 0) {
        func_80128DB4(0, &D_801E1FA0);
        func_80128DB4(0, &D_801E1FA8);
    }
}


void func_8017E998(s32 param_1) {

    if (guess_InitActorModel(param_1, &D_80190F9C) == 0) {
        return;
    }
    if (func_8012E504(param_1, 0x302) == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_022_8017E920.unkE0 = 1;
        func_80128D60(0, &D_801E1FA0, &D_80190FD0);
        func_80128D60(0, &D_801E1FA8, &D_80191000);
        func_8001C97C(D_801ABA44);
        func_8001C97C(D_801ABA4C);
    }
    ((Unkstruct_801202A0 *)param_1)->unk58 = (s32)&D_80190F8C | 0x10000000 | 0x40000000;
    ((Unkstruct_801202A0 *)param_1)->extE.kSC06_022_8017E920.unkAE = 0x2000;
    ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
}


void func_8017EA6C(s32 p) {
    extern void func_8017EFE0();  // K&R: 0 of 1 args (P37 rung D t4_D2)
    Unkstruct_8011DB30 *obj;
    s32 i;
    s32 x;

    func_8017EFE0();
    if (guess_TickWaitTimer(p) == 0 || CAST_WIDTH(u16, p, 0x5E) == 0x22) {
        CAST_WIDTH(u16, p, 0x5E) = 0;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C &= 0xFFFE;
    } else if ((((Unkstruct_801202A0 *)p)->unk5C.h.unk5C & 1) != 0) {
        func_8012E9C0(p);
        ((Unkstruct_801202A0 *)p)->unk1C = 8;
        CAST_WIDTH(u16, p, 0x5E) = 0;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C &= 0xFFFE;
        ((Unkstruct_801202A0 *)p)->unk76 -= CAST_SIGN(u16, p, 0x60);
        guess_RequestSound(0x9D5, 0);
        if (((Unkstruct_801202A0 *)p)->unk76 > 0) {
            return;
        }
        x = CAST_SIGN(u16, p, 0xFE);
        ((Unkstruct_801202A0 *)p)->unkFE.h = x + 1;
        *(s32 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x24) =
            D_80191030[(s16)x];
        ((Unkstruct_801202A0 *)p)->unk76 = 5;
        if (((Unkstruct_801202A0 *)p)->unkFE.h < 2) {
            return;
        }
        ((Unkstruct_801202A0 *)p)->unk1C = 0x3C;
        CAST_SIGN(u16, p, 0x2) += 1;
        obj = func_80132EF4(p, 0x22);
        if (obj == 0) {
            return;
        }
        obj->unk34.i.lo.u = 0x7FF2;
        obj->unk8.i.hi.s -= 0x80;
        ((Unkstruct_800B5BD8 *)obj->unk20.val)->head.unk2C.u = 0xC004;
        obj->unk14.val.s = 0xFFFC0000;
        for (i = 0; i < 8; i++) {
            guess_SpawnActor(0x2F1, 1, p);
        }
    }
}


/* func_8017EBE8 (ov_SC06_022, ov_SC06_022_jr_8017BEBC) — match_one MATCH 252/252.
 *
 * Three levers, all byte-proven here (closeness 97 -> 9 -> 0 in three compiles):
 *
 *  1) THE ±d ARM PAIR MUST STORE FROM THE JOIN BLOCK, NOT FROM BOTH ARMS.
 *     Writing `if (rand()&1) *(s16*)(o+0xE)=v+d; else *(s16*)(o+0xE)=v-d;` leaves the `sh`
 *     at the bottom of each arm; cross_jump merges them (§193-C) so the arms LOOK right, but
 *     the merged `sh` then sits in the join block ALONE, ahead of the next statement's
 *     `lhu $v0,0xA($s2)`, and sched1 cannot hoist that load over a store it has a WAR on ->
 *     a load-delay `nop` and LENGTH-DRIFT +1. Assigning a temp in both arms and storing ONCE
 *     after the join puts the `sh` and the `lhu` in one basic block, where sched1 issues
 *     `lhu $v0,0xA` BEFORE `sh $v1,0xE` and fills the delay for free (idx 166-170).
 *
 *  2) EACH ±d SITE NEEDS ITS OWN TEMP (w1..w4). One shared `w` is one pseudo, so local-alloc
 *     gives it ONE hard reg for the whole function; the loop-2 0xE site legitimately needs
 *     $v1 (its live range overlaps the hoisted `lhu $v0,0xA` from lever 1), and that choice
 *     then infected the other three sites -> REGALLOC-PERM/$v1>$v0, 9 rows. Four distinct
 *     locals = four independent live ranges: $v0, $v0, $v0, $v1, exactly as the target.
 *
 *  3) `if (p->0xE0 != 0) {...} else guess_FreeActor(p);` — NOT the inverted spelling. The target
 *     puts the guess_FreeActor call LAST (`beqz $v0,.L8017EFA8` + a `j` over it), which is the
 *     else-arm layout; the == 0 spelling emits the call first.
 *
 * Field widths read straight off the loads (house style of this TU, cf. func_8017DCA4):
 * RMW-by-constant fields (0xA, 0xE in the tail, 0x2, 0x34) are `u16` -> lhu/addiu/sh;
 * a field read into a variable that lives across a call (0x6, 0xE in the loops) is `s16` -> lh.
 * `& ~0xF` (not `& 0xFFF0`) is what materialises `addiu $v1,$zero,-0x10` + `and`.
 *
 * Symbols re-checked against the .s relocation lines after MATCH (law 1c): 8 rand + 2
 * func_80132EF4 + 6 rand + guess_RequestSound/guess_TickWaitTimer/func_8012E8C4/guess_TickWaitTimer/
 * 2x guess_SpawnActor/guess_HideObjectModel/guess_FreeActor, in that order; both internal `j`s land on
 * the epilogue at +0x3C8 (§195-D — `j` destinations are masked by match_one).
 */

void func_8017EBE8(s32 p) {
    Unkstruct_8011DB30 *obj;
    s32 i;
    s16 n;
    s32 x;
    s32 y;
    s32 d;
    s32 v;
    s32 w1;
    s32 w2;
    s32 w3;
    s32 w4;
    Unkstruct_801202A0 *t;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        if (((Unkstruct_801202A0 *)p)->unk1C >= 0x1F) {
            n = rand() % 4;
            for (i = 0; i < n; i++) {
                obj = func_80132EF4(p, 0x23);
                if (obj != 0) {
                    x = rand();
                    y = rand();
                    obj->unk34.i.lo.u = ((x % 0x4000 + 0x2000) & ~0xF) | (y & 1);
                    obj->unk8.i.hi.u -= 0x70;
                    d = rand() % 80;
                    v = obj->unk4.i.hi.s;
                    if ((rand() & 1) != 0) {
                        w1 = v + d;
                    } else {
                        w1 = v - d;
                    }
                    obj->unk4.i.hi.u = w1;
                    d = rand() % 144;
                    v = obj->unkC.i.hi.s;
                    if ((rand() & 1) != 0) {
                        w2 = v + d;
                    } else {
                        w2 = v - d;
                    }
                    obj->unkC.i.hi.u = w2;
                }
            }
            n = rand() % 2;
            for (i = 0; i < n; i++) {
                obj = func_80132EF4(p, 0x22);
                if (obj != 0) {
                    obj->unk34.i.lo.u = rand() % 0x4000 + 0x2000;
                    d = rand() % 80;
                    v = obj->unk4.i.hi.s;
                    if ((rand() & 1) != 0) {
                        w3 = v + d;
                    } else {
                        w3 = v - d;
                    }
                    obj->unk4.i.hi.u = w3;
                    d = rand() % 144;
                    v = obj->unkC.i.hi.s;
                    if ((rand() & 1) != 0) {
                        w4 = v + d;
                    } else {
                        w4 = v - d;
                    }
                    obj->unkC.i.hi.u = w4;
                    obj->unk8.i.hi.u -= 0x80;
                    obj->unk14.val.s = (rand() % 3) * -0x10000;
                    *(u32 *)(obj->unk20.val + 4) |= 0x40000000;
                }
            }
            guess_RequestSound(0x9D6, 0);
        }
        if (guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk1C = 0x20;
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
    } else {
        func_8012E8C4((u8 *)p);
        if (guess_TickWaitTimer(p) != 0) {
            t = guess_SpawnActor(0x32, 1, p);
            if (t != 0) {
                t->unkC.i.hi.u += 0x30;
            }
            t = guess_SpawnActor(0x33, 1, p);
            if (t != 0) {
                t->unkC.i.hi.u -= 0x30;
            }
            if (((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_022_8017E920.unkE0 != 0) {
                CAST_SIGN(u16, p, 2) += 1;
                guess_HideObjectModel((u8 *)p);
                ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C = 0;
            } else {
                guess_FreeActor((void *)p);
            }
        }
    }
}


#define SHARED_FN func_8017EFD8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017EFE0(s32 arg0) {
    s32 i;
    u8 *p;
    u16 kind;
    s16 buf1[3];
    s16 buf2[3];

    i = 0;
    p = guess_g_ObjectTable;
    for (; i < 0x60; i++, p += 0x10C) {
        kind = ((Unkstruct_801202A0 *)p)->unk0;
        if (kind == 0x27A) {
            buf1[0] = ((Unkstruct_801202A0 *)p)->unk38.h.unk3A;
            buf1[1] = ((Unkstruct_801202A0 *)p)->unk38.h.unk3E;
            buf1[2] = ((Unkstruct_801202A0 *)p)->unk38.h.unk42;
            buf2[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            buf2[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            buf2[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
            if (func_80135A4C(*(s32 *)(arg0 + 0x20), *(s32 *)(arg0 + 0x58),
                              (s32 *)buf1, (s32)buf2) != 0) {
                ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = buf2[0];
                ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = buf2[1];
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = buf2[2];
            }
        }
    }
}

/* $v0 at exit: result of func_8017F30C or slti $v0, $v0, 0x401 at ov_SC06_022:0x8017F130 or addiu $v0, $v0, 0x6B96 at ov_SC06_022:0x8017F190; no byte-neutral return: `return 0;` moved `beqz v0,<func_8017F0D4+0xd8>` at +0x60, ov_SC06_022 objdump */
s32 func_8017F0D4(param_1)
    s32 param_1;
{
    s16 diff;
    s32 ptr;
    s32 prim;
    u16 *flg;

    (((Unkstruct_801202A0 *)param_1)->unk1C)++;
    if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
        func_8017F1C0(param_1);
    }
    diff = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff < 0x401) {
        if ((((Unkstruct_801202A0 *)param_1)->unk1C & 1) != 0) {
            ptr = (s32)func_80132EF4(param_1, 0x22);
            if (ptr != 0) {
                func_80129374(ptr, param_1);
                prim = ((Unkstruct_8011DB30 *)ptr)->unk20.val;
                ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk1A.u = 0x4000;
                ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk18.u = 0x4000;
            }
        }
        if (func_8017F30C(param_1) != 0) {
            D_80126B98 = 0xC;
            flg = &D_80126B96;
            *flg |= 0x4000;
        }
    }
}


void func_8017F1C0(s32 a0)
{
    u8 *s0;
    s32 s1;
    s32 s2;
    s32 s4;
    s32 s3;
    s32 v1;

    s3 = a0;
    s2 = 0x7FFFFFFF;
    s0 = guess_g_ObjectTable;
    s1 = 0;
    s4 = 0x2E5;

    do {
        if (((Unkstruct_801202A0 *)s0)->unk0 == s4) {
            v1 = func_8012BE54((s32)s0);
            if (v1 < s2) {
                s2 = v1;
            }
        }
        s0 += 0x10C;
        s1++;
    } while (s1 < 0x60);

    if (s2 <= 0x14400) {
        v1 = func_80047D3C(s2);
        guess_RequestSound(0x9D3, ((0x7F - v1 / 3) | 0x1000) & 0xFFFF);
        *(s16 *)(s3 + 0x102) = 1;
    } else {
        if (*(s16 *)(s3 + 0x102) != 0) {
            guess_RequestSound(4, 0x9D3);
            *(s16 *)(s3 + 0x102) = 0;
        }
    }
}

#define SHARED_FN func_8017F2D0
#define SHARED_SLOT D_80191058
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017F30C(s32 a0) {
    Vec4h_8017F30C p1;
    Vec4h_8017F30C p2;

    p1.vz = D_80191054;
    p2.vz = D_80191056;
    p1.vy = p2.vy = D_80191050;
    p1.vx = p2.vx = ((s16)D_8019104C) >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        return 1;
    }

    p1.vx = p2.vx = ((s16)D_8019104E) >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        return 1;
    }

    p1.vy = p2.vy = D_80191052;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        return 1;
    }

    p1.vx = p2.vx = ((s16)D_8019104C) >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        return 1;
    }
    return 0;
}

void func_8017F414(s32 param_1)
{
    s32 v0;
    s32 v1;
    s32 sp10[3];

    do { ((Unkstruct_801202A0 *)param_1)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    ((void (*)(s32))func_8001C2C4)(v0);

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0x400;

    ((void (*)(s32))guess_UpdateActorModelMatrix)(param_1);

    sp10[1] = 0;
    sp10[0] = 0;
    sp10[2] = 0xC0000;

    ((void (*)(s32, s32))guess_SetLocalVelocity)(param_1, (s32)sp10);

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)param_1)->unk58 = (u32)&D_80191048 | 0x40000000;

    func_8012AD50((void *)param_1);
}

    void func_8017F4B0(void) {
        KR_AS(s32, func_8017F0D4)();
    }

#define SHARED_FN func_8017F4D0
#define SHARED_SLOT D_80191070
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F50C
#define SHARED_SLOT D_80191060
#include "../shared/ov/alloc_model_script_unkFC.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017F588
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017F590
#include "../shared/ov/cls_971f591d878b.h"
#undef SHARED_FN

void func_8017F598(void *a0) {

    D_801910F0[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}


#include "common.h"

s32 func_8017F5F8(void *a0) {
    return *(s16 *)((s32)a0 + 0xfc) != 0;
}


#include "common.h"

void func_8017F604(s32 param_1) {
    s32 ret;

    ret = guess_InitActorModel(param_1, &D_80191088);
    if (ret == 0) {
        return;
    }

    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0xC8, 0x340);

    ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
    ((Unkstruct_801202A0 *)param_1)->unkB4 = -1;
    ((Unkstruct_801202A0 *)param_1)->extE.kSC06_022_8017F598.unkAE = -1;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    ((Unkstruct_801202A0 *)param_1)->unk75 = 0;

    guess_StartActorSequence(param_1, D_801910C8);

    ((Unkstruct_801202A0 *)param_1)->unk1C = 5;
}

void func_8017F684(s32 param_1)
{
    s32 iVar1;
    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C = iVar1;
    if (iVar1 == 0) {
        CAST_ALIAS(u16, param_1, 2) = ((Unkstruct_801202A0 *)param_1)->unk2 + 1;
        guess_g_PlayerPosX = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        guess_g_PlayerPosY = CAST_ALIAS(u16, param_1, 0xA) - 0x30;
        guess_g_PlayerPosZ = CAST_ALIAS(u16, param_1, 0xE);
        func_80178B18(param_1, &D_801910D0);
        guess_RequestSound(0xB01, 0);
    }
}


void func_8017F704(s32 arg0)
{

    s16 temp;

    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        temp = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s + 8;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = temp;
        if (temp >= -0x420) {
            ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
            guess_RequestSound(0xB02, 0);
        }
        break;
    case 1:
        temp = ((Unkstruct_801202A0 *)arg0)->unkFE.h + 0x40;
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = temp;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = (rsin(temp) >> 6) - 0x420;
        if (((Unkstruct_801202A0 *)arg0)->unkFE.h >= 0x400) {
            ((Unkstruct_801202A0 *)arg0)->unkFC.h = (u16)((Unkstruct_801202A0 *)arg0)->unkFC.h + 1;
            ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
        }
        break;
    }

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)(arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = ((Unkstruct_801202A0 *)arg0)->unk2 + 1;
    }
}


#define SHARED_FN func_8017F7FC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

s32 func_8017F804(s16 *a0) {
    s32 diff;
    diff = D_80126CB0 - a0[2];
    if (diff < 0) {
        diff = a0[2] - D_80126CB0;
    }
    return (u32)(diff - 0x3C1) < 0x3F;
}

s32 func_8017F830(s16 *a0) {
    s32 diff;
    diff = D_80126CB0 - a0[7];
    if (diff < 0) {
        diff = a0[7] - D_80126CB0;
    }
    return diff >= 0x440;
}





void func_8017F85C(void *a0) {
    s32 v0;

    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)((s32)a0);
        return;
    }

    func_8001C2C4(v0);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = (s32)D_80063548;

    switch (((Unkstruct_801202A0 *)a0)->unk70) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += D_801AD2DC[((Unkstruct_801202A0 *)a0)->unk70 * 4];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += D_801AD2DE[((Unkstruct_801202A0 *)a0)->unk70 * 4];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += D_801AD2E0[((Unkstruct_801202A0 *)a0)->unk70 * 4];
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x2000100;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x90;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)D_801AD394;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0x1040;
        ((Unkstruct_801202A0 *)a0)->unkCC.a = guess_SpawnActor(0x2F4, 1, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)guess_SpawnActor(0x2F4, 2, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkD4.p = guess_SpawnActor(0x2F4, 3, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)guess_SpawnActor(0x2F4, 4, (s32)a0);
        ((void (*)(s32))func_8017F9FC)((s32)a0);
        break;
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)guess_SpawnActor(0x2F9, ((Unkstruct_801202A0 *)a0)->unk70 - 1, (s32)a0);
        /* fallthrough */
    case 3:
    case 4:
        ((void (*)(void *))func_801800AC)((void *)a0);
        break;
    }
}

#define SHARED_FN func_8017F9FC
#include "../shared/multi/cls_7a07049ae88a.h"
#undef SHARED_FN

void func_8017FA1C(s32 arg0) {
    s32 temp;

    ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0;
    temp = ((Unkstruct_801202A0 *)arg0)->unk70;
    ((Unkstruct_801202A0 *)arg0)->unk1C = D_801AD2E2[temp * 4];
    if (((Unkstruct_801202A0 *)arg0)->unk70 == 0) {
        if (((Unkstruct_801202A0 *)arg0)->unkCC.val != 0) {
            func_801800CC(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }
        if (((Unkstruct_801202A0 *)arg0)->unkD0.val != 0) {
            func_801800CC(((Unkstruct_801202A0 *)arg0)->unkD0.val);
        }
        if (((Unkstruct_801202A0 *)arg0)->unkD4.p != 0) {
            func_801800CC(((Unkstruct_801202A0 *)arg0)->unkD4.p);
        }
        if (((Unkstruct_801202A0 *)arg0)->unkD8.val != 0) {
            func_801800CC(((Unkstruct_801202A0 *)arg0)->unkD8.val);
        }
        ((Unkstruct_801202A0 *)arg0)->unk58 = (s32)D_801AD318;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0x800;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_022_80180310.unk106 = 0;
        guess_RequestSound(0x94F, 0);
    }
    func_8012AD44((s32 *)arg0, 2);
}

void func_8017FAFC(s32 arg0) {
    s32 v;

    switch (((Unkstruct_801202A0 *)arg0)->unk70) {
    case 0:
        v = 0x1A;
        break;
    case 1:
        func_8013C9C4(&D_8018DA74);
        guess_RequestSound(0x950, 0);
        /* fall through */
    case 2:
        v = 0x6918;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_022_80180310.unkAE = v;
        v = 0x8000;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = v;
        v = 2;
        break;
    default:
        goto tail;
    }
    ((Unkstruct_801202A0 *)arg0)->unk1C = v;
tail:
    func_8012AD44((s32 *)arg0, 3);
}


#include "common.h"

/* ---- integration surface: host TU is src/ov_SC06_022/ov_SC06_022_jr_8017BEBC.c ----
 * guess_RequestSound : file-scope L58   extern void guess_RequestSound(s32 a0, s32 a1);      AGREES
 * guess_AllocRenderWorkRecord : file-scope L901  extern void guess_AllocRenderWorkRecord(s32 a0);              AGREES
 * func_8013C9C4 : file-scope L1301 extern void func_8013C9C4(void *a0);            AGREES
 * guess_TickWaitTimer : file-scope L3473 extern s32  guess_TickWaitTimer(s32 a0);              AGREES
 * guess_FreeActor : file-scope L3474 extern void guess_FreeActor(void *a0); (TU-canon) AGREES
 * func_8017FED0 : DEFINED L3604    void func_8017FED0(s32 a0)                      AGREES
 * func_80181418 : DEFINED L3748    void func_80181418(s32 arg0)                    AGREES
 * func_8001C924 : file-scope L4175 extern void func_8001C924(s32 a0, void *a1);    AGREES
 * func_80180680 : INCLUDE_ASM L3635 -- no decl in TU, free
 * func_80180CD0 : INCLUDE_ASM L3651 -- no decl in TU, free
 * D_801BCE84 / D_8018DA98 / D_801B174C : undeclared in TU, free
 */

void func_8017FB9C(s32 p) {
    void (*fp)(void);

    switch (((Unkstruct_801202A0 *)p)->unk70) {
    case 0:
        switch (((Unkstruct_801202A0 *)p)->unk34) {
        case 0:
            if (guess_TickWaitTimer(p) == 0) {
                return;
            }
            {
                /* $a1 pin (cookbook §17): local-alloc gives this block's three
                 * quantities (mask / base / loaded word) the order base,tmp,mask
                 * -> $v0,$v1,$a1, but the target order is tmp,mask,base ->
                 * $v0,$v1,$a1 on DIFFERENT qtys.  Seven source spellings
                 * (temp-hoist, double-load, u32* base, s32 mask, arg-hoist,
                 * split-store, g[1] form) all produced the SAME wrong permutation,
                 * so the shape is not the lever -- pinning the base is. */
                register s32 g __asm__("$5") = ((Unkstruct_801202A0 *)p)->unk20.p;  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
                *(u32 *)(g + 4) |= 0x80000000;
            }
            guess_AllocRenderWorkRecord((s32)&D_801BCE84);
            break;
        case 1:
            if (((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180310.unk106 != 2) {
                return;
            }
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                func_8017FED0(((Unkstruct_801202A0 *)p)->unkCC.val);
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                func_8017FED0(((Unkstruct_801202A0 *)p)->unkD0.val);
            }
            ((Unkstruct_801202A0 *)p)->unk1C = 0x20;
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
            guess_RequestSound(0x952, 0);
            return;
        case 2:
            if ((((Unkstruct_801202A0 *)p)->unk1C & 0xF) == 0) {
                func_8013C9C4(&D_8018DA98);
            }
            if ((CAST_SIGN(u16, p, 0x102) & 3) == 0) {
                guess_RequestSound(0x951, 0);
            }
            if (guess_TickWaitTimer(p) != 0) {
                if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                    guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
                }
                if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                    guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkD0.val);
                }
                if (((Unkstruct_801202A0 *)p)->unkD4.p != 0) {
                    guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkD4.p);
                }
                if (((Unkstruct_801202A0 *)p)->unkD8.val != 0) {
                    guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkD8.val);
                }
                if (((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val != 0) {
                    fp = *(void (**)(void))(((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val + 4);
                    if (fp != NULL) {
                        fp();
                    }
                }
                func_80180680(p);
                guess_FreeActor((void *)p);
                return;
            }
            if (((Unkstruct_801202A0 *)p)->unk1C != 0x18) {
                return;
            }
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xCC))->unk20.p + 4) |= 0x80000000;
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xD0))->unk20.p + 4) |= 0x80000000;
            }
            if (((Unkstruct_801202A0 *)p)->unkD4.p != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)p)->unkD4.p->unk20.p + 4) |= 0x80000000;
            }
            if (((Unkstruct_801202A0 *)p)->unkD8.val != 0) {
                *(u32 *)(((Unkstruct_801202A0 *)*(s32 *)(p + 0xD8))->unk20.val + 4) |= 0x80000000;
            }
            func_80181418(p);
            return;
        default:
            return;
        }
        break;
    case 1:
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk34 != 0) {
            return;
        }
        if (guess_TickWaitTimer(p) == 0) {
            return;
        }
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801B174C);
        if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
            func_80180CD0(((Unkstruct_801202A0 *)p)->unkCC.val);
        }
        break;
    default:
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
}

#define SHARED_FN func_8017FED0
#include "../shared/ov/cls_2bf292786f8a.h"
#undef SHARED_FN



/* Declarations matching this TU's existing spellings (law 2):
 * guess_RequestSound : file-scope L58   extern void guess_RequestSound(s32 a0, s32 a1);
 * guess_TickWaitTimer : file-scope L3473 extern s32  guess_TickWaitTimer(s32 a0);
 * func_801804BC : DEFINED in this TU, L4439: void func_801804BC(s32 a0, s32 a1, s32 a2, s32 a3);
 * func_80143640 / func_801437D8 : not declared in this TU; typed by cross-TU precedent
 *   (src/ov_SC07_007/ov_SC07_007_jr_8015B950.c:965-966): (s32,s32,s32,s32).
 * D_801AD3A4 / D_801AD3AC : not declared anywhere else; only ever used as a raw address
 *   (loaded into a register and passed through as an s32 arg) -- declared as a scalar and
 *   passed via &sym per law 4 (rawest form, cast at use site).
 */

void func_8017FEF8(s32 p) {

    s16 buf[4];
    u16 disc = ((Unkstruct_801202A0 *)p)->unk34;

    switch (disc) {
    case 0:
        if (((Unkstruct_801202A0 *)*(s32 *)(p + 0x64))->extD.kSC06_022_80180310.unk106 < 2) {
            if ((CAST_SIGN(u16, p, 0x102) & 3) == 0) {
                guess_RequestSound(0x951, 0);
            }
        }

        buf[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
        buf[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x30;
        buf[3] = 0x4001;
        if (((Unkstruct_801202A0 *)p)->unk70 == 1) {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + 0x88;
        } else {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x88;
        }

        func_801437D8(p + 0x102, (s32)buf, (s32)&D_801AD3A4, 0);
        func_80143640(p + 0x104, (s32)buf, (s32)&D_801AD3A4, 0);

        if (guess_TickWaitTimer(p) != 0) {
            (((Unkstruct_801202A0 *)p)->unk64->extD.kSC06_022_80180310.unk106)++;
            (((Unkstruct_801202A0 *)p)->unk34)++;
        }
        break;
    case 1: {
        s32 local[4];

        buf[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
        buf[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x30;
        buf[3] = 0x3001;
        if (((Unkstruct_801202A0 *)p)->unk70 == 1) {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + 0x88;
        } else {
            buf[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x88;
        }

        local[1] = 0xFFFC0000;
        local[2] = 0;
        local[0] = 0;
        local[3] = 3;
        func_801804BC(p + 0x104, (s32)buf, (s32)&D_801AD3AC, (s32)local);
        break;
    }
    }
}

#define SHARED_FN func_801800AC
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN



/* 8-byte-stride tables split by splat into four per-field labels.
 * D_801AD2DC[i*4] / D_801AD2DE[i*4] / D_801AD2E0[i*4] : u16 deltas
 * D_801AD2E2[i*4]                                     : s16 (sign-extended into 0x1C) */

void func_801800CC(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += D_801AD2DC[((Unkstruct_801202A0 *)a0)->unk70 * 4];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += D_801AD2DE[((Unkstruct_801202A0 *)a0)->unk70 * 4];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += D_801AD2E0[((Unkstruct_801202A0 *)a0)->unk70 * 4];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk28.val = 0x2000100;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x90;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk80.val = (s32)D_801AD394;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1040;

    switch (((Unkstruct_801202A0 *)a0)->unk70) {
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk78 = (s32)D_801AD360;
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD348;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        ((Unkstruct_801202A0 *)a0)->unk76 = 0x708;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801AD318[((Unkstruct_801202A0 *)a0)->unk70 * 0x10];
        if (((Unkstruct_801202A0 *)a0)->unk70 == 1) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0x800;
        }
        /* fallthrough */
    case 3:
    case 4:
        if (((Unkstruct_801202A0 *)a0)->unk70 == 4) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x800;
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C = D_801AD2E2[((Unkstruct_801202A0 *)a0)->unk70 * 4];
        if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
            if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
                func_801800CC(((Unkstruct_801202A0 *)a0)->unkCC.val);
            }
            if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
                func_801800CC(((Unkstruct_801202A0 *)a0)->unkD0.val);
            }
            if (((Unkstruct_801202A0 *)a0)->unkD4.val != 0) {
                func_801800CC(((Unkstruct_801202A0 *)a0)->unkD4.val);
            }
            if (((Unkstruct_801202A0 *)a0)->unkD8.val != 0) {
                func_801800CC(((Unkstruct_801202A0 *)a0)->unkD8.val);
            }
            ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_801AD318;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
            ((Unkstruct_801202A0 *)a0)->unk75 = 8;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_022_80180310.unk106 = 0;
            guess_RequestSound(0x94F, 0);
        }
        ((void (*)(s32, s32))func_8012AD44)(a0, 2);
        break;
    }
}

#define SHARED_FN func_80180310
#define SHARED_SLOT D_801AD3B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018034C(self)
s32 self;
{
    s32 a0;
    s32 s1;
    s32 v;

    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C &= 0xFFFE;
    ((Unkstruct_801202A0 *)self)->unkC1 = 1;
    *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x80) = (s32)D_801AD39C;
    a0 = (s32)((Unkstruct_801202A0 *)self)->unk78;
    ((Unkstruct_801202A0 *)self)->extD.kSC06_022_8018034C.unk100 = 8;
    if (a0 != 0) {
        s1 = (((Unkstruct_801202A0 *)self)->unk5C.h.unk60 * *(s16 *)(a0 + 0x30)) >> 12;
        if (s1 <= 0)
            s1 = 1;
    }
    if (((Unkstruct_801202A0 *)self)->unk76 != 0) {
        func_8016AA50(self, s1);
        v = CAST_SIGN(u16, self, 0x76) - s1;
        ((Unkstruct_801202A0 *)self)->unk76 = v;
        if ((s16)v < 0)
            ((Unkstruct_801202A0 *)self)->unk76 = 0;
        guess_RequestSound(0x9D4, 0);
        if (((Unkstruct_801202A0 *)self)->unk76 != 0)
            return;
    }
    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C = 0;
}

void func_80180424(s32 arg0) {

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_022_80180310.unk100 != 0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_022_80180310.unk100 = ((Unkstruct_801202A0 *)arg0)->extD.kSC06_022_80180310.unk100 - 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E = 0;
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x80) = (s32)D_801AD394;
        if (((Unkstruct_801202A0 *)arg0)->unk76 == 0) {
            func_8001C924(((Unkstruct_801202A0 *)arg0)->unk20.val, &D_801B1D64);
            ((Unkstruct_801202A0 *)arg0)->extE.kSC06_022_80180310.unkAE = -1;
            ((Unkstruct_801202A0 *)arg0)->unk1C = 0x20;
            ((void (*)(void *, s32))func_8012AD44)((void *)arg0, 0x4);
        }
    }
}

#define SHARED_FN func_801804BC
#include "../shared/ov/cls_767c00373fe6.h"
#undef SHARED_FN


void func_80180680(s32 param_1)
{
    s16 v[4];

    v[1] = 0x100;
    v[2] = 0;
    v[3] = 0;
    v[0] = 0;
    func_80180700(param_1, v, 0x32, 2);
    v[0] = -0xC0;
    func_80180700(param_1, v, 0x33, 3);
    v[0] = 0xC0;
    func_80180700(param_1, v, 0x33, 2);
}

void func_80180700(s32 a0, s16 *a1, s16 a2, s16 a3)
{
    s32 r;
    s32 t;
    Blk20 m;
    s32 out[3];
    Unkstruct_801202A0 *self;

    m = D_800AE620;
    self = guess_SpawnActor(a2, a3, a0);
    if (self != 0) {
        self->unk4.i.hi.s += *a1 + (rand() & 0x3F) - 0x1F;
        self->unk8.i.hi.s += a1[1] + (rand() & 0x3F) - 0x1F;
        self->unkC.i.hi.s += a1[2];
        RotMatrixY(a1[3], &m);
        ApplyMatrixLV((s32)&m, (s32)&D_801AD3CC, (s32)out);
        t = out[0];
        self->unk14.val = -0x100000;
        self->unk10.val = t;
        self->unk18.val = out[2];
    }
}



/* TU declarations adopted from src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c
 * (func_801801D8 @ L3514-3515, and the "integration surface" block @ L4270-4293
 *  that precedes func_80182074). */

/* D_801AD3F8: per-overlay pointer table, asm/ov_SC06_024/data/tail.data.s.
 * Indexed *4 (sll 2) then loaded as a 32-bit word and passed straight to
 * guess_AllocRenderWorkRecord(s32), so a raw s32 array is the rawest-form spelling (law 4). */

void func_80180838(void *a0)
{

    void *s0 = a0;
    s16 tmp;

    switch (((Unkstruct_801202A0 *)s0)->unk34) {
    case 0:
        if (guess_TickWaitTimer((s32)s0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)s0)->unk1C = 2;
        if (((Unkstruct_801202A0 *)s0)->unk70 == 0) {
            guess_AllocRenderWorkRecord(D_801AD3F8[((Unkstruct_801202A0 *)s0)->extD.kSC06_022_80180EA4.unk100]);
        }
        tmp = CAST_SIGN(u16, (s32)s0, 0x100) + 1;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_022_80180EA4.unk100 = tmp;
        if (tmp == 7) {
            ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        }
        return;
    case 1:
        if (((Unkstruct_801202A0 *)s0)->unk6C != 0) {
            if (((Unkstruct_801202A0 *)s0)->unk70 == 0) {
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u =
                    ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x64))->unk4.i.hi.u + 0x90;
            } else {
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u =
                    ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x64))->unk4.i.hi.u - 0x90;
            }
            ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u =
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk4.i.hi.u + 4;
            ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unk8.i.hi.u =
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x64))->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x6C))->unkC.i.hi.u =
                ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x64))->unkC.i.hi.u;
            func_80180CD0((s32)((Unkstruct_801202A0 *)s0)->unk6C);
        }
        ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        return;
    case 2:
        if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x64))->unk20.p + 0x4) < 0) {
            ((void (*)(s32))guess_FreeActor)((s32)s0);
        }
        return;
    }
}

#define SHARED_FN func_801809D4
#include "../shared/multi/cls_d46924f56257.h"
#undef SHARED_FN



/* ---- callees (TU canon: src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c L3514/3515) ---- */

/* same-TU INCLUDE_ASM neighbours -- no decl in the TU, free */

/* ---- data ---- */

/* 4-byte records: +0 = u16 delta, +2 = s16 flags/duration word */

void func_801809F4(s32 p) {

    extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");    /* canonical engine_core.h spelling; s32 view at use site */
    s32 vec[3];
    s32 out[2];
    s32 e;
    s32 r;

    e = ((Unkstruct_801202A0 *)p)->unkCC.val;

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        if (guess_TickWaitTimer(p) == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk100 = -1;
        ((Unkstruct_801202A0 *)p)->unkFE.h = 0;
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        break;

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, p, 0xFE);
        if (guess_TickWaitTimer(p) == 0) {
            break;
        }
        if (((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk100 >= 0 &&
            (D_801AD416[((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk100 * 2] & 0x8000) != 0) {
            if (((Unkstruct_801202A0 *)p)->unk70 == 5) {
                ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk102 = 0x20;
            } else {
                ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk102 = 0x70;
            }
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
            break;
        }
        ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk100 = CAST_SIGN(u16, p, 0x100) + 1;
        ((Unkstruct_801202A0 *)p)->unkFE.h = D_801AD414[((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk100 * 2];
        ((Unkstruct_801202A0 *)p)->unk1C = (u8)D_801AD416[((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk100 * 2];
        if (((Unkstruct_801202A0 *)p)->unk70 == 5) {
            ((Unkstruct_801202A0 *)p)->unkFE.h = -CAST_SIGN(u16, p, 0xFE);
        }
        break;

    case 2:
        vec[0] = aD80126B5C_w;
        vec[1] = D_80126B60 - 0x480000;
        vec[2] = D_80126B64;
        func_8012B77C(out, (s32)&((Unkstruct_801202A0 *)p)->unk64->unk4, vec);
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_022_80180EA4.unkE0 = out[0];
        func_80180F30(CAST_WIDTH(s16, p, 0xE0), (u16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x10), 0x20);
        func_80180F30(*(s16 *)(p + 0xE2), (u16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x20);
        if (((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk102 != 0) {
            ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk102 = ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk102 - 1;
        } else {
            func_80180FB4(p);
            r = ((Unkstruct_801202A0 *)p)->unkD0.val;
            if (r != 0) {
                ((Unkstruct_801202A0 *)r)->unk50.w.unk54 = 0x10;
            }
            ((Unkstruct_801202A0 *)p)->unk1C = 3;
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        }
        if (((Unkstruct_801202A0 *)e)->unk76 != 0) {
            break;
        }
        func_801810C0(p);
        if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
            ((void (*)(s32))guess_FreeActor)(((Unkstruct_801202A0 *)p)->unkD0.val);
        }
        ((void (*)(s32))guess_FreeActor)(p);
        return;

    case 3:
        if (guess_TickWaitTimer(p) == 0) {
            break;
        }
        r = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (r != 0) {
            ((Unkstruct_801202A0 *)r)->unk50.w.unk54 = 0;
        }
        ((Unkstruct_801202A0 *)p)->extD.kSC06_022_80180EA4.unk102 = 0xA0;
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 - 1;
        break;

    default:
        break;
    }

    func_80180EE0(p);
}

#define SHARED_FN func_80180CB0
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN
