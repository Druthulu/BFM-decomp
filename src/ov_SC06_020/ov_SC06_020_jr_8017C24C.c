#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_020.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017C24C — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C24C__t67f11bf2.h"


#define SHARED_FN func_8017D12C
#include "../shared/ov/cls_79ff94814358.h"
#undef SHARED_FN

#define SHARED_FN func_8017D14C
#define SHARED_SLOT D_80188AD0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D188
#define SHARED_SLOT func_8017D37C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D1CC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1F0
#define SHARED_SLOT func_8017D3A4
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D230
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2AC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2CC
#define SHARED_SLOT D_80188AE4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D308
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D37C
#define SHARED_SLOT D_80188AF0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D3A4
#define SHARED_SLOT D_80188AFC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D3CC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x44c;
    guess_g_MainCameraPitchTarget = 0x31c;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D464, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D464(guess_g_MainCamera);
}

#define SHARED_FN func_8017D464
#define SHARED_SLOT D_80188B10
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



void func_8017D4A0(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D4A0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D4A0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188B14[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[1] */
    if (sp10.vy < -0x102) {
        sp10.vy = -0x102;
    }

    func_8017D558(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D558
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017D6F0
#define SHARED_SLOT D_80188B18
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D72C
#include "../shared/ov/cls_e21d5c1a17d3.h"
#undef SHARED_FN

void func_8017D79C(int param_1)
{
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int tmp;
    int dcVal;

    if (((Unkstruct_801202A0 *)param_1)->unkFE.h == 0) {
        iVar2 = rsin((int)((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8017D8F8.unk100);
        if (iVar2 < 0) {
            iVar2 = iVar2 + 0x7f;
        }
        iVar2 = iVar2 >> 7;
        tmp = *(unsigned short *)(param_1 + 0x100) + *(unsigned short *)(param_1 + 0x102);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8017D8F8.unk100 = (short)tmp;
        iVar3 = rcos((short)tmp);
        if (iVar3 < 0) {
            iVar3 = iVar3 + 0x7f;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 + 4;
        iVar3 = iVar3 >> 7;
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 >= 0x40) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 = 0;
        }
        dcVal = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE0 + 0xb;
        iVar4 = rsin(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE0) * 0x30;
        if (iVar4 < 0) {
            iVar4 = iVar4 + 0xfff;
        }
        iVar5 = iVar4 >> 0xc;
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE0 >= 0x800) {
            *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) - 1;
            return;
        }
        iVar5 = iVar5 << 0x10 | iVar5 << 8 | iVar5;
        ((void (*)(s32, s32, s32, s32, s32, s32))func_8017D918)(param_1, 0, (short)iVar2, (short)iVar3, dcVal, iVar5);
        ((void (*)(s32, s32, s32, s32, s32, s32))func_8017D918)(param_1, 1, (short)iVar2, (short)iVar3, dcVal, iVar5);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = ((Unkstruct_801202A0 *)param_1)->unkFE.h - 1;
    }
}

/* $v0 at exit: result of func_800178EC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x110, ov_SC06_020 objdump */
s32 func_8017D918(obj, mode, a2, a3, a4, a5)
s32 obj;
s32 mode;
s32 a2;
s32 a3;
s32 a4;
s32 a5;
{
    struct S_8017D918 {
        u16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
        u16 f10, f12, f14, f16, f18, f1A, f1C, f1E;
        u16 f20, f22, f24, f26, f28, f2A, f2C, f2E;
        s32 f30, f34, f38, f3C, f40;
        u8 f44;
    } s;
    struct S_8017D918 *p;
    u16 h[2];
    u16 v1val;
    u16 v0val;
    s16 t_vx0;
    s16 yhi;
    s16 t_vx1;
    s16 ylo;
    s16 xsel;

    p = &s;
    guess_CopyVec3HighHalves(obj + 4, (s32 *)h);
    v1val = h[0];
    v0val = h[1];

    t_vx0 = v1val + a2;
    yhi = v0val + 0x80;
    t_vx1 = v1val + a3;
    ylo = v0val - 0x80;
    s.f00 = t_vx0;
    s.f02 = yhi;
    s.f08 = t_vx1;
    s.f0A = ylo;

    switch (mode) {
    case 0:
        xsel = v1val - 0xA0;
        break;
    case 1:
        xsel = v1val + 0xA0;
        break;
    default:
        goto skip_store;
    }
    s.f10 = xsel;
    s.f12 = yhi;
    s.f18 = xsel;
    s.f1A = ylo;
skip_store:
    p->f04 = 0;

    p->f34 = a4;
    p->f30 = a4;
    p->f3C = a5;
    p->f38 = a5;
    p->f20 = ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC06_020_8017D6F0.unkE4 + 0xC00;
    p->f22 = 0x100;

    p->f24 = ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC06_020_8017D6F0.unkE4 + 0xC3F;
    p->f26 = 0x100;

    p->f28 = ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC06_020_8017D6F0.unkE4 + 0xC00;
    p->f2A = 0x13F;

    p->f2C = ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC06_020_8017D6F0.unkE4 + 0xC3F;
    p->f2E = 0x13F;
    p->f44 = 0x36;
    p->f40 = 0x50000000;

    func_800178EC((s32)p);
}

#define SHARED_FN func_8017DA50
#include "../shared/ov/cls_89295ba4dc48.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017DAE4
#include "../shared/ov/cls_132f1ab18573.h"
#undef SHARED_FN

#define SHARED_FN func_8017DB68
#include "../shared/ov/cls_30b7ce751211.h"
#undef SHARED_FN

void func_8017DB70(void *a0) {
    D_8019EAEC[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_801813C0(a0);
        func_80181490(a0);
        func_8012C0EC(a0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (135/135 ins, match_one confirmed)

void func_8017DBE0(s32 param_1) {

    s32 iVar1;
    u16 uVar2;

    iVar1 = ((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_8019E8C4[CAST_SIGN(u16, param_1, 0x70) & 0xf]);
    if (iVar1 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        CAST_SIGN(u8 *, param_1, 0xbc) = D_8019EA5C;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = -0x8ad;
        CAST_SIGN(u32, param_1, 0xc4) |= 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_8019E9E4;
        func_80143994(param_1, 0x4000);
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x18000;
        uVar2 = CAST_SIGN(u16, param_1, 0x70) & 0xf;
        switch (uVar2) {
        case 0: {
            s32 t;
            CAST_SIGN(u32, param_1, 0xe0) |= 1;
            t = (s32)*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk78) << 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFE.h = (s16)((t >> 0x10) / 2);
            if (((s32)((Unkstruct_801202A0 *)param_1)->unk70 & 0x8000) == 0) {
                ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0x1e;
                guess_StartActorSequence(param_1, &D_801B59B0);
            }
            break;
        }
        case 1:
            CAST_ALIAS(s16, param_1, 2) = 0x13;
            D_801B5EA4 = 0x28;
            if (((s32)CAST_ALIAS(s16, param_1, 0x70) & 0x8000) != 0) {
                CAST_SIGN(u32, param_1, 0xe0) |= 0x400;
            }
            break;
        case 2:
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x18;
            D_801B5CFC = 0x28;
            break;
        case 3:
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x1f;
            if (guess_SpawnActor(0x27f, 5, param_1) == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
                return;
            }
            break;
        }
        guess_SnapActorToGround(param_1);
        CAST_WIDTH(s32, param_1, 0x38) = CAST_WIDTH(s32, param_1, 4);
        *(s32 *)(param_1 + 0x3c) = CAST_WIDTH(s32, param_1, 8);
        *(s32 *)(param_1 + 0x40) = CAST_WIDTH(s32, param_1, 0xc);
        guess_UpdateActorModelMatrix(param_1);
    }
}

#define SHARED_FN func_8017DDFC
#include "../shared/ov/cls_3a6db20a6c4a.h"
#undef SHARED_FN



/* func_8017DE4C — a randomised state entry: seed the timer at 0x1C with
 * rand()%64 + 0x80, park 18000 at 0x48, then nudge the value at 0xE8 by a
 * random 0..1023 in a random direction, push the command list D_801B64D0,
 * set the state word at 0x02 to 3 and clear bit 6 of the flags at 0xE0.
 *
 * §71 sibling-first: func_8018598C (same TU, MATCHed) is the same
 * `if ((rand() & 1) == 0) v = base - off; else v = base + off;` idiom.
 */

void func_8017DE4C(s32 param_1) {

    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C = r % 0x40 + 0x80;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 18000;

    r = rand();
    off = r % 0x400;
    base = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8;
    if ((rand() & 1) != 0) {
        nv = base + off;
    } else {
        nv = base - off;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = nv;

    guess_StartActorSequence(param_1, D_801B64D0);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFBF;
}

void func_8017DF14(s32 param_1)
{
    s32 p = param_1;
    s32 r;
    s32 s0;
    s32 s2;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    guess_SetForwardVelocity(p, 0xFFFB0000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_801817CC(p) == 0) {
        func_80181954(p);
    }

    r = func_8012BDBC(p, 0x300);
    if (r != 0) {
        r = guess_DistSqToPlayer(p);
        if (r < 0x100000) {
            ((Unkstruct_801202A0 *)p)->unk2 = 4;
            return;
        }
    } else {
        r = guess_DistSqToPlayer(p);
        if (r < 0x4000) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0xF;
            return;
        }
    }

    if ((CAST_SIGN(u32, p, 0xE0) & 0x40) != 0) {
        return;
    }
    if (guess_TickWaitTimer(p) == 0) {
        return;
    }

    s0 = rand() % 1024;
    s2 = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8;
    if ((rand() & 1) == 0) {
        r = s2 - s0;
    } else {
        r = s2 + s0;
    }
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;
    ((Unkstruct_801202A0 *)p)->unk1C = (rand() % 64) + 0x80;
}

void func_8017E080(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801B5A18);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x5;
}

void func_8017E0C0(s32 p)
{

    s32 s1;
    Unkstruct_801202A0 *e;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    guess_SetForwardVelocity(p, 0xFFF90000);

    if ((u32)guess_g_FrameCounter % 10 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            *(s16 *)(e->unkCC.val + 0x18) = 0x5000;
            *(s16 *)(e->unkCC.val + 0x1A) = 0x5000;
        }
    }

    func_801817CC(p);

    if (func_8012BDBC(p, 0x300) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 6;
        return;
    }
    s1 = guess_DistSqToPlayer(p);
    if (s1 >= 0x100000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 6;
        return;
    }
    if (s1 < 0x6400) {
        e = func_801819B4(p, 0);
        if (e == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 8;
            return;
        }
        if (s1 < D_801BA730) {
            s32 rv = 8;
            ((Unkstruct_801202A0 *)p)->unk2 = rv;
        }
        return;
    }
    if (0x13FFE < s1 - 0x10001U) {
        return;
    }
    e = func_8012BDBC(p, 0x100);
    if (e == 0) {
        return;
    }
    e = func_801819B4(p, 0);
    if (e == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0xA;
        return;
    }
    if (D_801BA730 <= s1) {
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk2 = 8;
}

void func_8017E248(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 7;
    guess_StartActorSequence(param_1, D_801B59B0);
}


void func_8017E27C(s32 p)
{
    s32 val;

    if (func_8012BDBC(p, 0x300) != 0) {
        val = guess_DistSqToPlayer(p);
        if (val > 0xFFFFF) {
            if (guess_TickWaitTimer(p) != 0) {
                ((Unkstruct_801202A0 *)p)->unk2 = 2;
            }
        } else if (val < 0x6400) {
            ((Unkstruct_801202A0 *)p)->unk2 = 8;
        } else {
            ((Unkstruct_801202A0 *)p)->unk2 = 4;
        }
    } else {
        val = guess_DistSqToPlayer(p);
        if (val < 0x4000) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0xF;
        } else if (guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 2;
        }
    }
}

void func_8017E304(s32 param_1)
{
    s32 *s0 = (s32 *)param_1;
    s32 temp;

    guess_StartActorSequence(param_1, D_801B5AC0);
    temp = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE0;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 9;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = (temp | 2) & ~0x10;
}

void func_8017E350(s32 p)
{

    s32 v0;
    s32 s1;

    if (func_801812A0(p, 0x64) == 1) {
        CAST_SIGN(u32, p, 0xE0) |= 0x10;
    }

    if (((Unkstruct_801202A0 *)p)->unk90 == (s32) D_801B5AC0) {
        if (((Unkstruct_801202A0 *)p)->unk94 == 0xB) {
            ((s32 (*)())func_80183FD0)(p, 0x8C0);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
            ((s32 (*)())func_80183FD0)(p, 0x8C0);
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        if (func_8012BDBC(p, 0x300) == 0) {
            v0 = 6;
            goto set_and_return;
        }
        s1 = guess_DistSqToPlayer(p);
        if (s1 >= 0x100000) {
            v0 = 2;
            goto set_and_return;
        }
        if (s1 < 0x4000) {
            guess_StartActorSequence(p, D_801B63D8);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else if (s1 < 0x6400) {
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x10) == 0) {
                guess_StartActorSequence(p, D_801B63D8);
                return;
            }
            guess_StartActorSequence(p, D_801B5AC0);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else {
            v0 = 4;
            goto set_and_return;
        }
    }
    return;

set_and_return:
    ((Unkstruct_801202A0 *)p)->unk2 = v0;
}

void func_8017E48C(s32 p) {
    guess_StartActorSequence(p, D_801B63D8);
    ((Unkstruct_801202A0 *)p)->unk2 = 0xB;
    ((Unkstruct_801202A0 *)p)->unk34 = 0;
    CAST_WIDTH(s32, p, 0x10) *= 2;
    CAST_WIDTH(s32, p, 0x18) *= 2;
}

void func_8017E4E0(s32 p)
{

    Unkstruct_801202A0 *e;

    if (func_801812A0(p, 0x64) == 1) {
        D_80126B96 = 4;
    }

    CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, p, 0x10) * 31 / 32;
    CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, p, 0x18) * 31 / 32;
    func_801817CC(p);

    if ((u32)guess_g_FrameCounter % 6 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            e->unkCC.s->head.unk18.w.unk18.u = 0x5000;
            e->unkCC.s->head.unk18.w.unk1A.u = 0x5000;
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
        ((s32 (*)())func_80183FD0)(p, 0x8C0);
    }

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        if (((Unkstruct_801202A0 *)p)->unk94 == 0xE) {
            ((Unkstruct_801202A0 *)p)->unk98 = 0;
            ((Unkstruct_801202A0 *)p)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
    } else {
        if (guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 6;
        }
    }
}

void func_8017E630(arg0)
void *arg0;
{

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801B5D08);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xd;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x28;
}


void func_8017E670(s32 p) {
    s32 buf10[2];

    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_8019E994, buf10);
    if (guess_TickWaitTimer(p) != 0 && (D_80126B9C & 2) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    } else if (func_801833F4(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    }
}

void func_8017E6EC(s32 p)
{

    u16 uVar1;
    s32 s1;
    s32 r;

    uVar1 = ((Unkstruct_801202A0 *)p)->unk34;
    switch (uVar1) {
    case 0:
        s1 = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (s1 == 0 || *(s16 *)(s1 + 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x23;
            CAST_SIGN(u32, p, 0xE0) |= 0x800;
            return;
        }
        goto call_b6d4;
    case 1:
        if (((Unkstruct_801202A0 *)p)->unk98 != 0) {
            return;
        }
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
        ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801A4EAC);
        guess_StartActorSequence(p, D_801B5A18);
        {
            u16 ns;
            ns = ((Unkstruct_801202A0 *)p)->unk34;
            ((Unkstruct_801202A0 *)p)->unk1C = 0x200;
            ns = ns + 1;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFB;
            ((Unkstruct_801202A0 *)p)->unk34 = ns;
        }
        return;
    case 2:
        s1 = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (s1 == 0 || *(s16 *)(s1 + 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEE ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 4;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFE;
            return;
        }
    call_b6d4:
        r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;
        goto LAB_80184738;
    case 3:
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkD0.val);
        ((Unkstruct_801202A0 *)p)->unkD0.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801A16E8);
        guess_StartActorSequence(p, D_801B5A18);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_801202A0 *)p)->unk2 = 5;
        CAST_SIGN(u32, p, 0xE0) |= 1;
        return;
    default:
        goto LAB_80184738;
    }

LAB_80184738:
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        guess_SetForwardVelocity(p, 0xFFF8D000);
    } else {
        guess_SetForwardVelocity(p, 0xFFF90000);
    }

    func_801817CC(p);

    r = ((s32(*)(s32, s32))func_80013350)(p + 4, s1 + 4);
    if (r < 0x900) {
        if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
            guess_StartActorSequence(p, D_801B6918);
        }
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
    }
}

void func_8017E96C(void *arg0) {
    s32 *s0 = (s32 *)arg0;

    guess_StartActorSequence((s32)arg0, &D_801B59B0);
    ((Unkstruct_801202A0 *)s0)->unk2 = 0x10;
    ((Unkstruct_801202A0 *)s0)->unk34 = 0;
    s0[0x3A] = func_8012B864((s32)s0);
}

void func_8017E9B4(s32 p) {
    s32 r;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += r;
        if (func_8012BDBC(p, 0x200) != 0) {
            ((Unkstruct_801202A0 *)p)->unk1C = 0xF;
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
            func_80142414(p, -0x90);
        } else if (r == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 2;
        }
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    }
}

void func_8017EA74(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801B6098);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x12;
}

void func_8017EAB4(s32 p)
{
    s32 v;
    s32 r;
    s32 t;

    v = guess_DistSqToPlayer(p);
    if (v > 0x144000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x13;
        return;
    }

    if (v > 0xC4000) {
        if ((CAST_SIGN(u32, p, 0xE0) & 0x40) == 0) {
            r = guess_TurnStepToTarget(p, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += r;
        }
    } else {
        if ((u32)(v - 0x24000) <= 0xA0000) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x15;
            return;
        }

        if ((CAST_SIGN(u32, p, 0xE0) & 0x40) == 0) {
            if (guess_TickWaitTimer(p) != 0) {
                t = func_8012B8A4((s16 *)p);
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = (t + 0x800) & 0xFFF;
                r = rand();
                ((Unkstruct_801202A0 *)p)->unk1C = r % 0x40 + 0x40;
            }
        }

        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += r;
    }

    guess_SetForwardVelocity(p, 0xFFF9C000);
    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_801817CC(p) == 0) {
        func_80181954(p);
    }
}

void func_8017EC18(p)
s32 p;
{

    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
    if (!(CAST_SIGN(u32, p, 0xE0) & 0x400)) {
        ((Unkstruct_801202A0 *)p)->unk34 = 1;
        guess_StartActorSequence(p, D_801B5D60);
    } else {
        ((Unkstruct_801202A0 *)p)->unk34 = 0;
        guess_StartActorSequence(p, D_8019E78C);
    }
}

void func_8017EC6C(s32 p)
{

    s32 v;

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801B5D60);
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
        break;
    case 1:
        v = guess_DistSqToPlayer(p);
        if (v > 0x24000) {
            break;
        }

        if ((CAST_SIGN(u32, p, 0xE0) & 0x400) == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x15;
        } else {
            guess_StartActorSequence(p, D_801B6150);
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801B6098);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        break;
    }
}

void func_8017ED7C(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x16;
    if ((CAST_SIGN(u32, a0, 0xE0) & 0x400) == 0) {
        guess_StartActorSequence(a0, D_801B5D60);
        ((Unkstruct_801202A0 *)a0)->unk34 = 4;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xF;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    }
}


#include "common.h"

void func_8017EDE4(s32 p)
{

    s16 v18[4];   /* sp+0x18 */
    s32 mat[8];   /* sp+0x20 - MATRIX: 3x3 s16 + pad, 3 s32 at +0x14 */
    s32 s0;

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        s0 = guess_TurnStepToTarget(p, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += s0;
        if (guess_TickWaitTimer(p) == 0 && s0 != 0) {
            return;
        }
        guess_StartActorSequence(p, D_8019E78C);
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        break;

    case 1:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801B5DC8);
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        }
        break;

    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            if (func_8012E778(p, 0xA000C8) == 0) {
                ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
                if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                    ((Unkstruct_801202A0 *)p)->unk34 = 1;
                    guess_StartActorSequence(p, D_801B5D60);
                } else {
                    ((Unkstruct_801202A0 *)p)->unk34 = 0;
                    guess_StartActorSequence(p, D_8019E78C);
                }
                return;
            }
            s0 = guess_DistSqToPlayer(p);
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                if (0x63FFF < s0) {
                    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
                    if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                        ((Unkstruct_801202A0 *)p)->unk34 = 1;
                        guess_StartActorSequence(p, D_801B5D60);
                    } else {
                        ((Unkstruct_801202A0 *)p)->unk34 = 0;
                        guess_StartActorSequence(p, D_8019E78C);
                    }
                    return;
                }
            } else if (0xA0000 < (u32)(s0 - 0x24000)) {
                guess_StartActorSequence(p, D_801B6150);
                ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
                break;
            }
        }

        if (((Unkstruct_801202A0 *)p)->unk94 < 8) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
        }
        if (((Unkstruct_801202A0 *)p)->unk94 != 7) {
            return;
        }

        func_8012EA90(p, 0xB, mat);
        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_8019E9A4, v18);
        ((void (*)(s32, void *))func_801842E0)(p, v18);

        /* gte_SetRotMatrix */
        gte_SetRotMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34);

        /* column 0: gte_ldclmv / gte_rtir / gte_stclmv */
        gte_ldclmv((s16 *)mat);
        gte_rtir();
        gte_stclmv((s16 *)mat);

        /* column 1 */
        gte_ldclmv((s16 *)mat + 1);
        gte_rtir();
        gte_stclmv((s16 *)mat + 1);

        /* column 2 */
        gte_ldclmv((s16 *)mat + 2);
        gte_rtir();
        gte_stclmv((s16 *)mat + 2);

        /* gte_SetTransMatrix */
        gte_SetTransMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34);

        /* gte_ldlvl / gte_rt / gte_stlvnl on the translation vector */
        gte_ldlv0(&mat[5]);
        gte_rtv0tr();
        gte_stlvnl(&mat[5]);

        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_8019E9A4, v18);
        func_8018348C(p, v18, 0x282, 2, -0x120, 0);
        func_8018348C(p, v18, 0x282, 2, 0, 0);
        func_8018348C(p, v18, 0x282, 2, 0x120, 0);
        ((s32 (*)())func_80183FD0)(p, 0x8BD);
        return;

    case 3:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801B6098);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        return;

    case 4:
        if (guess_TickWaitTimer(p) != 0) {
            guess_StartActorSequence(p, D_801B5DC8);
            ((Unkstruct_801202A0 *)p)->unk34 = 2;
        }
        break;
    }
}



/* Host TU: src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c
 * Insertion point replaces the INCLUDE_ASM at line 6996, in scope after the
 * decl block that begins at line 6786 (#include "common.h"). That block
 * ALREADY declares (in scope, do not redeclare):
 *   extern s32  guess_TickWaitTimer();                       (line 6789)
 *   extern void guess_StartActorSequence(s32 a0, void *a1);        (line 6790)
 *   extern u8   D_801B6098[];                           (line 6803)
 * and elsewhere earlier in the SAME TU (still in scope, file-scope extern):
 *   extern void func_80013350(s32 a0, void *a1);        (line 6647)
 *     -- loose prototype (real callee takes/returns s32,s32->s32); per
 *        cookbook §161c do NOT add a conflicting extern here, cast at the
 *        call site instead (matches the TU's own sibling func_8018457C).
 * New decls needed for this function (not yet declared in this TU's scope
 * at the insertion point):
 *   func_8012B6D4, guess_GetAngleStepToward, guess_SetForwardVelocity, func_801817CC,
 *   guess_FreeActor, func_8001C924, D_801B6918[], D_801A58C0[]
 * (func_8012B6D4/B608/B178/8765C signatures copied verbatim from this TU's
 * other declarations of the same symbols, e.g. lines 6643-6646/7043-7045;
 * guess_FreeActor/func_8001C924 copied from lines 6639-6640.)
 */

void func_8017F264(s32 p)
{

    s32 s1;
    s32 r;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        s1 = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (s1 == 0 || CAST_SIGN(s16, s1, 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x23;
            CAST_SIGN(u32, p, 0xE0) |= 0x800;
            return;
        }

        r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;

        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r;

        guess_SetForwardVelocity(p, 0xFFF8D000);
        func_801817CC(p);

        r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
            guess_StartActorSequence(p, D_801B6918);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98 != 0) {
            return;
        }
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
        ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, D_801A58C0);
        guess_StartActorSequence(p, D_801B6098);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        CAST_SIGN(u32, p, 0xE0) &= ~4;
    }
}



/* func_8017F3D8 — randomised state entry (state word 0x19):
 * set the state at 0x02, push command list D_801B5FD0, seed the timer at
 * 0x1C with rand()%64 + 0x80, nudge the value at 0xE8 by a random 0..1023
 * in a random direction, then park 18000 at 0x48.
 *
 * §71 sibling-first: func_80183CDC / func_8018598C (same TU, MATCHed) are the
 * same `if ((rand() & 1) != 0) v = base + off; else v = base - off;` idiom.
 */

void func_8017F3D8(s32 param_1) {

    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x19;
    guess_StartActorSequence(param_1, D_801B5FD0);

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C = r % 0x40 + 0x80;

    r = rand();
    off = r % 0x400;
    base = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8;
    if ((rand() & 1) != 0) {
        nv = base + off;
    } else {
        nv = base - off;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = nv;

    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 18000;
}

void func_8017F490(s32 p) {

    s32 buf10[2];
    s32 r_b608;

    r_b608 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12),
                           ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r_b608;
    guess_SetForwardVelocity(p, 0xFFFBD000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_801817CC(p) == 0) {
        func_80181954(p);
    }

    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_8019E994, buf10);
    if (func_801833F4(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1A;
    }
}

extern u8 D_801B5B88[];

void func_8017F570(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2 = 27;
    guess_StartActorSequence(param_1, D_801B5B88);
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
}

void func_8017F5B0(p)
s32 p;
{
    s32 buf10[2];
    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_8019E994, buf10);
    if (func_801833F4(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x18;
    }
}

    extern short aD801B5B88_8017F630 __asm__("D_801B5B88");
    void func_8017F630(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x1D;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xf;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (int)&aD801B5B88_8017F630);
    }



// @class: schedule
// @unstuck(P36): none — MATCH (181 ins, relocation-masked)

void func_8017F668(s32 p) {

    extern u8 D_801B5B88[];
    s32 buf58[8];   /* auStack_58  sp+0x18 (0x20) */
    s32 g38[4];     /* uStack_38/34, iStack_30 sp+0x38 (0x10) */
    u16 g28[4];     /* uStack_28/26/24 sp+0x48 (0x08) */
    u16 out[4];     /* func_801834F0 output sp+0x50 (0x08) */
    s32 buf18[2];   /* auStack_18  sp+0x58 (0x08) */
    s32 i;
    Unkstruct_8011DB30 *e;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        if (KR_AS(s32, guess_TickWaitTimer)() == 0) return;
        guess_StartActorSequence(p, D_801B5C00);
        ((Unkstruct_801202A0 *)p)->unk34 += 1;
    }
    if (((Unkstruct_801202A0 *)p)->unk94 < 0xe) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    }
    if (((Unkstruct_801202A0 *)p)->unk94 == 0xe) {
        func_801834F0(p, D_8019E9AC, out, 0xb);
        func_8018348C(p, out, 0x282, 0, 0, 0);
        e = func_80132EF4(p, 0x22);
        if (e != 0) {
            e->unk34.i.lo.u = 0x7002;
            e->unk4.i.hi.u = out[0];
            e->unk8.i.hi.u = out[1];
            e->unkC.i.hi.u = out[2];
            ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xc006;
        }
        g28[0] = 0x40;
        g28[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
        g28[2] = 0;
        ((void (*)(void *, void *))RotMatrixZYX)(g28, buf58);
        i = 0;
        do {
            e = func_80132EF4(p, 0x22);
            if (e != 0) {
                g38[1] = 0;
                g38[0] = 0;
                g38[2] = (rand() % 5 + 4) << 16;
                ((void (*)(void *, void *, s32))ApplyMatrixLV)(buf58, g38, (u8 *)e + 0x10);
                e->unk34.i.lo.u = ((rand() % 2 + 2) << 12) | 1;
                ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xc006;
                func_801834F0(p, D_8019E9BC + i * 8, out, 0xb);
                e->unk4.i.hi.u = out[0];
                e->unk8.i.hi.u = out[1];
                e->unkC.i.hi.u = out[2];
            }
            i++;
        } while (i < 5);
        ((s32 (*)())func_80183FD0)(p, 0x8be);
    }
    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_8019E994, buf18);
        if (0x63fff < guess_DistSqToPlayer(p) ||
            func_801833F4(buf18, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x1b;
            guess_StartActorSequence(p, D_801B5B88);
            ((Unkstruct_801202A0 *)p)->unk1C = 0x20;
        }
    }
}



/* §160g sibling search: callee set {guess_TickWaitTimer, func_8012B6D4, guess_GetAngleStepToward,
 * guess_SetForwardVelocity, func_801817CC, func_80013350, guess_StartActorSequence, guess_FreeActor,
 * func_8001C924} matches the ALREADY-MATCHED func_8018457C in this exact TU
 * (src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c, lines 6654-6733) almost verbatim --
 * that function's case 0 (the s1=*(p+0xCC) null/field-0x36-vs-0xEC/guess_TickWaitTimer
 * mismatch guard, then func_8012B6D4 + the guess_GetAngleStepToward/guess_SetForwardVelocity/
 * func_801817CC/func_80013350 tail with the same D_801B6918 transition) is a
 * structural template for our "state==0" branch. The "state!=0" branch's tail
 * (set +2=0x1D, +0x34=0, +0x1C=0xF, call guess_StartActorSequence) is verbatim the body of
 * the tiny already-MATCHED func_801854C0 a few lines above ours in the same TU
 * (it uses a function-pointer cast only because ITS param is `short *`; ours is
 * already `s32 param_1` so a plain call suffices, mirroring func_801854F8's own
 * plain `guess_StartActorSequence(p, D_801B5B88);` two lines before our INCLUDE_ASM slot).
 * The `*(u32*)(p+0xE0) &= 0xFFFFFFFB;` mask is byte-identical to func_8018457C's
 * case 1 mask. All extern decls below are copied verbatim from these matched
 * siblings' own decl blocks (same TU, same file-scope conventions).
 */

void func_8017F93C(s32 param_1)
{

    extern u8 D_801B5B88[];
    s32 s1;
    s32 uVar4;
    s32 sVar1;
    s32 r;

    if (((Unkstruct_801202A0 *)param_1)->unk34 == 0) {
        s1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        if (s1 == 0 || CAST_SIGN(s16, s1, 0x36) != ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x23;
            CAST_SIGN(u32, param_1, 0xE0) |= 0x800;
            return;
        }

        uVar4 = func_8012B6D4((s16 *)(param_1 + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = uVar4;

        sVar1 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), uVar4, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + sVar1;

        guess_SetForwardVelocity(param_1, 0xFFF8D000);
        func_801817CC(param_1);

        r = ((s32 (*)(s32, s32))func_80013350)(param_1 + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
            guess_StartActorSequence(param_1, D_801B6918);
        }
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk98 != 0) {
        return;
    }
    guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = 0;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801A54A8);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x1D;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0xF;
    guess_StartActorSequence(param_1, D_801B5B88);
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFFB;
}

void func_8017FAB4(p)
s32 p;
{
    ((Unkstruct_801202A0 *)p)->unk2 = 0x20;
    guess_StartActorSequence(p, D_801B5F18);
    ((Unkstruct_801202A0 *)p)->unk1C = 0;
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
    ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
}




/* holds a pointer value */

extern s32  func_80013478(s32 a0, s32 a1);

void func_8017FAFC(s32 param_1) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    u8  auStack_38[8];
    s16 sp20[3];
    u8  auStack_28[8];
    Unkstruct_80126B58 *b58 = &guess_g_PlayerActor;   /* $s4 */
    short *psVar7 = (short *)(param_1 + 0xec);
    s32 sVar1;
    s32 r_b608;

    if (guess_TickWaitTimer(param_1) != 0) {
        unsigned int *p28 = (unsigned int *)auStack_28; /* $s5 */
        s32 r0 = rand();
        s32 coord;
        s32 s2v;
        s32 r3;
        s32 tmp;

        coord = r0 % 0x400;
        sVar1 = CAST_NONSTRUCT(s16, (*(s32 *)&(*(s32 *)&guess_g_PlayerModelPtr)), 0x12);
        s2v   = sVar1 + 0x800;
        if ((rand() & 1) == 0) {
            coord = s2v - coord;
        } else {
            s32 c = coord;   /* fresh pseudo so gcc keeps s2v first in the addu (§10 A1) */
            coord = s2v + c;
        }

        func_8012B0B4(p28, coord, rand() % 0x200 + 0x200);

        tmp = *(s32 *)auStack_28;
        psVar7[0] = b58->unk4.i.hi.u + tmp;
        psVar7[1] = b58->unk8.i.hi.u;
        psVar7[2] = b58->unkC.i.hi.u + (tmp >> 16);

        r3 = rand();
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x80;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80183A00.unk100 = r3 % 9 + 8;
    }

    if ((CAST_SIGN(u32, param_1, 0xe0) & 0x40) == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = guess_YawToPoint((void *)(param_1 + 4), psVar7);
    }

    r_b608 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                           ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8,
                           (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80183A00.unk100);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + r_b608;
    guess_SetForwardVelocity(param_1, 0xfffa0000);

    CAST_SIGN(u32, param_1, 0xe0) &= 0xffffffbf;
    if (func_801817CC(param_1) == 0) {
        func_80181954(param_1);
        sp20[1] = 0;
        sp20[0] = 0;
        sp20[2] = -0x100;
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34,
                                                 (s32)sp20, (s32)psVar7);
    }

    if (((u32)guess_g_FrameCounter % 0x28 == 0) && ((CAST_SIGN(u32, param_1, 0xe0) & 0x80) == 0)) {
        ((void (*)(s32, s32, s32, s32))func_801834F0)(param_1, (s32)&D_8019E9B4, (s32)auStack_38, 0xb);
        ((void (*)(s32, s32, s32, s32, s32, s32))func_8018348C)(param_1, (s32)auStack_38, 0x282, 1, 0, 0);
        CAST_SIGN(u32, param_1, 0xe0) |= 0x80;
    }

    if (func_80013478(param_1 + 4, (s32)psVar7) < 0x400) {
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
    }
}



/* Sibling-search hit (cookbook §160g): src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c:6654
 * func_8018457C (already banked) is the SAME structural family — its case 0 (the
 * s0==0||mismatch||guess_TickWaitTimer() guard + call_b6d4/LAB_80184738 tail) and case 3
 * (guess_FreeActor/func_8001C924/guess_StartActorSequence teardown chain) are literally this
 * function's two branches with different field offsets/globals. Types/signatures below
 * mirror that TU's existing extern decls exactly (host TU already declares all of
 * these at file scope before this insertion point, e.g. lines 6639-6652, 7203-7213).
 */

void func_8017FD9C(s32 p)
{

    s32 s0;
    s32 r;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        s0 = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (s0 == 0 || CAST_SIGN(s16, s0, 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x23;
            CAST_SIGN(u32, p, 0xE0) |= 0x800;
        } else {
            r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s0 + 4));
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;

            r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r;

            guess_SetForwardVelocity(p, 0xFFF8D000);

            func_801817CC(p);

            r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s0 + 4);
            if (r < 0x900) {
                ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
                guess_StartActorSequence(p, D_801B6918);
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98 == 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
            ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
            func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801A5CC4);
            ((Unkstruct_801202A0 *)p)->unk2 = 0x20;
            guess_StartActorSequence(p, D_801B5F18);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk1C = 0;
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFB;
        }
    }
}

    void func_8017FF18(s32 arg0) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            func_801811A8(arg0);
        }
    }



/* Sibling-search (§160g) findings, kept for the integration note:
 * - func_8018598C (same TU, ov_SC06_018_jr_8017C24C.c:7215, MATCHED/banked already) shares
 *   guess_TickWaitTimer/guess_GetAngleStepToward/guess_SetForwardVelocity/func_801817CC/func_80181954 with identical
 *   argument shapes -- confirms every extern signature below except func_8012B8A4/guess_WorldToScreenFlag.
 * - func_8018457C (same TU, :6654) uses the SAME guess_GetAngleStepToward(*(s16*)(*(s32*)(p+0x20)+0x12),
 *   *(s32*)(p+0xE8), 8) / field += pattern and the SAME guess_SetForwardVelocity(p, 0xFFF8D000) magic
 *   literal -- confirms the b608/b178 idiom byte-for-byte.
 * - func_8012B8A4 canonical decl (many matched TUs): extern s32 func_8012B8A4(s16 *a0);
 * - guess_WorldToScreenFlag's byte-true body (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1106) is
 *   `s32 guess_WorldToScreenFlag(void *param_1, void *param_2)` -- TWO pointers, s32 return -- but the
 *   fleet-canon extern in THIS TU (line 335: `extern void guess_WorldToScreenFlag(s32 a0);`, file scope,
 *   already in effect before this function) conflicts on both arity and return axis. Per §161c,
 *   do NOT add a second extern; cast the existing symbol at the call site instead.
 * - Ghidra seed at scratch:ghidra_c/func_8017FF48.c confirms the callee set and control flow
 *   (verified address-matched: FUN_80185dd8, calls FUN_8012be54/bee8/b8a4/b608/b178/8765c/877e4/
 *   efb8/c098) -- used only to cross-check, not copied verbatim (Ghidra's decompile is
 *   -O0-shaped and not reg-alloc-accurate).
 *
 * INTEGRATION SURFACE (for the banking step): every extern below is checked against this TU's
 * (ov_SC06_018_jr_8017C24C.c) own file-scope decls already in effect before line 7301:
 *   func_8012BE54 -> void(s32) EXACT match (host decl at :4212/:5193; cast to (s32(*)(s32)) at
 *     the one call site, mirroring the host's own existing call-site casts at :4363/:5291).
 *   guess_TickWaitTimer -> s32(s32) EXACT match (:7203).
 *   guess_GetAngleStepToward -> s32(s32,s32,s32) EXACT match (:6644).
 *   guess_SetForwardVelocity -> void(s32,s32) EXACT match (:6645/:7044/:7207).
 *   func_801817CC -> s32(s32) EXACT match (:6646/:7045/:7208).
 *   func_80181954 -> void(s32) EXACT match (:7046/:7209).
 *   guess_WorldToScreenFlag -> declared void(s32) to match the host's loose file-scope decl (:335); the
 *     real (void*,void*)->s32 body is invoked through a cast at the call site (§161c), so no
 *     second/conflicting extern is introduced.
 *   func_8012C098 -> void(void*) EXACT match (:5603).
 *   func_8012B8A4 -> NOT declared anywhere in this TU before this point; the draft's
 *     `extern s32 func_8012B8A4(s16 *a0);` is the canonical signature used fleet-wide and
 *     introduces no conflict.
 * Net: zero declaration conflicts predicted against the host TU.
 */

void func_8017FF48(s32 a0) {
    s32 r;
    s16 vecA[4];
    s16 vecB[4];
    s32 x;

    if ((CAST_SIGN(u32, a0, 0xE0) & 0x40) == 0) {
        s32 ret = ((s32 (*)(s32))func_8012BE54)(a0);
        if (ret <= 0x63FFF) {
            if (guess_TickWaitTimer(a0) != 0) {
                s32 t;
                s32 rr;

                t = func_8012B8A4((s16 *)a0);
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = (t + 0x800) & 0xFFF;
                rr = rand();
                ((Unkstruct_801202A0 *)a0)->unk1C = rr % 0x40 + 0x40;
            }
        }
    }

    r = guess_GetAngleStepToward((s32) * (s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;

    CAST_SIGN(u32, a0, 0xE0) &= 0xFFFFFFBF;
    guess_SetForwardVelocity(a0, 0xFFF8D000);

    if (func_801817CC(a0) == 0) {
        func_80181954(a0);
    }

    vecA[0] = CAST_SIGN(s16, a0, 0x6);
    vecA[1] = CAST_SIGN(s16, a0, 0xA);
    vecA[2] = CAST_SIGN(s16, a0, 0xE);
    ((s32 (*)(void *, void *))guess_WorldToScreenFlag)(vecA, vecB);

    x = vecB[0];
    if (x < 0) {
        x = -x;
    }
    /* |z| tested per sign inside the jump context: each arm of the ?: is its own compare-and-branch,
     * so the two `slti 201` tails are not one value-converged abs (the x test above is). */
    if (x >= 0x105 || (vecB[1] >= 0 ? vecB[1] >= 0xC9 : -vecB[1] >= 0xC9)) {
        func_8012C098((void *)a0);
    }
}




/* func_801800C8 (ov_SC06_018_jr_8017C24C) — MATCH 198/198, relocation-masked.
 * @class: regalloc-copy + schedule
 * @unstuck(P36): none. Three load-bearing idioms:
 *  1. ONE shared scratch `t` for all three `sll 16` compares. Three separate temps let
 *     local-alloc TIE the short temp to `iVar1` (no `addu $s1,$v0,$zero` at all, 197 ins);
 *     the shared `t` conflicts with `iVar1` so the copy survives.
 *  2. `t = t << 16; if (t <= 0)` instead of `if ((s16)t <= 0)` at the FIRST site only.
 *     With the natural cast the shift lands in a fresh pseudo, so local-alloc's
 *     `optimize_reg_copy_1` (local-alloc.c:700, called at :1007 — MIPS never defines
 *     SMALL_REGISTER_CLASSES so pins cannot block it) finds `t` dying there and rewrites the
 *     use to the copy's destination -> `sll $v0,$s1,16`. Shifting IN PLACE makes the insn
 *     SET `t`, which trips the `reg_set_p (src, p)` break in the forward scan (and flow emits
 *     no REG_DEAD when a reg is set in the insn that last uses it, cookbook §45 Lever B)
 *     -> the scan aborts, the use stays on `$v0`: `sll $v0,$v0,16`. Cookbook §25 triage tell.
 *     Sites 2 and 3 (0xFE / 0x76) have no copy insn, so `(s16)t <= 0` is correct there.
 *  3. case 8 assigns `ptr` AFTER the guess_StartActorSequence call. Assigning it first gives the
 *     `la $s1,D_8019E9FC` a low enough LUID to win the `lhu 0x70` load-delay slot, which
 *     eats the target's `nop` (-1 ins). $s1 is callee-saved, so sched1 still hoists the
 *     `la` back above the call — just not into the delay slot.
 * Also: `D_8019E994 + 8` (not a separate D_801B516C symbol) is what produces the CSE'd
 * `addiu $a1,$s2,0x8` off the $s2 base; two symbols would emit a second lui/addiu pair.
 * The `| 0x40000000 | 0x20000000` must stay as TWO ors — gcc-2.7.2 fold has no associate
 * step for BIT_IOR_EXPR, and a folded `| 0x60000000` emits only one lui/or.
 */

extern u8  D_8019EA0C[];

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8002A790(s32 a0);
extern void func_80131E00(s32 a0, s32 a1);

void func_801800C8(s32 p) {
    s32 buf20[2];
    s32 iVar1;
    s32 iVar2;
    s32 t;
    void *ptr;

    func_8012E9C0(p);
    ((Unkstruct_801202A0 *)p)->unk1C = 0;
    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C & 0xFFFE;
    guess_ClearVelocityAndSetGravity(p);

    t = (((Unkstruct_801202A0 *)p)->unk5C.h.unk60 * *(s16 *)((u8 *)((Unkstruct_801202A0 *)p)->unk78 + 0x30)) >> 12;
    iVar1 = t;
    t = t << 16;
    if (t <= 0) {
        iVar1 = 1;
    }

    if (CAST_SIGN(u32, p, 0xE0) & 1) {
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_8019E994, buf20);
        if (func_801833F4(buf20, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) != 0) {
            guess_SpawnSmallObject(6, (void *)p, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E,
                          ((Unkstruct_801202A0 *)p)->unk7C.w.unk80, 0, 0);
            t = CAST_SIGN(u16, p, 0xFE) - iVar1;
            ((Unkstruct_801202A0 *)p)->unkFE.h = t;
            if ((s16)t <= 0) {
                func_801834F0(p, D_8019E994 + 8, buf20, 0xC);
                func_8018348C(p, buf20, 0x27F, 0, 0, 0);
                ((Unkstruct_801202A0 *)p)->unk58 = (s32)D_8019E8B4 | 0x40000000 | 0x20000000;
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = CAST_SIGN(u32, p, 0xE0) & 0xFFFFFFFE;
                func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801A4EAC);
            }
            guess_SetLocalVelocity(p, (s32)D_8019EA1C);
            ((Unkstruct_801202A0 *)p)->unk34 = 3;
            return;
        }
    }

    if (CAST_WIDTH(u16, p, 0x5E) != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_80183A00.unkC8 != 0) {
            func_8002A520(p);
        }
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_80183A00.unkC9 != 0) {
            func_8002A790(p);
        }
    }

    t = CAST_SIGN(u16, p, 0x76) - iVar1;
    ((Unkstruct_801202A0 *)p)->unk76 = t;
    if ((s16)t <= 0) {
        func_80131E00(p, 0xC);
        return;
    }

    ((Unkstruct_801202A0 *)p)->unk98 = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)p)->unk5C.h.unk62 + 0x800) & 0xFFF;
    iVar2 = ((Unkstruct_801202A0 *)p)->unk20.p;
    *(s16 *)(iVar2 + 0x14) = 0;
    *(s16 *)(iVar2 + 0x10) = 0;
    guess_UpdateActorModelMatrix(p);
    ((s32 (*)())func_80183FD0)(p, 0x9B7);

    switch (CAST_WIDTH(u16, p, 0x5E)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 0xB:
    case 0xC:
    case 0x10:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x28:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
        ((Unkstruct_801202A0 *)p)->unk34 = 4;
        guess_StartActorSequence(p, D_8019EB7C[CAST_SIGN(u16, p, 0x70) & 0xF]);
        return;
    case 8:
        guess_StartActorSequence(p, D_8019EB7C[CAST_SIGN(u16, p, 0x70) & 0xF]);
        ptr = D_8019E9FC;
        break;
    case 5:
    case 0x1D:
    case 0x20:
    case 0x26:
    case 0x2A:
        ptr = D_8019EA0C;
        guess_StartActorSequence(p, D_801B6598);
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = CAST_SIGN(u32, p, 0xE0) | 8;
        ((Unkstruct_801202A0 *)p)->extE.kSC06_018_80183A00.unkAE = CAST_SIGN(u16, p, 0xAE) | 1;
        func_80181654(p, -0x8000);
        break;
    default:
        ptr = D_8019E9EC;
        break;
    }
    guess_SetLocalVelocity(p, (s32)ptr);
    ((Unkstruct_801202A0 *)p)->unk34 = 0;
}
