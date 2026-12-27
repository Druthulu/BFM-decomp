#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_016.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017C8D0 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C8D0__t67f11bf2.h"

#define SHARED_FN func_8017D7B0
#include "../shared/ov/cls_79ff94814358.h"
#undef SHARED_FN

#define SHARED_FN func_8017D7D0
#define SHARED_SLOT D_80188930
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D80C
#define SHARED_SLOT func_8017DB0C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D850
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D874
#define SHARED_SLOT D_80188938
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D8B0
#define SHARED_SLOT func_80182BCC
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D8F4
#define SHARED_SLOT D_80188940
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D930
#define SHARED_SLOT func_8017DB34
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D970
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D9EC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA0C
#define SHARED_SLOT D_8018894C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DA48
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN


#include "common.h"

s32 func_8017DAC4(void) {
    s32 result = func_800167F0(4);
    if ((result & 0xFFFF) == 0) {
        return 0;
    }
    ((void (*)(s32))func_8002931C)(0x3930000);
    func_80029514(0x578);
    func_8002AED0();
    return 1;
}

#define SHARED_FN func_8017DB0C
#define SHARED_SLOT D_80188958
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DB34
#define SHARED_SLOT D_80188964
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017DB5C(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DBF8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DBF8(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017DBF8
#define SHARED_SLOT D_80188970
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Blk8_80126940_8017DC34 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017DC34(s32 a0) {
    Blk8_80126940_8017DC34 sp10;
    s32 lim;
    s32 r;

    sp10 = guess_g_CameraFollowPos;
    sp10.vy = -0x280;
    if (sp10.vx < -0x80) {
        sp10.vx = -0x80;
    }
    if (sp10.vx >= 0x81) {
        sp10.vx = 0x80;
    }
    r = func_8012E544(0x2D8);
    lim = -0x110;
    if (r != 0 && ((Unkstruct_801202A0 *)r)->blkDC.f.unkDC.val == 1) {
        lim = 0x160;
    }
    if (sp10.vz < lim) {
        sp10.vz = lim;
    }
    if (sp10.vz >= 0x241) {
        sp10.vz = 0x240;
    }
    func_8017DD14(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DD14
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


















s32 func_8017DEAC(s32 arg0)
{
  s32 ret;
 ret = 0x6E; if (0x578 > arg0) { ret = 0x8B;
  }
  else
  {
  }
  return ret;
}

void func_8017DEC4(void *a0) {

    D_801889F4[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}


s32 func_8017DF24(s32 arg0)
{
    u16 v1 = *(u16 *)(arg0 + 0x34);
    s32 v0;

    switch (v1) {
    case 0:
        v0 = *(u16 *)(arg0 + 0xFC) + 0x40;
        *(u16 *)(arg0 + 0xFC) = v0;
        if ((s16)(u16)v0 >= 0x400) {
            *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
        }
        v0 = rcos(*(s16 *)(arg0 + 0xFC));
        *(s32 *)(arg0 + 8) = *(s32 *)(arg0 + 8) - ((0x1000 - v0) << 7);
        break;
    case 1:
        if (D_80126B60 != *(s32 *)(arg0 + 0xDC)) {
            *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) - 8;
        }
        break;
    }
    *(s32 *)(arg0 + 0xDC) = D_80126B60;
    return 0;
}

void func_8017DFFC(void *a0) {

    if (guess_InitActorModel((s32)a0, (s32)D_801889AC) != 0) {
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0x168);
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = -1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_016_8017DEC4.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        guess_StartActorSequence((s32 *)a0, (s32)D_801889EC);
    }
}

void func_8017E074(s32 a0)
{
    s32 v0;
    v0 = func_8012BE54(a0);
    if (v0 < 0x6401) {
        v0 = func_80181B50();
        if (v0 == 1) {
            func_80178B18(a0, &D_80188974);
            *(s16 *)(a0 + 2) = 2;
        }
    }
}

#define SHARED_FN func_8017E0D4
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

void func_8017E114(s32 arg0)
{
    s32 v0;
    func_8017EEFC(arg0, 3, (s32)D_80188A04, &D_801947F4);
    CAST_ALIAS(s32, arg0, 0x1C) = D_80188A12;
    v0 = D_80188A06;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.lo = 0;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = v0;
    guess_RequestSound(0x97D, 0);
    guess_RequestSound(0xA90, 0);
    func_8017F5B4(arg0, arg0);
}

void func_8017E190(s32 arg0)
{
    func_8017EEFC(arg0, 4, 0, &D_801947F4);
    *(s32 *)(arg0 + 0x1C) = D_80188A14;
}


#include "common.h"

void func_8017E1D8(s32 arg0)
{
    s16 ret;
    s32 v1;

    func_8017EEFC(arg0, 5, 0, &D_801963EC);
    CAST_ALIAS(s16, arg0, 0x34) = 0;
    D_8019F6FC = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C = D_80188A16;
    ret = func_8017EEB4(arg0);
    D_8019F704 = ret;
    v1 = (ret == 0) ? 1 : -1;
    D_8019F700 = v1;
    guess_RequestSound(0x97E, 0);
    guess_RequestSound(0xA92, 0);
    ((Unkstruct_801202A0 *)arg0)->unk84 = 0;
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E26C(s32 arg0) {
    s32 pad[2];
    s32 s0;
    s32 *ptr;
    s32 s1;
    s32 v0;
    s32 v1;
    s32 a0;
    s32 a1;

    s0 = arg0;
    ptr = &guess_g_PlayerActor;

    v0 = CAST_SIGN(u16, s0, 0x84);
    ((Unkstruct_801202A0 *)s0)->unk84 = v0 + 1;
    if ((s16)(v0 + 1) == 0x1E) {
        guess_RequestSound(0x97F, 0);
    }

    v1 = ((Unkstruct_801202A0 *)s0)->unk34;
    switch (v1) {
    case 0:
        v0 = *(u16 *)&D_8019F6FC + 1;
        D_8019F6FC = v0;
        if ((s16)v0 < D_80188A22[0]) {
            break;
        }
        ((Unkstruct_801202A0 *)s0)->unk34 = 1;
        D_8019F6FC = 0x10;
        break;
    case 1:
        s1 = func_8017EEB4(s0);
        a0 = func_80013328(s0 + 4, (s32)(ptr + 1));
        if (a0 < 0) {
            a0 = 0x80;
            v1 = 0x60000;
        } else if (a0 >= 0x181) {
            a0 = 0x180;
            v1 = 0x60000;
        } else {
            v1 = 0x60000;
        }
        v1 = v1 / a0;
        a1 = v1 * 1303;
        a0 = a1 / 16;
        if (s1 != 0) {
            a0 = -a0;
        }
        v0 = D_8019F704;
        if (s1 == v0) {
            v1 = D_8019F700;
            D_8019F6FC = 4;
            v0 = v1 + a0;
            D_8019F700 = v0;
            if (s1 == 0) {
                if (a1 < v0) {
                    D_8019F700 = a1;
                }
            } else {
                v1 = -a1;
                if (v0 < v1) {
                    D_8019F700 = v1;
                }
            }
        } else {
            v0 = *(u16 *)&D_8019F6FC - 1;
            D_8019F6FC = v0;
            if ((s16)v0 <= 0) {
                D_8019F704 = (s16)s1;
            }
        }
        a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v1 = D_8019F702;
        v0 = *(u16 *)(a0 + 0x12);
        *(u16 *)(a0 + 0x12) = v0 + v1;
        break;
    }

    if (guess_TickWaitTimer(s0)) {
        func_8017E4AC(s0);
    }
}


#include "common.h"

void func_8017E4AC(s32 a0)
{
    func_8017EEFC(a0, 6, 0, &D_801963EC);
    ((Unkstruct_801202A0 *)a0)->unk1C = D_80188A18;
    guess_RequestSound(4, 0x97E);
}


#include "common.h"

void func_8017E4FC(s32 arg0)
{
    func_8017EEFC(arg0, 7, 0, &D_80195E24);
    D_8019F708 = 0;
    D_8019F710 = D_80188A1A;
    guess_RequestSound(0xA97, 0);
}


#include "common.h"

/* callees, spelled per card decl_prior */

/* globals (overlay-local; no TU decl found, typed by observed load/store width) */

void func_8017E54C(s32 a0)
{
    s32 dmg;
    s32 flag;

    func_8012E9C0(a0);

    dmg = ((s32)((Unkstruct_801202A0 *)a0)->unk5C.h.unk60 * (s32)*(s16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x30)) >> 12;
    if (dmg <= 0) {
        dmg = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk76 = CAST_SIGN(u16, a0, 0x76) - dmg;

    if (((Unkstruct_801202A0 *)a0)->extF.kSC06_016_8017EC50.unkC8 != 0) {
        func_8002A520((void *)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->extF.kSC06_016_8017EC50.unkC9 != 0) {
        func_8002A790((void *)a0);
    }

    if (((Unkstruct_801202A0 *)a0)->unk76 <= 0) {
        /* short / "died" path */
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk62 + 0x800) & 0xFFF;
        guess_UpdateActorModelMatrix(a0);
        func_8017EBB8((void *)a0);
    } else {
        /* long / "still alive" path */
        if (D_8019F720 == 0) {
            D_8019F720 = 0xF;
            guess_RequestSound(0xA95, 0);
        }

        if ((CAST_SIGN(u16, a0, 0x2) & 0xFFFF) != 8) {
            D_8019F718 = CAST_SIGN(u16, a0, 0x2);
        }

        func_8017EEFC(a0, 8, 0, (s32)&D_80196974);

        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 0xFFFE;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk62 + 0x800) & 0xFFF;
        guess_SpawnActorType1C(a0, 0);

        ((Unkstruct_801202A0 *)a0)->unkC1 = 1;

        ((Unkstruct_801202A0 *)a0)->unk1C = D_80188A1C;
        flag = (u8)((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E;

        if (flag != 0 && (flag < 5 || flag == 8)) {
            D_8019F70C += 1;
        } else {
            D_8019F70C += 4;
        }

        if (D_8019F70C >= 4) {
            func_8017F13C((void *)a0);
        }
    }
}


#include "common.h"

void func_8017E710(s32 a0)
{
    s32 iVar2;
    s32 bVar1;

    if (D_8019F720 != 0) {
        D_8019F720 = D_8019F720 - 1;
    }
    iVar2 = guess_TickWaitTimer(a0);
    if (iVar2 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        bVar1 = D_8019F70C < 4;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        if (!bVar1) {
            func_8017E7D0(a0);
        } else {
            if (D_8019F718 == 7) {
                func_8017EEFC(a0, 7, 0, (s32)&D_80195E24);
                guess_RequestSound(0xA97, 0);
            } else {
                func_8017EB8C((void *)a0);
            }
        }
    }
}

void func_8017E7D0(s32 a0)
{
    s32 p;
    s32 ret;

    func_8017EEFC(a0, 9, 0, &D_80195614);
    ((Unkstruct_801202A0 *)a0)->unk1C = (s16)D_80188A2A[0];
    ret = func_8012B8A4((s16 *)a0);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ret;
    guess_UpdateActorModelMatrix(a0);
    func_8012B200((u8 *)a0);
    guess_SetLocalVelocity(a0, (s32)&D_80188A2A[3]);

    D_8019F70C = 0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -D_80188A34 / ((s16)D_80188A2A[0] / 2);
}

void func_8017E8A8(s32 a0) {
    D_8019F70C = 0;
    D_8019F708 = D_8019F708 + 1;
    func_8017EEFC(a0, 10, 0, (s32)&D_80194FFC);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x18;
    guess_SpawnActorNoArg(0x2FD, a0);
}

void func_8017E910(s32 arg0) {
    func_8017EEFC(arg0, 0xB, 0, &D_80195614);
    *(s32 *)(arg0 + 0x1C) = 0x10;
    func_8017ECE0(arg0);
    func_8017EDA0(arg0);
    guess_RequestSound(0x981, 0);
}

void func_8017E96C(s32 arg0) {
    s32 v0;

    func_8017EEFC(arg0, 0xC, 0, 0);
    v0 = D_80188A22[D_8019F708];
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C = v0;
    guess_HideObjectModel((u8 *)arg0);
}


#include "common.h"

void func_8017E9CC(s32 arg0) {
    s32 v0;

    func_8017EEFC(arg0, 0xD, 0, &D_80195614);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x11;

    if (D_8019F708 == 1) {

        v0 = ((s16)guess_g_PlayerPosX < 1) ? 2 : 0;
        if ((s16)guess_g_PlayerPosZ < 0x218) {
            v0 = v0 + 1;
        }
        D_8019F7B0 = (s16)v0;
        guess_SetObjectPosAndYaw(arg0, (s32)(D_80188B74 + (v0 << 3)));
    } else {
        v0 = D_8019F7B0 * 3 + rand() % 3;
        v0 = D_80188B94[v0];
        guess_SetObjectPosAndYaw(arg0, (s32)(D_80188B74 + (v0 << 3)));
    }
    guess_UpdateActorModelMatrix(arg0);
    func_8017ECE0(arg0);
    guess_RequestSound(0xA94, 0);
}

void func_8017EAE4(s32 arg0) {
    s32 r;
    func_8017EEFC(arg0, 0xE, 0, (s32)D_80194FFC);
    r = D_8019F708;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x18;
    guess_SpawnActor(0x2FF, r - 1, arg0);
}

void func_8017EB3C(s32 a0) {
    func_8017EEFC(a0, 0xF, 0, &D_80193CE4);
    D_8019F714 = D_80188A2A[D_8019F708];
}

void func_8017EB8C(void *arg0) {
    func_8017EEFC((s32)arg0, 0xF, 0, &D_80193CE4);
}

void func_8017EBB8(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v0 = 0x800;
    func_8002A04C(s0);
    func_8017EEFC(s0, 0x10, 0, (s32)&D_80196974);
    ((Unkstruct_801202A0 *)s0)->unk1C = 0;
    ((Unkstruct_801202A0 *)s0)->unk34 = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E = 0;
    ((Unkstruct_801202A0 *)s0)->unkC1 = 0;
    ((Unkstruct_801202A0 *)s0)->unk76 = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = v0;
    guess_RequestSound(0xA96, 0);
    func_80029514(0x578);
    func_800D0C48(1);
    func_80178BF8();
    func_801746A4();
    func_80178CBC(s0, &D_80188BFC);
}

void func_8017EC50(void *a0) {
    D_80188CF4[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val == 1) {
            func_8017EE78();
            if (D_8019F720 != 0) {
                D_8019F720 = D_8019F720 - 1;
            }
        }
    }
}


void func_8017ECE0(s32 arg0) {
    s32 sp1C;
    s32 i;
    s32 var_s0;
    s32 a;
    s32 b;
    s32 tmp;

    for (i = 0; i < 8; i++) {
        sp1C = func_80132EF4(arg0, 0x22);
        if (sp1C == 0) {
            break;
        }
        tmp = ((Unkstruct_8011DB30 *)sp1C)->unk20.val;
        if (tmp != 0) {
            ((Unkstruct_800B5BD8 *)tmp)->head.unk2C.u = 0xC040;
        }
        var_s0 = i * 0x200;
        a = rsin(var_s0);
        b = rcos(var_s0);
        ((Unkstruct_8011DB30 *)sp1C)->unk34.i.lo.u = 0x2001;
        ((Unkstruct_8011DB30 *)sp1C)->unk14.val.s = -0x80000;
        CAST_WIDTH(s32, sp1C, 4) += a * 0x200;
        CAST_WIDTH(s32, sp1C, 0xC) += b * 0x200;
    }
}


void func_8017EDA0(s32 arg0) {
    s32 sp1C;
    s32 i;
    s32 var_s0;
    s32 a;
    s32 b;
    s32 tmp;

    for (i = 0; i < 0x20; i++) {
        sp1C = func_80132EF4(arg0, 0x22);
        if (sp1C == 0) {
            break;
        }
        tmp = ((Unkstruct_8011DB30 *)sp1C)->unk20.val;
        if (tmp != 0) {
            ((Unkstruct_800B5BD8 *)tmp)->head.unk2C.u = 0xC040;
        }
        var_s0 = i * 0x80;
        a = rsin(var_s0);
        b = rcos(var_s0);
        ((Unkstruct_8011DB30 *)sp1C)->unk34.i.lo.u = 0x2002;
        CAST_WIDTH(s32, sp1C, 0x10) = a * 112;
        CAST_WIDTH(s32, sp1C, 0x18) = b * 112;
        CAST_WIDTH(s32, sp1C, 4) += a * 256;
        CAST_WIDTH(s32, sp1C, 0xC) += b * 256;
    }
}

void func_8017EE78(void) {
    if (D_80126D50 == 0 && (s16)guess_g_PlayerPosZ < 0x80) {
        guess_g_PlayerPosZ = 0x80;
    }
}


#include "common.h"

s32 func_8017EEB4(s32 arg0)
{
    s32 dist;
    s32 val;
    s16 delta;

    dist = func_8012B8A4((s16 *)arg0);
    val = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    delta = CAST_SIGN(s16, val, 0x12);
    return ((dist - delta) & 0xFFF) >= 0x800;
}

void func_8017EEFC(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 s0 = param_1;
    s32 s2 = param_2;
    s32 s1 = param_4;
    s32 v1;

    ((Unkstruct_801202A0 *)s0)->unk2 = s2;
    if (param_3 != 0) {
        guess_SetObjectPosAndYaw(param_1, param_3);
    }
    if (s1 != 0) {
        guess_StartActorSequence((s32 *)s0, s1);
    }
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(u16, v1, 0x1C) = 0x1000;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1000;
    guess_ShowObjectModel((u8 *)s0);
    if (D_80188D38[s2] != 0) {
        func_8017F124((void *)s0);
    } else {
        func_8017F13C((void *)s0);
    }
}


#include "common.h"

/* decl_prior: no "tu" row for either callee -> fleet-dominant spelling,
 * which is also the spelling used by the sibling TUs of this overlay
 * (ov_SC06_016_jr_80135A4C.c:424-425). */
/* decl_prior: tu row -> authoritative spelling for this TU
 * (ov_SC06_016_jr_8017C8D0.c:906). */

/* No TU declarations exist for these globals; rawest form per law 4.
 *   D_8019F8BC : 5 * 16 u16 RGB555 entries (0x50 halfwords) -- the live CLUT
 *   D_80188DEC : 5 pointers to 16-entry u16 source palettes
 *   D_80188E00 : the word immediately after that pointer table (0x14 bytes) */

void func_8017EFBC(u8 *a0, s32 a1) {
    if (a1 <= 0) {
        guess_HideObjectModel(a0);
    } else if (a1 >= 0x1000) {
        /* Block-scoped locals: the two arms hold DISTINCT pseudos in the
         * target (arm1 runs on $a3/$a2/$a1/$a0/$v1, arm2 on $t2/$t1/$a3/$a2),
         * which a single function-scope set can never produce. */
        s32 i, j;
        u16 *dst;
        u16 *src;
        u16 *p;
        u16 **table;
        guess_ShowObjectModel(a0);
        /* i FIRST in the comma-expr: the target's outer preheader emits
         * `addu $t0,$zero,$zero` above the two la pairs (190-A strata). */
        for (i = 0, dst = D_8019F8BC, table = D_80188DEC; i < 5; i++) {
            for (j = 0, p = dst, src = *table; j < 0x10; j++) {
                *p = *src;
                src++;
                p++;
            }
            dst += 0x10;
            table++;
        }
    } else {
        /* Register pins: arm2's six loop pseudos all tie on
         * global.c:allocno_compare priority, and the surviving order is
         * strictly "reverse emission", which cannot produce the target's
         * j=$a1 / p=$a3 / src=$a2 with j emitted first. Pin them. */
        s32 i;      /* $t0 */
        s32 j;      /* $a1 */
        register u16 *dst __asm__("$10");  /* $t2 */  // !FAKE: pin $10 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        register u16 *src __asm__("$6");   /* $a2 */  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        register u16 *p __asm__("$7");     /* $a3 */  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        register u16 **table __asm__("$9");/* $t1 */  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        guess_ShowObjectModel(a0);
        for (i = 0, dst = D_8019F8BC, table = D_80188DEC; i < 5; i++) {
            for (j = 0, p = dst, src = *table; j < 0x10; j++) {
                u16 pix = *src;
                u32 r, g, b;

                r = pix & 0x1F;
                g = (pix >> 5) & 0x1F;
                b = (pix >> 10) & 0x1F;
                src++;

                /* The <<5 / <<10 must ride INSIDE each channel statement:
                 * folding them into the final or-tree lets local_alloc
                 * coalesce g's srl into g's own register (srl $v1,$v1,7)
                 * instead of the target's srl $v0,$v1,7 ; andi $v1,$v0. */
                r = ((r * a1) >> 12) & 0x1F;
                g = (((g * a1) >> 12) & 0x1F) << 5;
                b = (((b * a1) >> 12) & 0x1F) << 10;
                *p = b | g | r;
                p++;
            }
            dst += 0x10;
            table++;
        }
    }
    guess_AllocRenderWorkRecord((s32)&D_80188E00);
}


void func_8017F124(void *a0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_016_8017EC50.unkAE = 0x6000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C |= 0x8800;
    }


void func_8017F13C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_016_8017EC50.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C |= 0x8800;
    }


#include "common.h"

/* func_8017F154 -- fresh crack, structurally identical to the banked twin
 * ov_SC04_011:func_80188094 (skeleton similarity 1.0).  Symbol map:
 *   D_800AE620 -> D_800AE620   (the 0x20-byte MATRIX template, shared)
 *   D_801ED9A0 -> D_8019E290   D_801ED994 -> D_8019E28C   D_801ED9A4 -> D_8019E294
 *   D_801EFE60 -> D_8019F95C   D_801EFE64 -> D_8019F960   D_801EFEA4 -> D_8019F9A0
 *   func_8018E6EC -> func_80184438   func_8018E82C -> func_80184578
 *
 * Callee decls copied VERBATIM from the destination TU
 * (src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c):
 *   guess_InitObjectKind6  L1816     guess_BuildCircle12Points  L1565     rand           L956
 *   RotMatrixZ     L4930     ApplyMatrixSV  L169      func_80184578  L4651
 *   func_80184438  definition L4579 (void (void))
 * Every DATA symbol is reached through an __asm__ label ALIAS so this
 * function's private struct types can never collide with the TU's own
 * file-scope/block-scope spellings (D_800AE620 already has two mutually
 * incompatible block-scope decls at L4490 and L4952).  Same assembler
 * symbol, zero declaration surface. */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F154(s32 arg0) {
                    /* align 1 -> ulw/usw (lwl/lwr) */
      /* 0x20, align 4 */
         /* 8, align 2 */

    extern CVECTOR D_8019E28C;
    extern u8 D_8019F95C[];

    M32_8017F154 m;     /* sp+0x10 */
    SV_8017F154 sv;     /* sp+0x30 */
    CVECTOR blk;    /* sp+0x38 */
    s32 f;

    m = D_800AE620;
    blk = D_8019E290;
    f = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.u & 1;
    guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, &D_8019F95C[f << 6]);
    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk4.u |= 0x50000000;
    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk2C.u = 0xC040;
    if (f == 0) {
        guess_BuildCircle12Points(&D_8019F95C[0], 0x80);
        *(CVECTOR *)&D_8019F95C[0] = D_8019E28C;
        D_8019F960 = D_8019E28C;
        func_80184438();
        func_80184578((void *)0, &blk, -8);
    } else {
        guess_BuildCircle12Points(&D_8019F95C[0x40], 0x10);
        *(CVECTOR *)&D_8019F95C[0x40] = D_8019E294;
        D_8019F9A0 = D_8019E28C;
        RotMatrixZ(rand() & 0xFFF, &m);
        sv.unk0.v1.unk0 = 0xC0;
        sv.unk0.v1.unk4 = 0;
        sv.unk0.v1.unk2 = 0;
        ApplyMatrixSV(&m, &sv, &sv);
        ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u += sv.unk0.v1.unk0;
        ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u += sv.unk0.v1.unk2;
        ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u += sv.unk0.v1.unk4;
        ((Unkstruct_8011DB30 *)arg0)->unk10.val.s = -((s32)(s16)sv.unk0.v1.unk0 << 12);
        ((Unkstruct_8011DB30 *)arg0)->unk14.val.s = -((s32)(s16)sv.unk0.v1.unk2 << 12);
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk18.s = 0;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk1A.s = 0;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0xC;
    }
    ((Unkstruct_8011DB30 *)arg0)->unk2.u += 1;
}


#include "common.h"

void func_8017F3B8(s32 a0)
{
    s32 sub = ((Unkstruct_8011DB30 *)a0)->unk30.val.s;

    if ((((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u & 1) == 0) {
        s32 v1 = *(u16 *)(sub + 0x2);

        if (v1 == 3) {
            func_8017F5FC(a0);
            func_801845E8(a0 + 4);
            v1 = *(u16 *)(sub + 0x2);
        }
        if (v1 != 4) {
            extern u8 D_8019F95C;
            u8 *p = &D_8019F95E;
            s32 c = *p;
            s32 cc = c & 0xFF;

            if (cc < 0xFF) {
                s32 n = cc + 5;
                u8 w = n;
                if (n >= 0x100) {
                    w = 0xFF;
                }
                D_8019F95C = w;
                *p = c + 1;
                D_8019F95D = D_8019F95D + 2;
            }
            if (*(u16 *)(sub + 0x2) == 3) {
                s16 out[4];
                u8 *r;

                ((Unkstruct_8011DB30 *)a0)->unk1C.s = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
                if ((((Unkstruct_8011DB30 *)a0)->unk1C.s & 1) == 0) {
                    out[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
                    out[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
                    out[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
                    r = func_801290DC(0x62, (u8 *)out);
                    if (r != 0) {
                        *(s16 *)(r + 0x2C) = 1;
                    }
                } else {
                    func_80184660(rand() & 0xFF0, 0x40);
                }
            }
            func_80184804();
            return;
        }
    } else {
        s16 h = *(s16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x18);
        s32 t;

        if (h < 0x1000) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = h + 0x400;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0x400;
        }
        guess_AddVelocityToPos((Unkstruct_801202A0 *)a0);
        t = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        if (t != 0) {
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = t - 1;
            return;
        }
    }
    ((Unkstruct_8011DB30 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
}

#define SHARED_FN func_8017F578
#define SHARED_SLOT D_80188E60
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F5B4(int a0, int a1)
{
    int v0;
    v0 = func_80132EF4(a0, 0x62);
    if (v0 != 0) {
        CAST_WIDTH(int, v0, 0x34) = a0;
        ((Unkstruct_8011DB30 *)v0)->unk30.val.s = a1;
    }
}

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_8017F5FC(s32 param_1)
{
    s16 v[4];
    u16 out[4];
    s32 p = CAST_WIDTH(s32, param_1, 0x34);

    v[0] = 0;
    v[1] = -0x40;
    v[2] = -0x28;
    SetRotMatrix((void *)(*(s32 *)(p + 0x20) + 0x34));
    SetTransMatrix((void *)(*(s32 *)(p + 0x20) + 0x34));
    RotTransSV(v, v, out);
    ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u = v[0];
    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u = v[1];
    ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u = v[2];
}


#define SHARED_FN func_8017F68C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

/* 8-byte, 2-aligned vector: alignment < 4 is what makes gcc emit the
   lwl/lwr + swl/swr unaligned block move for the 0x8 and 0x18 copies. */

void func_8017F694(s32 arg0) {

    if (D_8019F9FC != NULL) {
        if (*(u32 *)(*(s32 *)(arg0 + 0x20) + 0x4) & 0x80000000) {
            CAST_WIDTH(s32, (u8 *)D_8019F9FC, 0x4) |= 0x80000000;
        } else {
            u8 *ptr2 = (u8 *)D_8019F9FC;
            CAST_WIDTH(s32, ptr2, 0x4) &= 0x7FFFFFFF;
            ((Unkstruct_8001C9D0 *)ptr2)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)ptr2)->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(arg0 + 0x20) + 0x12);
            CAST_WIDTH(s16, ptr2, 0x14) = 0;
            CAST_WIDTH(SVECTOR, ptr2, 0x8) = *(SVECTOR *)(*(s32 *)(arg0 + 0x20) + 0x8);
            CAST_WIDTH(SVECTOR, ptr2, 0x18) = *(SVECTOR *)(*(s32 *)(arg0 + 0x20) + 0x18);
            guess_AllocRenderWorkRecord((s32)(D_80188FAC + ((guess_g_FrameCounter & 7) << 5)));
        }
    }
}

void func_8017F784(s32 param_1)
{
    s32 var;
    s32 k;

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0: {
        u16 *src;
        u16 *dst;
        s32 i;
        s32 fc;
        if (CAST_SIGN(u16, (char *)D_8019F6F8, 2) != 5) {
            return;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = 0;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = 0;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = 0;
        }
        guess_ShowObjectModel((u8 *)param_1);
        src = D_80188E6C;
        i = 0;
        dst = D_8019F9DC;
        fc = CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
        D_8019FB60 = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = (fc - 1) & 0xF;
        for (; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.h) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_8018048C((void *)param_1);
        break;
    }
    case 1: {
        u16 *src;
        u16 *dst;
        s32 i;
        var = (((Unkstruct_801202A0 *)param_1)->unk1C + 1) << 10;
        ((Unkstruct_801202A0 *)param_1)->unk1C += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = var;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = var;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = var;
        }
        guess_ShowObjectModel((u8 *)param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 4) {
            do { ((Unkstruct_801202A0 *)param_1)->unk34 = 2; } while (0);  // !FAKE: do-while
            k = 0x1000;
            if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = k;
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = k;
                *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = k;
            }
            guess_ShowObjectModel((u8 *)param_1);
        }
        src = D_80188E6C;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
        for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.h) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_8018048C((void *)param_1);
        break;
    }
    case 2: {
        u16 *src;
        u16 *dst;
        s32 i;
        guess_ShowObjectModel((u8 *)param_1);
        ((void (*)(void *))func_80180BF0)((void *)param_1);
        if (CAST_SIGN(u16, (char *)D_8019F6F8, 2) == 6) {
            do {  // !FAKE: do-while
            CAST_ALIAS(u16, param_1, 0x34) = 3;
            ((Unkstruct_801202A0 *)param_1)->unk1C = D_80188A18;
            } while (0);
            k = 0x1000;
            if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = k;
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = k;
                *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = k;
            }
            guess_ShowObjectModel((u8 *)param_1);
            src = D_80188E6C;
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
            for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
                *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.h) & 0xF];
            }
            guess_AllocRenderWorkRecord((s32)D_80188E8C);
            CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
            CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
            CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
            func_8012B370(param_1);
            func_8017F694(param_1);
            func_801807C4((void *)param_1);
            func_801803FC();
            return;
        }
        src = D_80188E6C;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
        for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.h) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_801800E0((void *)param_1);
        func_8018048C((void *)param_1);
        break;
    }
    case 3: {
        u16 *src;
        u16 *dst;
        s32 i;
        s32 k3;
        var = ((((Unkstruct_801202A0 *)param_1)->unk1C - 5) << 12) / (D_80188A18 - 5);
        if (var < 0x100) {
            var = 0x100;
        }
        k3 = 0x1000;
        if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = var;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = var;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = k3;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            guess_HideObjectModel((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        }
        src = D_80188E6C;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
        for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.h) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_801807C4((void *)param_1);
        return;
    }
    default:
        return;
    }
}

#define SHARED_FN func_8017FE54
#define SHARED_SLOT D_801890AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* func_8017FE90 -- ov_SC06_016 (split ov_SC06_016_jr_8017C8D0), 148 ins.
 *
 * Line-for-line relative of the banked ov_SC04_011:func_80187B40 (skeleton 0.95).
 * Same shape: memset-ish + two align-1 4-byte block copies, a goto-loop that
 * allocates 4 objects into a void* table, then two more single-object blocks,
 * then a small epilogue of calls/stores.
 *
 * Declarations copied VERBATIM from the destination TU
 * (src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c); this function's INCLUDE_ASM sits
 * at L3576, i.e. AFTER both of these file-scope declarations:
 *   L1565  extern void guess_BuildCircle12Points(void *, unsigned short);
 *   L1816  extern void guess_InitObjectKind6(int, void *);
 * func_801800E0 / func_801806FC are only INCLUDE_ASM'd (L3579/L3587) with no
 * declaration, so they take the fleet-modal spelling ('void', ('void*',)).
 * guess_AllocSpriteObjectHigh is absent from the TU; it must return a value here, so it takes
 * the value-returning fleet rival ('s32', ()) -- the same spelling the banked
 * twin ov_SC04_011:func_80187B40 uses.
 */

   /* 4 bytes, align 1 -> lwl/lwr + swl/swr copy */

extern u8 D_8019E28C[];

void func_8017FE90(void *a0)
{
    s32 obj;
    s32 i;
    s32 sz;
    void **pp;
    u8 *p;

    guess_BuildCircle12Points(D_8019FA10, 0xA0);
    *(Blk4_8017FE90 *)D_8019FA10 = D_8019E288;
    *(Blk4_8017FE90 *)D_8019FA14 = *(Blk4_8017FE90 *)D_8019E28C;

    /* §179-F5 inverted (see the twin's note): this must NOT be a real for/while
     * loop -- loop.c would hoist the one-use HImode constant 0xC060 out of the
     * body, but the target keeps `ori $v0,$zero,0xC060` INSIDE the loop while
     * 0x1000 sits hoisted in $s3.  Only a goto loop (no loop notes at all)
     * reaches that combination. */
    i = 0;
    sz = 0x1000;
    pp = D_8019FA00;
loop:
    obj = (s32)guess_AllocSpriteObjectHigh();
    *pp = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, D_8019FA10);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = sz;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = sz;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }
    i++;
    pp++;
    if (i < 4) {
        goto loop;
    }

    guess_BuildCircle12Points(D_8019FA50, 0xE0);
    *(Blk4_8017FE90 *)D_8019FA50 = D_8019E29C;
    *(Blk4_8017FE90 *)D_8019FA54 = *(Blk4_8017FE90 *)D_8019E28C;
    obj = (s32)guess_AllocSpriteObjectHigh();
    D_8019FAD0 = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, D_8019FA50);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }

    p = &D_8019FA50[0x40];
    guess_BuildCircle12Points(p, 0xC0);
    *(Blk4_8017FE90 *)&D_8019FA50[0x40] = D_8019E29C;
    *(Blk4_8017FE90 *)D_8019FA94 = *(Blk4_8017FE90 *)D_8019E28C;
    obj = (s32)guess_AllocSpriteObjectHigh();
    D_8019FAD4 = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, p);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }

    func_801806FC((void *)0);
    func_801806FC((void *)1);
    D_8019FB60 = 0;
    D_8019FB64 = 0;
    func_801800E0(a0);
}



#include "common.h"

/* func_801800E0 — ov_SC06_016 (split ov_SC06_016_jr_8017C8D0), 183 ins.
 *
 * Line-for-line relative of the banked twin ov_SC04_011:func_80187D68 (187 ins,
 * sim 0.9315).  Deltas vs the twin:
 *   - the four "part" pointers live in the GLOBAL array D_8019FA00[4] here
 *     (the twin used D_801EFD70[4]) and the two tail pointers are the GLOBALS
 *     D_8019FAD0 / D_8019FAD4 rather than a0->0xD0 / a0->0xD4;
 *   - loop 2's angle step is -0xA0 (twin: -0xC0);
 *   - loop 2 has NO `if (hit) { if (p->0xC < out.vz) ... }` inner block, so the
 *     p->0x4 RMW may sit between the 0xA and 0xC stores (see below);
 *   - the tail helper is func_801803BC(p, &out) — this overlay's 0x801803BC is
 *     the 2-arg store helper (asm/.../func_801803BC.s), i.e. the twin's
 *     func_80188054, NOT the 1-arg free-helper that other overlays host at the
 *     same address.  Declared 2-arg here for that reason.
 *
 * TWO byte-load-bearing levers found here (both measured):
 *  A. LOOP-2 STORE ORDER: source order must be p->0x8, p->0xA, p->0xC, then the
 *     p->0x4 &= 0x7FFFFFFF RMW.  Writing the RMW third (the order the emitted
 *     code appears to have) lets sched1 hoist the whole lw/and/sw group above
 *     the 0xA store and strands `lhu 0x14(sp)` next to its own `sh` -> a load-use
 *     nop, 184 ins / 109 mismatches.  With the RMW LAST, sched2 pulls the vz load
 *     into the lw's delay slot and the block matches exactly.  (§190-B: compile
 *     the plain natural order; the interleave is sched's, not the source's.)
 *  B. THREE SEPARATE `b` LOCALS for the three vx/vy/vz rescale blocks.  One
 *     reused `b` is one pseudo, so local_alloc gives all three blocks the same
 *     register ($a2, forced by the D_8019FAD0 lui/lw that lands in block 3) ->
 *     6 mismatches.  Three disjoint pseudos let local_alloc reuse $a0 for the
 *     first two and only block 3 pays $a2 — which is what the target has.
 *     (§178: the residual was a live-range question, not intrinsic regalloc.)
 *
 * Twin's byte-load-bearing lever, kept: loop 1 uses `(i + 1)` in the body with
 * `i++` in the for-increment.  CSE merges them into `s0 = s1 + 1` / `s1 = s0`,
 * so loop.c's basic_induction_var never recognises i as a biv and does NOT
 * strength-reduce -(i<<7) (target keeps the explicit sll/negu).  Loop 2 keeps
 * the ordinary biv shape, so its D_8019FA00 walk IS reduced onto $s2, and `ang`
 * must stay an explicit variable there.
 */

   /* 8 bytes, align 2 -> lwl/lwr copy */
             /* 4 bytes, align 1 -> lwl/lwr copy */

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_801800E0(void *a0)
{
    SV_801800E0 sv0;
    SV_801800E0 sv1;
    SV_801800E0 out;
    s32 flag;
    s32 i;
    s32 hit;
    s32 ang;
    void *p;
    s32 b;
    s32 b2;
    s32 b3;

    SetRotMatrix((void *)(*(s32 *)((s32)a0 + 0x20) + 0x54));
    SetTransMatrix((void *)(*(s32 *)((s32)a0 + 0x20) + 0x54));

    sv1.vx = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x68);
    sv1.vy = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x6C);
    sv1.vz = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x70);

    for (i = 0; i < 7; i++) {
        sv0.vy = 0;
        sv0.vx = 0;
        sv0.vz = -((i + 1) << 7);
        RotTransSV(&sv0, &out, &flag);
        hit = func_80135004(1, &sv1, (s32)&out);
        if (hit != 0) {
            break;
        }
        sv1 = out;
    }

    for (i = 0, ang = -0x40; i < 4; i++) {
        p = D_8019FA00[i];
        if (p != NULL) {
            sv0.vx = 0;
            sv0.vy = 0;
            sv0.vz = ang;
            RotTransSV(&sv0, &sv0, &flag);
            *(s16 *)((s32)p + 0x8) = sv0.vx;
            *(s16 *)((s32)p + 0xA) = sv0.vy;
            *(s16 *)((s32)p + 0xC) = sv0.vz;
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) & 0x7FFFFFFF;
        }
        ang -= 0xA0;
    }

    if (hit == 0) {
        p = D_8019FAD0;
        if (p != NULL) {
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) | 0x80000000;
        }
        p = D_8019FAD4;
        if (p != NULL) {
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) | 0x80000000;
        }
    } else {
        b = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x68);
        out.vx = ((((s32)out.vx - b) * 20) >> 4) + b;
        b2 = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x6C);
        out.vy = ((((s32)out.vy - b2) * 20) >> 4) + b2;
        b3 = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x70);
        out.vz = ((((s32)out.vz - b3) * 20) >> 4) + b3;

        func_801803BC(D_8019FAD0, &out);
        func_801803BC(D_8019FAD4, &out);

        if (D_8019FA52 == 0xB0) {
            *(Blk4_801800E0 *)D_8019FA50 = *(Blk4_801800E0 *)D_8019E2A0;
        } else {
            *(Blk4_801800E0 *)D_8019FA50 = *(Blk4_801800E0 *)D_8019E2A4;
        }
    }
}




#define SHARED_FN func_801803BC
#include "../shared/ov/cls_5c960b67c15d.h"
#undef SHARED_FN


#include "common.h"

/* func_801803FC — set bit31 of ->0x04 on the four part pointers (global array
 * D_8019FA00[4]) and on the two tail pointers D_8019FAD0/D_8019FAD4.
 * The 0x80000000 invariant is hoisted into a register before the loop ($a2);
 * the two straight-line tails each rematerialize their own lui, which the
 * scheduler parks in the beqz delay slot. */

void func_801803FC(void)
{
    s32 i;
    void *p;

    for (i = 0; i < 4; i++) {
        p = D_8019FA00[i];
        if (p != NULL) {
            ((Unkstruct_800B5BD8 *)p)->head.unk4.s = ((Unkstruct_800B5BD8 *)p)->head.unk4.s | 0x80000000;
        }
    }

    p = D_8019FAD0;
    if (p != NULL) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = ((Unkstruct_800B5BD8 *)p)->head.unk4.s | 0x80000000;
    }

    p = D_8019FAD4;
    if (p != NULL) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = ((Unkstruct_800B5BD8 *)p)->head.unk4.s | 0x80000000;
    }
}


#include "common.h"

/* §160a: the lwl/lwr + swl/swr pairs are emit_block_move on struct types whose
 * TYPE_ALIGN is 1 byte (all-char members) — 4 bytes and 8 bytes here. */

/* §30 / §162q1: every store through these pointers must be a COMPONENT_REF so
 * it carries MEM_IN_STRUCT_P at a varying address — that is what lets sched1
 * drop the dependence against the FIXED-address D_8019FB6x halfwords and hoist
 * their loads above the pointer stores (sched.c true/output_dependence). */

extern u8    D_8019E28C[];  /* 4-byte template header  */

void func_8018048C(void *a0) {
    Unkstruct_800B5BD8 *a = (Unkstruct_800B5BD8 *)D_8019FB58;
    Unkstruct_800B5BD8 *b = (Unkstruct_800B5BD8 *)D_8019FB5C;
    void *ent = a0;
    u8 *p = D_8019FAD8;
    u8 *q = p + 0x40;
    s32 n;
    s32 m;
    s32 c;
    Blk8_80133CD4 out;
    s16 sv[3];

    if (a == NULL) {
        return;
    }
    if (b == NULL) {
        return;
    }

    switch (D_8019FB60) {
    case 0:
        a->head.unk4.s |= 0x80000000;
        b->head.unk4.s |= 0x80000000;
        break;

    case 1:
        a->head.unk4.s &= 0x7FFFFFFF;
        b->head.unk4.s &= 0x7FFFFFFF;
        D_8019FB64 = 0;
        D_8019FB60 = 2;
        /* fallthrough */

    case 2:
        a->head.unk18.w.unk1E.s = 0xC00;
        b->head.unk18.w.unk1E.s = 0x1400;

        n = D_8019FB64 + 1;
        D_8019FB64 = n;
        m = (n << 6) & 0xFFC0;
        guess_BuildCircle12Points(p, m);
        guess_BuildCircle12Points(q, m);

        c = ((s16)D_8019FB64 << 5) - 0x21;
        if (c > 0x100) {
            c = 0xFF;
        }
        c = 0xFF - c;

        *(struct packed_word *)p = *(struct packed_word *)D_8019E28C;
        p[4] = c;
        p[5] = c;
        p[6] = c / 2;

        *(struct packed_word *)q = *(struct packed_word *)D_8019E28C;
        q[4] = c;
        q[5] = c;
        q[6] = c / 2;

        sv[0] = 0;
        sv[1] = -0x20;
        sv[2] = -0x80;
        guess_RotTransSVWithObjMatrix((s32)ent, (s32)sv, (s32)&out);

        a->head.unk8.sv = out;
        b->head.unk8.sv = a->head.unk8.sv;

        a->head.unk10.w.unk12.s = *(u16 *)(*(s32 *)((u8 *)ent + 0x20) + 0x12);
        b->head.unk10.w.unk12.s = *(u16 *)(*(s32 *)((u8 *)ent + 0x20) + 0x12);

        if ((s16)D_8019FB64 >= 9) {
            D_8019FB60 = 0;
        }
        break;
    }
}

extern u8 D_8019E28C[];

void func_801806FC(void *a0)
{
    s32 *s2 = (s32 *)a0;
    s32 *s1 = (s32 *)((s32)s2 << 6);
    u8 *s0 = (u8 *)D_8019FAD8;
    s32 *s3 = (s32 *)((s32)s0 + (s32)s1);
    s32 *obj;

    guess_BuildCircle12Points(s3, 0);
    *(Blk4_fc *)s3 = *(Blk4_fc *)D_8019E28C;

    s0 += 4;
    s1 = (s32 *)((s32)s1 + (s32)s0);
    *(Blk4_fc *)s1 = *(Blk4_fc *)D_8019E28C;

    obj = (s32 *)guess_AllocSpriteObjectHigh();
    s0 = (u8 *)obj;
    s2 = (s32 *)((s32)s2 << 2);
    (&D_8019FB58)[(s32)s2 >> 2] = (void *)obj;

    if (obj != 0) {
        func_8001CD50((s32)obj, (s32)s3);
        CAST_WIDTH(s32, (s32)obj, 4) |= 0xD0000000;
    }
}



void func_801807C4(void *a0)
{
    SVECTOR sv1;
    SVECTOR sv2;
    SVECTOR out1;
    SVECTOR out2;
    s32 i;
    s32 j;

    i = 0;
    do {
        sv1.vz = 0x40 - (i << 7);
        j = i + 1;
        sv1.vx = 0;
        sv1.vy = 0;
        sv2.vx = 0;
        sv2.vy = 0;
        sv2.vz = 0x40 - (j << 7);
        guess_RotTransSVWithObjMatrix((s32)a0, (s32)&sv1, (s32)&out1);
        guess_RotTransSVWithObjMatrix((s32)a0, (s32)&sv2, (s32)&out2);
        func_80180894((s32)&out1, (s32)&out2, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18), i);
        i = j;
    } while (i < 5);
}


#include "common.h"

/* §37/§124 asm-label alias: the TU (and the fleet canon) declares this
 * `extern void func_8012EF70(s32 a0, s32 a1);`, but the byte-true body returns a
 * value that this function tests.  Aliasing the C name sidesteps the return-axis
 * conflict with no header edit and no codegen change. */
extern s32 aF8012EF70(s32 a0, void *a1) __asm__("func_8012EF70");

   /* 4 bytes -> lwl/lwr + swl/swr copy */
   /* stride 0x14 */

extern u8 D_8019E28C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

void func_80180894(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    SVec_80180894 unused0;   /* dead 8-byte slots the retail frame still reserves */
    SVec_80180894 unused1;
    SVec_80180894 r1;
    SVec_80180894 r2;
    DVec_80180894 xy[6];
    u8 *p;
    s32 dx, dy;
    s32 z;

    if ((aF8012EF70(arg0, &r1) & ~0x1000) == 0 &&
        (aF8012EF70(arg1, &r2) & ~0x1000) == 0) {
        dy = ((r2.vy - r1.vy) * arg2) >> 12;
        dx = ((r2.vx - r1.vx) * arg2) >> 12;
        z = r1.vz;

        xy[0].vx = r1.vx;
        xy[0].vy = r1.vy;
        xy[1].vx = r2.vx;
        xy[1].vy = r2.vy;
        xy[2].vx = r1.vx + dy;
        xy[2].vy = r1.vy - dx;
        xy[3].vx = r2.vx + dy;
        xy[3].vy = r2.vy - dx;
        xy[4].vx = r1.vx - dy;
        xy[4].vy = r1.vy + dx;
        xy[5].vx = r2.vx - dy;
        xy[5].vy = r2.vy + dx;

        p = (u8 *)func_80010A08(0x24);
        if (arg3 == 0) {
            *(Blk4_8017FE90 *)(p + 4) = *(Blk4_8017FE90 *)D_8019E28C;
        } else {
            *(Blk4_8017FE90 *)(p + 4) = D_8019E288;
        }
        *(Blk4_8017FE90 *)(p + 0xC) = D_8019E288;
        *(Blk4_8017FE90 *)(p + 0x14) = *(Blk4_8017FE90 *)D_8019E28C;
        *(Blk4_8017FE90 *)(p + 0x1C) = *(Blk4_8017FE90 *)D_8019E28C;
        *(DVec_80180894 *)(p + 8) = xy[0];
        *(DVec_80180894 *)(p + 0x10) = xy[1];
        *(DVec_80180894 *)(p + 0x18) = xy[2];
        *(DVec_80180894 *)(p + 0x20) = xy[3];
        p[7] = 0x3A;
        *(u32 *)p = 0x8000000;
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (z << 2), p);
        func_8012E28C(z, 1);

        p = (u8 *)func_80010A08(0x24);
        if (arg3 == 0) {
            *(Blk4_8017FE90 *)(p + 4) = *(Blk4_8017FE90 *)D_8019E28C;
        } else {
            *(Blk4_8017FE90 *)(p + 4) = D_8019E288;
        }
        *(Blk4_8017FE90 *)(p + 0xC) = D_8019E288;
        *(Blk4_8017FE90 *)(p + 0x14) = *(Blk4_8017FE90 *)D_8019E28C;
        *(Blk4_8017FE90 *)(p + 0x1C) = *(Blk4_8017FE90 *)D_8019E28C;
        *(DVec_80180894 *)(p + 8) = xy[0];
        *(DVec_80180894 *)(p + 0x10) = xy[1];
        *(DVec_80180894 *)(p + 0x18) = xy[4];
        *(DVec_80180894 *)(p + 0x20) = xy[5];
        p[7] = 0x3A;
        *(u32 *)p = 0x8000000;
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (z << 2), p);
        func_8012E28C(z, 1);
    }
}


#include "common.h"

/* Twin of func_8018778C (ov_SC04_011) / calls func_80180D24 (== func_80187940 twin,
 * already MATCHED in this TU at line ~3620).  Simpler variant: self-position read is a
 * direct 3-field lhu (not the 0x64/0x20/0x48 triple-indirect chain), and only ONE z-band
 * (v10.z=-0x280, v18.z=0 fixed) with 3 inner y-values, not the twin's 6-call/2-band form. */

s32 func_80180BF0(void *a0)
{
    Vec4S16_80180BF0 v10;
    Vec4S16_80180BF0 v18;
    s32 i;
    s32 ret;
    s16 ang;

    v10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    v10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    v10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;
    v18.vx = guess_g_PlayerPosX;
    v18.vy = guess_g_PlayerPosY;
    v18.vz = guess_g_PlayerPosZ;

    ang = func_8012B70C((s16 *)&v10, (s16 *)&v18) & 0xFFF;

    v10.vz = -0x280;
    v18.vz = 0;

    for (i = 0; i < 3; i++) {
        s16 x = (i * 0x2C) - 0x2C;
        v18.vx = x;
        v10.vx = x;

        v18.vy = -0x2C;
        v10.vy = -0x2C;
        if ((ret = func_80180D24((s32)a0, (s32)&v10, (s32)&v18, ang)) != 0) {
            return ret;
        }

        v18.vy = 0;
        v10.vy = 0;
        if ((ret = func_80180D24((s32)a0, (s32)&v10, (s32)&v18, ang)) != 0) {
            return ret;
        }

        v18.vy = 0x2C;
        v10.vy = 0x2C;
        if ((ret = func_80180D24((s32)a0, (s32)&v10, (s32)&v18, ang)) != 0) {
            return ret;
        }
    }
}



/* func_80180D24 — ov_SC04_011 (split ov_SC04_011_jr_8017D494), 49 ins, MATCH.
 *
 * Two byte-load-bearing levers (both cookbook-indexed):
 *   1. PARAM WIDTH (§43/§3-T3): arg3 must be a PROTOTYPED `s16`.  An `s32` param with an
 *      explicit `(s16)` cast at the use site gives the same sll/sra but LOSES the
 *      `addu $s1,$s2,$zero` copy that the target fills the func_80135888 delay slot with
 *      (48 ins vs 49).  The declared-narrow param makes gcc keep the incoming SImode arg
 *      ($s2, sign-extended at the int use) AND a separate HImode variable pseudo ($s1,
 *      stored with `sh`) — two live pseudos, hence the copy.
 *   2. RET-0 PLACEMENT (§3-T4 / the shared-ret0 note): `if (c != 0) { body; return 1; }
 *      return 0;` puts the return-0 block FIRST (bnez-to-body + `j` epilogue with
 *      `move v0,zero` in the delay slot).  The early-return form `if (c == 0) return 0;
 *      body; return 1;` is NOT equivalent here — gcc sinks the ret-0 block to the tail and
 *      emits `beqz` instead.  Byte-measured: `== 0` early-return = 13 mismatches, `!= 0`
 *      with a trailing `return 0` = MATCH.  (`goto ret0;` + trailing `ret0: return 0;`
 *      also matches.)
 */

   /* 8-byte out-param scratch */

s32 func_80180D24(s32 arg0, s32 arg1, s32 arg2, s16 arg3)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    Pt_80187940_80180D24 a;
    Pt_80187940_80180D24 b;

    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x54, arg1, &a);
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x54, arg2, &b);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&a, (s32)&b) != 0) {
        guess_SetPlayerHit(1, 0x4201, arg3, 0x5a, &b, &guess_g_BoxHitNormalX);
        D_80126B9A = arg3;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_80180DE8
#define SHARED_SLOT D_801890B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* func_80180E24 -- ov_SC06_016 entity tick (destination TU:
 * src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c)
 *
 * One-time init when the state word at +0x02 is still 0: install a handler
 * table into the display record at +0x20, stamp a byte tag, blank the two
 * u16 colour words, run the two engine setup calls, clear the timer at +0x1C.
 * Then bump the timer; bail out through func_801292C8 if it ran out (>= 0x16)
 * or if the owner's angle at +0x36 no longer equals ours at +0x30; otherwise
 * ramp the two colour words and push the transform through guess_RotTransSVWithObjMatrix.
 *
 * S54 wave-X second pass.  The first pass left a 3-instruction residual in
 * the PROLOGUE callee-saved store order (mine s0,ra,s2 vs target ra,s2,s0)
 * and filed it SCHEDULE-REORDER/permuter.  It is not a permuter residual --
 * it is a CONTROL-FLOW fact, readable straight out of sched2's own trace:
 *
 *   sched2 schedules each block BACKWARD, and schedule_select (sched.c:2615)
 *   breaks every priority tie inside one priority group by potential_hazard,
 *   which ALWAYS prefers a memory insn over an ALU insn.  So while
 *   `addiu $s0,$s1,0x24` sits in the entry block it is an ALU insn competing
 *   with the four `sw` saves, loses every tie, and drags `sw $s0` (its
 *   anti-dependence partner) up with it -- which is exactly the 3-insn
 *   residual.  No statement permutation can fix that: sched1 normalises all
 *   six orderings of the three init statements to one RTL chain (verified --
 *   all six compile byte-identically).
 *
 *   The target's entry block simply does not contain that addiu.  With
 *   `s0 = s1 + 0x24` written INSIDE the guard, the entry block is stores +
 *   loads + branch only, every tie is store-vs-store, and the saves come out
 *   in LUID order -- ra(0x24), s2(0x20), s0(0x18) -- i.e. the target.  The
 *   addiu then reappears in the branch delay slot because reorg steals it
 *   out of the guard body (an owned fall-through thread whose $s0 is dead on
 *   the taken path).  A delay-slot insn is NOT proof its statement precedes
 *   the branch: for a REGISTER write into an owned thread, reorg may hoist it
 *   across the branch.  (§194-M states the converse for a STORE, which reorg
 *   can never move -- registers are not stores.)
 *
 * Also dropped from the first pass: the three `register __asm__` pins.  Once
 * the addiu is inside the guard, natural allocation already yields
 * $s1 = the a0 copy, $s2 = the +0x2C load, $s0 = the +0x24 offshoot.
 */

/* Copied verbatim from the destination TU (law 2):
 *   L1680 extern void guess_StartPairSequence(s32 a0, s32 a1, s32 a2);
 *   L1684 extern s32  guess_StepPairSequence(s32 param_1, PairSeqCur_80128D60 *param_2);
 *   L2648 extern void guess_RotTransSVWithObjMatrix(s32 a0, s32 a1, s32 a2);        */

/* Not declared anywhere in the destination TU; fleet-modal spelling
 * (decl_prior n=1565, 1590 occurrences in src/). */

/* Address-taken only (lui/addiu, never dereferenced here), so the raw word
 * form + &-at-the-use-site is the law-4 spelling; `extern s32 D_x;` is also
 * this TU's dominant convention (120 occurrences). */

void func_80180E24(void *a0)
{
    void *s1;
    void *s2;
    void *s0;
    s32 t;
    s32 v0;
    s32 *p;
    s16 out[4];

    s1 = a0;
    s2 = CAST_WIDTH(void *, (u8 *)s1, 0x2C);          /* +0x2C: owner record */
    v0 = CAST_SIGN(u16, (u8 *)s1, 0x2);             /* +0x02: state word   */

    if (v0 == 0) {
        s0 = (u8 *)s1 + 0x24;                  /* +0x24: 4-word scratch */
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk20.s = (s32)&D_801890BC;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk24.b.unk27.u = 0x43;

        /* one shared base for the 0x1A/0x18 pair (§193-E: naming it collapses
         * the two CSE intervals into the single `lw $v1,0x20($s1)` reload) */
        p = CAST_SIGN(s32 *, (u8 *)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x2800;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x2800;

        guess_StartPairSequence(((Unkstruct_8011DB30 *)s1)->unk20.val, (s32)s0, (s32)&D_801890C8);

        ((Unkstruct_8011DB30 *)s1)->unk2.s = CAST_SIGN(u16, (u8 *)s1, 0x2) + 1;
        guess_StepPairSequence(((Unkstruct_8011DB30 *)s1)->unk20.val, (s32 *)s0);
        ((Unkstruct_8011DB30 *)s1)->unk1C.s = 0;         /* +0x1C: frame timer */
    }

    t = ((Unkstruct_8011DB30 *)s1)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)s1)->unk1C.s = t;

    /* duplicated call+return in both arms; cross_jump merges the scheduled
     * common SUFFIX into the target's one shared block (§193-C / law 22) */
    if (t >= 0x16) {
        func_801292C8((u8 *)s1);
        return;
    }
    if (CAST_SIGN(s16, (u8 *)s2, 0x36) != CAST_WIDTH(s16, (u8 *)s1, 0x30)) {
        func_801292C8((u8 *)s1);
        return;
    }

    if (t < 4) {
        v0 = (t * 5) << 9;                     /* 0xA00 per frame ramp */
        p = CAST_SIGN(s32 *, (u8 *)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v0;
    } else {
        p = CAST_SIGN(s32 *, (u8 *)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x2800;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x2800;
    }

    guess_RotTransSVWithObjMatrix((s32)s2, (s32)&D_801890D0, (s32)out);
    ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = out[0];
    ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = out[1];
    ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = out[2];

    ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk2C.u = 0xC040;
}

void func_80180F68(s32 a0)
{
    {
        s32 *p;
        register s32 two __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order

        p = (s32 *)(CAST_SIGN(u32, (u8 *)a0, 0x20));
        two = 2;
        ((Unkstruct_801202A0 *)a0)->unk2 = two;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        *(s16 *)((u8 *)p + 0x14) = 0;
        *(s16 *)((u8 *)p + 0x12) = 0;
        *(s16 *)((u8 *)p + 0x10) = 0;
    }
    guess_UpdateActorModelMatrix(a0);
    func_8012B200((u8 *)a0);

    {
        s32 v;

        v = CAST_SIGN(s16, (u8 *)a0, 6);
        if (v < 0) {
            v = ((Unkstruct_801202A0 *)a0)->unk70;
            if (v != 0) {
                v = 0x40000;
            } else {
                v = 0x30000;
            }
        } else {
            v = ((Unkstruct_801202A0 *)a0)->unk70;
            if (v != 0) {
                v = -0x40000;
            } else {
                v = -0x30000;
            }
        }
        CAST_WIDTH(s32, (u8 *)a0, 0x10) = v;
        __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    }

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0x200000;
    CAST_WIDTH(s32, (u8 *)a0, 0x18) = 0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x20000;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0;
    guess_RequestSound(0x980, 0);
}

void func_80181018(s32 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        guess_SpawnActor(0x303, i, arg0);
    }
}

#define SHARED_FN func_80181068
#define SHARED_SLOT D_801890E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* func_801810A4 -- ov_SC06_016 state-machine dispatcher (108 ins, byte-exact).
 *
 * Four residual classes were cracked here, all of them sched1 placement, not regalloc (S54 law 7 /
 * cookbook §178).  The decisive fact: cross_jump runs AFTER reload+sched2, and `find_cross_jump`
 * demands a >=2-insn match when merging two jumps to the SAME label (jump.c:1978/1993, minimum=2)
 * but only 1 insn when merging against the code before the label.  The target's shared
 * `sh $v0,0x18($v1)` at .L8018121C is therefore NOT a cross_jump merge: it is a genuine merge block
 * fed by ONE tail statement, so the pointer and the value are real cross-block pseudos (`p`, `v`).
 *
 * Given that, every remaining diff was a sched1 hoist of `p = *(s32 *)(a0 + 0x20)` to the TOP of its
 * arm, where it overlapped a still-live pseudo and so lost $v1 in global_alloc (global.c find_reg:
 * a conflicting already-allocated hard reg is simply skipped, and $a0 is the next free one).
 * -fno-schedule-insns2 exposes the pre-regalloc order and proves it; a bare
 * __asm__ __volatile__("") placed AFTER the statement that must stay above it (S54 law 28 / §194-A)
 * fixes each arm at zero bytes.  Four fences, one per hoist site.
 */

void func_801810A4(s32 a0) {
    s32 obj = CAST_WIDTH(s32, a0, 0x2C);
    s32 n;
    s32 v;
    s32 p;

    switch (CAST_SIGN(u16, a0, 2)) {
    case 0: {
        /* The state bump is split from its store so ONLY the `addiu $v0,$v0,1` sits above the
         * fence.  That makes it the first insn of this block, which is what reorg's
         * fill_slots_from_thread steals into the `beqz $v1` delay slot -- leaving
         * `addiu $s0,$s1,0x24` as the block's first in-order insn, exactly like the target.
         * Fencing the whole `*(u16*)(a0+2) += 1` statement drags the `sh` up with it and loses. */
        u16 st = CAST_SIGN(u16, a0, 2) + 1;      /* shares the switch's own lhu via cse */
        ((Unkstruct_8011DB30 *)a0)->unk2.s = st;              /* obj->state */
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32) D_801890F0;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk24.b.unk27.u = 0x44;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xC00;
        guess_StartPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, a0 + 0x24, (s32) D_801890FC);
        guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24));
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }
        /* fallthrough */
    case 1:
        if (*(s16 *)(obj + 0x36) != CAST_WIDTH(s16, a0, 0x30)) {
            func_801292C8((u8 *)a0);
            return;
        }
        n = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = n;
        if (n < 8) {
            /* `v = n*3` above the fence, `*128` below it, reproduces the target's
             * sll / addu / lw / sll order.  Keeping the whole `n*3*128` above the fence puts the
             * lw one slot too late; omitting the fence lets sched1 hoist the lw above the `addu`,
             * where n ($v1) is still live -- that conflict is what costs p its $v1. */
            v = n * 3;
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;        /* obj->model */
            v = v * 128;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        } else if (n < 0x16) {
            v = 0xC00;
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        } else if (*(s32 *)(obj + 0x1C) == 0) {
            /* Raw (unnamed) pointer for the 0x1A store, so the sh kills the cse and `p` costs its
             * own second `lw $v1,0x20($s1)` -- the target shows exactly two here (§193-E).  The
             * fence stops sched1 lifting that second load above the sh, where it would overlap the
             * first load's pseudo. */
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x600;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
            v = 0x1200;
        } else if (*(s32 *)(obj + 0x1C) < 0x11) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xC00;
            /* Two fences: the first keeps the whole obj->0x1C multiply above `p`'s load (it must
             * not overlap the obj->0x1C pseudo, which also wants $v1), the second keeps the
             * `+ 0x600` below it -- target order is sll / lw / addiu. */
            v = *(s32 *)(obj + 0x1C) * 3 * 32;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            v = v + 0x600;
        } else {
            /* This arm writes its own 0x18 store and skips the shared tail; in the target it lands
             * on the opposite register pair (`sh $v1,0x18($v0)`), which is precisely why
             * cross_jump could not fold it into .L8018121C. */
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xC00;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0xC00;
            goto call;
        }
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;             /* the .L8018121C merge block */
    call:
        func_80129350(a0, obj);
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = 0xC040;
        break;
    }
}

#define SHARED_FN func_80181254
#define SHARED_SLOT D_80189104
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* shared/engine_types.h: typedef struct { u16 x, y, z, w; } Pt_80187940_80180D24; */


/* decl_prior: rival signature (s32 return) is required — the result feeds slti.
 * Matches precedent in src/ov_SC02_027/ov_SC02_027_jr_8017D898.c ("ret = func_8012BD14(a0)"). */
/* decl_prior fleet-dominant, n=1348 */
/* not yet declared in this TU; fleet-dominant elsewhere (e.g. ov_MAIN_012, ov_SC01_000) */

/* TU already declares these identically (func_80180D24 block, this file) */

void func_80181290(void *a0)
{
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    Pt_80187940_80180D24 localA;
    Pt_80187940_80180D24 localB;
    s32 dist;
    s32 outVal;

    if (func_8012BD14((s32)a0) >= 0x57E5) {
        return;
    }

    dist = func_8012B8A4((s16 *)a0);

    localA.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    localA.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    localA.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    localB.vx = guess_g_PlayerPosX;
    localB.vy = guess_g_PlayerPosY;
    localB.vz = guess_g_PlayerPosZ;
    localB.vy -= 0x40;

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&localA, (s32)&localB) != 0) {
        guess_SetPlayerHit(1, 0x4201, dist, 0x5A, &localB, &guess_g_BoxHitNormalX);
        D_80126B9A = dist;
        func_8012B0B4((unsigned int *)&outVal, dist, 0x9E);
        guess_g_PlayerPosX = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (u16)outVal;
        guess_g_PlayerPosZ = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (s16)(outVal >> 16);
    }
}

void func_801813B0(s32 param_1) {
    u8 *dst;
    u8 *src;
    s16 *idx;
    s32 i;
    s32 v;

    dst = D_8019FB68;
    D_8019FEF8 = 0;
    src = *(u8 **)((u8 *)D_801937DC + 0xC);
    idx = D_8019FD70;

    for (i = 0; i < 65; i++) {
        *(Unkstruct_8013B83C *)(dst + i * 8) = *(Unkstruct_8013B83C *)(src + i * 8);
        v = *(s16 *)((u8 *)src + i * 8 + 2);
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        if (v == -150) {
            idx[i] = 4;
        } else if (v == -139) {
            idx[i] = 3;
        } else if (v == -106) {
            idx[i] = 2;
        } else if (v == -57) {
            idx[i] = 1;
        } else {
            idx[i] = 0;
        }
    }
}


#include "common.h"

/* Per-overlay globals (raw word forms, wave law 4) */

/* NOTE: this overlay's func_801816DC is NOT the fleet-modal `s32 f(void)`
 * one-liner; here it is a 2-arg colour ramp helper (see its own .s). */

void func_80181478(void *arg0) {
    s32 buf[8];
    u8 *ptr;
    u8 *p;
    s32 n;
    s32 i;

    ptr = (u8 *)D_801937DC;
    D_8019FEF8 -= 199;
    p = *(u8 **)(ptr + 0x1C);
    n = *(s32 *)(ptr + 0x20);
    if (D_8019FEF8 >= 0x600) {
        D_8019FEF8 -= 0x600;
    }
    if (D_8019FEF8 < 0) {
        D_8019FEF8 += 0x600;
    }

    if (((Unkstruct_801202A0 *)arg0)->unk64->unk2 == 6) {
        D_8018910C -= 0x100;
    } else {
        D_8018910C = 0x1000;
    }

    buf[2] = func_801816DC(D_8019FEF8, D_8018910C);
    buf[3] = func_801816DC(D_8019FEF8 + 0x133, D_8018910C);
    buf[4] = func_801816DC(D_8019FEF8 + 0x266, D_8018910C);
    buf[5] = func_801816DC(D_8019FEF8 + 0x399, D_8018910C);
    buf[6] = func_801816DC(D_8019FEF8 + 0x4CC, D_8018910C);

    for (i = 0; i < 65; i++) {
        D_8019FDF4[i] = buf[D_8019FD70[i] + 2];
    }

    for (i = 0; i < n; i++) {
        if ((p[3] & 0xFD) == 0x30) {
            /* 3-vertex record, stride 0x1C */
            *(s32 *)(p + 4) = D_8019FDF4[*(u16 *)(p + 0x12)] | 0x32000000;
            *(s32 *)(p + 8) = D_8019FDF4[*(u16 *)(p + 0x16)];
            *(s32 *)(p + 0xC) = D_8019FDF4[*(u16 *)(p + 0x1A)];
            p += 0x1C;
        } else {
            /* 4-vertex record, stride 0x24 */
            *(s32 *)(p + 4) = D_8019FDF4[*(u16 *)(p + 0x16)] | 0x3A000000;
            *(s32 *)(p + 8) = D_8019FDF4[*(u16 *)(p + 0x1A)];
            *(s32 *)(p + 0xC) = D_8019FDF4[*(u16 *)(p + 0x1E)];
            *(s32 *)(p + 0x10) = D_8019FDF4[*(u16 *)(p + 0x22)];
            p += 0x24;
        }
    }
}
