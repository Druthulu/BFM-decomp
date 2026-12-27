#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"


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
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern u16 D_801270C0;
extern void func_800D23D0(void *a0);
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
#define SHARED_SLOT D_80197048
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D188
#define SHARED_SLOT func_8017D3B8
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D1CC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D1F0
#define SHARED_SLOT D_80197050
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D22C
#define SHARED_SLOT func_8017D3E0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D26C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2E8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D308
#define SHARED_SLOT D_8019705C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D344
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D3B8
#define SHARED_SLOT D_80197068
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D3E0
#define SHARED_SLOT D_8019706C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D408(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D4A0, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D4A0(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D4A0
#define SHARED_SLOT D_80197080
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017D4DC(s32 arg0) {
    extern Blk8_80126940_8017D4DC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D4DC sp10;
    s16 lo;
    s16 hi;
    s16 p;
    s16 q;
    s16 v;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = ((Unkstruct_80126948 *)arg0)->unk5;
        t = (t + 1) & 1;
        ((Unkstruct_80126948 *)arg0)->unk5 = t;
        ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = D_80197084[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy < -0x150) {
        sp10.vy = -0x150;
    }
    if (sp10.vz >= 0x5B1) {
        sp10.vz = 0x5B0;
    }
    v = sp10.vz;
    if (v < -0x880) {
        lo = -0xC0; hi = 0xC0; p = 0; q = 0xA0;
    } else if (v < 0x280) {
        lo = -0xC0; hi = 0xC0; p = 0; q = 0xA0;
    } else {
        v = sp10.vx;
        if (v < 0x700) {
            lo = -0xC0; hi = 0xA70;
            if (v < 0) { p = 0; q = 0; }
            else { p = 0xA0; q = 0; }
        } else {
            lo = -0xC0; hi = 0xA70; p = 0; q = 0xA0;
        }
    }
    if (sp10.vx < lo) {
        sp10.vx = lo;
    } else if (hi < sp10.vx) {
        sp10.vx = hi;
    }
    ((Unkstruct_80126948 *)arg0)->unk2E = p;
    ((Unkstruct_80126948 *)arg0)->unk32 = q;
    func_8017D648(arg0, &sp10.vx);
}


// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D648
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017D7E0
#include "../shared/ov/cls_57b2f055f108.h"
#undef SHARED_FN

int func_8017D874(short *a0) {
    int data[3];
    data[0] = D_80126CAC - a0[3];
    data[1] = 0;
    data[2] = D_80126CB0 - a0[7];
    gte_lwc2x3_sqr_6a00();
    gte_swc2x3_66ca();
    return data[0] + data[1] + data[2] > 0xFFFFF;
}

#define SHARED_FN func_8017D8F8
#define SHARED_SLOT D_80197088
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D934
#include "../shared/ov/cls_e21d5c1a17d3.h"
#undef SHARED_FN


void func_8017D9A4(int param_1)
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
        func_8017DB20(param_1, 0, (short)iVar2, (short)iVar3, dcVal, iVar5);
        func_8017DB20(param_1, 1, (short)iVar2, (short)iVar3, dcVal, iVar5);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = ((Unkstruct_801202A0 *)param_1)->unkFE.h - 1;
    }
}

void func_8017DB20(s32 param_1, s32 param_2, s16 param_3, s16 param_4, s32 param_5, s32 param_6)
{
    Quad_8017DB20 q;
    Quad_8017DB20 *p;
    s32 buf[2];
    u16 v1val;
    u16 v0val;
    s16 yhi;
    s16 ylo;
    s16 xsel;
    s16 t_vx0;
    s16 t_vx1;

    p = &q;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    v1val = *(u16 *)buf;
    v0val = *((u16 *)buf + 1);

    t_vx0 = v1val + param_3;
    yhi = v0val + 0x80;
    t_vx1 = v1val + param_4;
    ylo = v0val - 0x80;
    q.unk0.v0.unk0.v0.v[0].vx = t_vx0;
    q.unk0.v0.unk0.v0.v[0].vy = yhi;
    q.unk0.v0.unk0.v0.v[1].vx = t_vx1;
    q.unk0.v0.unk0.v0.v[1].vy = ylo;

    switch (param_2) {
    case 0:
        xsel = v1val - 0xA0;
        break;
    case 1:
        xsel = v1val + 0xA0;
        break;
    default:
        goto skip_store;
    }
    q.unk0.v0.unk0.v0.v[2].vx = xsel;
    q.unk0.v0.unk0.v0.v[2].vy = yhi;
    q.unk0.v0.unk0.v0.v[3].vx = xsel;
    q.unk0.v0.unk0.v0.v[3].vy = ylo;
skip_store:
    p->unk0.v0.unk0.v0.v[0].vz = 0;

    p->unk30.v1.unk0 = p->unk30.v1.unk4 = param_5;
    p->unk30.v1.unk8 = p->unk30.v1.unkC = param_6;
    p->unk20.v0.unk20.v1.unk0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 + 0xC00;
    p->unk20.v0.unk20.v1.unk2 = 0x100;

    p->unk20.v0.unk20.v1.unk4 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 + 0xC3F;
    p->unk20.v0.unk20.v1.unk6 = 0x100;

    p->unk20.v0.unk20.v1.unk8 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 + 0xC00;
    p->unk20.v0.unk20.v1.unkA = 0x13F;

    p->unk20.v0.unk20.v1.unkC = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8017D8F8.unkE4 + 0xC3F;
    p->unk20.v0.unk20.v1.unkE = 0x13F;
    p->clut = 0x36;
    p->flags.s = 0x50000000;

    func_800178EC((s32)p);
}

#define SHARED_FN func_8017DC58
#include "../shared/ov/cls_30b7ce751211.h"
#undef SHARED_FN

void func_8017DC60(void *a0) {

    D_80197108[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}


s32 func_8017DCC0(s32 arg0)
{
    s32 w;

    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        w = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 8;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = w;
        if ((s16)w < -0x5F) {
            ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
            guess_RequestSound(0xB02, 0);
        }
        break;
    case 1:
        w = (u16)((Unkstruct_801202A0 *)arg0)->unkFC.h + 0x40;
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = w;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = -0x60 - (rsin((s16)w) >> 5);
        if (CAST_SIGN(s16, arg0, 0xFC) < 0x400) {
            break;
        }
        return 1;
    }
    return 0;
}


void func_8017DD88(s32 a0) {

    if (guess_InitActorModel(a0, D_801970C0) != 0) {
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0x168);
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = -1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_018_8017DC60.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        guess_StartActorSequence(a0, &D_80197100);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xA;
    }
}

void func_8017DE08(s32 param_1) {
    s32 v;

    v = ((Unkstruct_801202A0 *)param_1)->unk1C - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C = v;
    if (v == 0) {
        func_80178B18(param_1, &D_80197090);
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
        guess_RequestSound(0xB23, 0);
    }
}

void func_8017DE64(s32 a0) {
    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        *(s16 *)(a0 + 2) = 3;
    }
}


#define SHARED_FN func_8017DEA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017DEAC
#define SHARED_SLOT D_80197118
#define SHARED_SLOT_B D_80197140
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DF04(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8017DF54(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_8017DF54(s32 a0)
{
    if (currentLocationId == 0x3083) {
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s - 8;
    }
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(a0);
    ((void (*)(s32, s32))guess_SetAnimScript)(a0, (s32)D_80197120);
    ((void (*)(s32))func_80149020)(a0);
    ((Unkstruct_80126B58 *)a0)->unkDE.s = 0xA;
    ((Unkstruct_80126B58 *)a0)->unkDF = 0;
    func_8017E188();
    guess_NextStep((void *)a0);
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017DFD8(s32 param_1)
{
    s16 buf[4];
    s32 v2;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    while (v2 < 3) {
        v2 = func_8017E1AC();
        if (v2 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], v2, 1);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 1);
        }
    }

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017E134(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_8017E134 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_8017E134  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_8017E134
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8017E188(void)
{
    s32 i = 19;
    u8 *p = &D_801D4F2B;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8017E1AC(void)
{

    extern u8 D_801D4F18[];
    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801D4F18;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

#define SHARED_FN func_8017E1F0
#define SHARED_SLOT D_8019714C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801D4F2C + idx*0x40 (materialize form, arg to callees).

void func_8017E22C(int param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    int iVar3;
    int iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801D4F2C + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8017E420)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            ((Unkstruct_800B5BD8 *)iVar3b)->head.unk18.w.unk1A.s = 0x4000;
            ((Unkstruct_800B5BD8 *)iVar3b)->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        func_8017E3F0(param_1);
    }
}

void func_8017E378(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801D4F2C + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8017E434(a0, table_base) == 0) {
            return;
        }
    }

    ((void (*)(s32 *))func_8017E3F0)(a0);
}

void aF8017E3F0(s32 *param_1) __asm__("func_8017E3F0");
void aF8017E3F0(s32 *param_1)
{

    extern s8 D_801D4F18;
  int new_var;
register s32 p __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:greg-dead-slot
s32 r;
  p = (s32) (&D_801D4F18);
  r = param_1[0x2c / 4];
  new_var = r;
  p += new_var;
  *((s8 *) p) = 0;
  ((void (*)(void)) guess_FreeSmallObject)();
}



#define SHARED_FN func_8017E420
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8017E434 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8017E434(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_8017E434(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

#define SHARED_FN func_8017E49C
#define SHARED_SLOT D_80197184
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E4D8
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_8017E524(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8017E574(param);
    }
}


#define SHARED_FN func_8017E56C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (89 ins). Blk8(align1) struct copies + array indexing (IV-base regalloc)
#include "common.h"

void func_8017E574(s32 param_1) {
    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_8019717C[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_80197198[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8017E6D8(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

void func_8017E6D8(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801D542C[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801D545C = 0x50000000;
        D_801D5454 = 0;
        D_801D5455 = 0;
        D_801D5456 = 0;
        D_801D5458 = 0;
        D_801D5459 = 0;
        D_801D545A = 0;
    }
    D_801D544C = h[0];
    D_801D5450 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}

#define SHARED_FN func_8017EA54
#include "../shared/ov/cls_b62547151680.h"
#undef SHARED_FN



/* TU declares func_8017EB8C as void(void) (S35 self-axis) but the asm takes
 * $a0 as a pointer parameter — bind through a private C name. */
extern void aF8017ED80(void *param_1) __asm__("func_8017EB8C");

void aF8017ED80(void *param_1) {
    u8 *a0 = (u8 *)param_1;
    s32 iVar2;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        iVar2 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1C.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u;
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
        }

        iVar2 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + (u16)((Unkstruct_801202A0 *)a0)->unkFE.h;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1C.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u;
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
        }
    }
}



/* func_8017ED60 -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (open-only h_norm
 * cluster exemplar, 7 members).
 *
 * a0+0x0  : u16 active flag; 0 => early return.
 * a0+0x84 : s16 sound cooldown timer.
 *   cooldown != 0  -> just decrement it.
 *   cooldown == 0  -> try to play a positional sound (RotTransPers screen
 *                     projection of the parent's position, range-gated on
 *                     screen X/Y, volume from the classic div-by-0xF0 /
 *                     div-by-0x1E magic-constant idiom -- byte-proven sibling
 *                     form is func_80181CF0 in this same TU, sndid 0x849 here
 *                     vs 0x961 there), then unconditionally reset the timer
 *                     to 0xA regardless of whether the sound actually played.
 * a0+0xFC / 0xFE : running hit-combo accumulators, bumped by +/-0x280 every
 *                     call (unconditional tail).
 * Tail always calls ((void (*)(void *))func_8017EB8C)(a0) (the TU's canonical decl for this
 * symbol is void(void) -- S35 self-axis -- so this draft binds its own
 * private extern with the asm's real void(void*) shape).
 *
 * Control flow is EXPLICIT goto/label, mirroring source-order block
 * placement (gcc-2.7.2 lays out basic blocks in literal source order, not by
 * fallthrough preference -- see the func_80181CF0 comment, same TU): the
 * cooldown!=0 decrement is the SHORT block and sits out-of-line (jumped to),
 * the cooldown==0 RTP+sound block is the LONG block and sits inline
 * (fallthrough), matching the target's physical layout exactly.
 *
 * MATCH levers (byte-proven, 2026-08-05):
 *  1. Naive `if(old!=0){cool=old-1;}else{...}` folds trivially: reorg.c's
 *     delay-slot filler steals the single-insn decrement into the `bnez`'s
 *     own delay slot and retargets the branch straight to the join label
 *     (2 ins short of target). The target instead keeps a genuine copy
 *     (`addu $v1,$v0,zero`) in the delay slot and a SEPARATE `addiu $v0,$v1,-1`
 *     at the decrement site. Reproduced by pinning a second variable
 *     `register s32 v1 __asm__("$3")`, assigned UNCONDITIONALLY right after
 *     the load (`v1 = old;`) -- the scheduler places that copy in the
 *     branch's delay slot on its own, and the decrement (`cool = v1 - 1`)
 *     can no longer be folded away. `cool` is separately pinned to
 *     `__asm__("$2")` so its other def sites (the three `cool = 0xA` early
 *     exits) don't drift onto $3 by coalescing with v1.
 *  2. The tail's `sh $v0,0x84($s0)` / `addu $a0,$s0,zero` order (store off
 *     the callee-saved pointer BEFORE reloading it into the call-argument
 *     register) needed a `__asm__ __volatile__("":::"memory")` fence right
 *     after the store -- without it, sched1 hoists the independent a0-reload
 *     ahead of the store even when the reload is written later in source.
 *  3. Frame is -0x38, 8 bytes (2 words) larger than the natural -0x30 the
 *     locals alone produce; `pad2[2]` (dead, address never read) inside `L`
 *     reserves them, mirroring func_80181CF0's own "dead aggregate sizes the
 *     frame" idiom.
 */


/* §37/§124 def-side asm-label alias (P30 S1d class lever): the TU declares
 * `extern void func_8017ED60(void);` (L4082, L4091) for callers that invoke it with NO args,
 * while the byte-true definition takes an s32 in $a0 -> `conflicting types`. Neither side can
 * move (a no-prototype escape is illegal once a param promotes), so the DEFINITION gets a
 * private C identifier and binds the emitted symbol with a GNU asm label. Zero blast radius:
 * the TU's declaration never meets the definition, and the emitted symbol is unchanged. */
void aF8017EF54(s32 a0) __asm__("func_8017ED60");

void aF8017EF54(s32 a0)
{
    extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern u8   D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern void func_8017EB8C(s32);
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    if (((Unkstruct_8017ED60 *)a0)->unk0 == 0) {
        return;
    }

    if (((Unkstruct_8017ED60 *)a0)->unk84 == 0) {
        L.v[0] = ((Unkstruct_8017ED60_2 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8017ED60_2 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8017ED60_2 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);

        if (L.flag >= 0 && (u16)(L.sxy[0] + 0xEF) < 0x1DF
                        && (u16)(L.sxy[1] + 0xB3) < 0x167) {
            s32 sx = (s16)L.sxy[0];
            s32 av;

            av = (sx < 0) ? -sx : sx;
            av = ((0xF0 - av) * 0x7F) / 0xF0;
            sx = (sx + 0xF0) / 0x1E;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;
            guess_RequestSound(0x849, (av | (0x3000 | sx)) & 0xFFFF);
        }
        ((Unkstruct_8017ED60 *)a0)->unk84 = 0xA;
    } else {
        (((Unkstruct_8017ED60 *)a0)->unk84)--;
    }

    ((Unkstruct_8017ED60 *)a0)->unkFC.h += 0x280;
    ((Unkstruct_8017ED60 *)a0)->unkFE.h -= 0x280;
    ((void (*)(void *))func_8017EB8C)((void *)a0);
}

extern void func_8017EB8C(s32);

void func_8017EF0C(s32 a0)
{

    u16 nv[4];
    Unkstruct_80126948 *g;
    Unkstruct_801202A0 *s0;
    s32 idx;

    g = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        idx = ((Unkstruct_801202A0 *)a0)->unk1C & 3;
        switch (idx) {
        case 0:
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C = 2;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
            break;
        case 1:
            break;
        case 2:
        case 3:
            s0 = (s32)func_8012913C(0x23);
            if (s0 != 0) {
                s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
                s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
                {
                    s32 r = rand();
                    s32 t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                    s0->unk18.val = 0;
                    s0->unk14.val = 0;
                    s0->unk10.val = 0;
                    s0->unkC.i.hi.s = t + (r & 0x3F) - 0x20;
                }
                s0->unk34 = (rand() & 0x17FF) + 0x800;
                nv[0] = g->unk5C - s0->unk4.i.hi.u;
                nv[1] = g->unk60 - s0->unk8.i.hi.u;
                nv[2] = g->unk64 - s0->unkC.i.hi.u;
                VectorNormalSS(nv, nv);
                s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)nv[0] >> 6);
                s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)nv[1] >> 6);
                s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)nv[2] >> 6);
            }
            break;
        }
        ((void (*)(s32))func_8017EB8C)(a0);
    }
}

void func_8017F0F4(s32 a0)
{
    s16 hi;
    s16 pos;
    s32 sp10[3];
    u16 state;
    s32 ret;

    hi = CAST_SIGN(s16, a0, 0x8A);
    pos = CAST_SIGN(s16, a0, 0xA);

    if (pos >= hi - 8) {
        if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -0x8000;
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
        }
    } else {
        if (hi + 8 >= pos) {
            if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val < -0x40000) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = -0x40000;
    }

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
    func_8012CBCC(a0);

    state = ((Unkstruct_801202A0 *)a0)->unk34;
    switch (state) {
    case 0: {
        s32 s0v;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;
        s32 p20;

        s0v = a0 + 0x88;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s0v);
        if (ret <= 0x3FFFF) {
            if (func_8017EA54(a0, 0x51) == 0) {
                goto set_state1;
            }
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)s0v);
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 8);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p20 + 0x12) = *(u16 *)(p20 + 0x12) + b608;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
        ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
        break;
    }
    case 1: {

        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        if (ret > 0x3FFFF) {
            goto rand_tail;
        }
        if (func_8017EA54(a0, 0x51) == 0) {
            goto end_switch;
        }
        goto rand_tail;
    }
    case 2: {
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;
        s32 p20;

        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88));
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 0x10);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p20 + 0x12) = *(u16 *)(p20 + 0x12) + b608;
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(v1p + 0x12) = *(u16 *)(v1p + 0x12) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val >> 1;
        func_8017EA54(a0, 0x51);
        if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 3;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 - 1;
        }
        break;
    }
    case 3: {
        s32 s2v;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;

        s2v = a0 + 0x88;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s2v);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        if (func_8017EA54(a0, 0x51) != 0) {
            goto rand_tail;
        }
        if (ret <= 0x40000) {
            goto set_state1;
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)s2v);
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 1);
        if ((u32)(b608 + 0xFF) < 0x1FF) {
            goto end_switch;
        }
        goto rand_tail;
    }
    }
    goto end_switch;

rand_tail:
    ((Unkstruct_801202A0 *)a0)->unk34 = 2;
    {
        s32 r = rand();
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 = (r & 7) + 8;
    }
    goto end_switch;

set_state1:
    ((Unkstruct_801202A0 *)a0)->unk34 = 1;

end_switch:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 - 1;
    } else {
        s32 ret3;

        ret3 = ((s32 (*)(s32))func_8012BE54)(a0);
        if (ret3 <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
        }
    }
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);


void func_8017F430(s32 param_1)
{
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct — copied verbatim
       from the banked RTP_SND sibling func_80180CA8 (same TU) so the
       sp+0x10.."0x2B layout reproduces byte-for-byte. */
    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 rv[4];   /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;

    s16 sVar1;
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 - 1;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 = sVar1;
        if (sVar1 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 = 0x3c;
            ((Unkstruct_801202A0 *)param_1)->unk8A = CAST_SIGN(s16, param_1, 0xa) - 0x140;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk1C = (sVar1 == 1) ? 0x3c : 3;

            ((s32 (*)(s32, s32))func_80180354)(param_1, (s32)&D_801AAF24);

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801AAF2C, (s32)L.nv);
                s0->unk4.i.hi.u  = L.nv[0];
                s0->unk8.i.hi.u = L.nv[1];
                s0->unkC.i.hi.u = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 0, s0);
            }

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801AAF34, (s32)L.nv);
                s0->unk4.i.hi.u  = L.nv[0];
                s0->unk8.i.hi.u = L.nv[1];
                s0->unkC.i.hi.u = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 1, s0);
            }

            L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk48;
            L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk4C;
            L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk50;
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
            { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
            RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                          && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;

                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x84A, ((ax | flg) | x) & 0xFFFF);
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C = ((Unkstruct_801202A0 *)param_1)->unk1C - 1;
    }
}











void func_8017F6D8(s32 a0)
{

    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
    {
        s16 idx = ((Unkstruct_801202A0 *)a0)->unk70;
        s16 *p = &D_801AAF3C[(idx - 1) * 4];
        s16 gx = *(s16 *)&guess_g_PlayerPosX;
        s16 gz;
        s32 p20;

        if (!(*p < gx)) {
            break;
        }
        p++;
        if (!(gx < *p)) {
            break;
        }
        p++;
        gz = *(s16 *)&guess_g_PlayerPosZ;
        if (!(*p < gz)) {
            break;
        }
        if (!(gz < p[1])) {
            break;
        }

        p20 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        *(u32 *)(p20 + 4) = *(u32 *)(p20 + 4) & 0x7FFFFFFF;

        {
            s32 t;

            CAST_ALIAS(s16, a0, 0x88) = guess_g_PlayerPosX;
            CAST_ALIAS(s16, a0, 0x6)  = guess_g_PlayerPosX;
            t = guess_g_PlayerPosY - 0x80;
            CAST_ALIAS(s16, a0, 0x8A) = t;

            t = ((Unkstruct_801202A0 *)a0)->unk34;
            {
                s16 z;
                z = guess_g_PlayerPosZ;
                ((Unkstruct_801202A0 *)a0)->unk34 = (t + 1);
                ((Unkstruct_801202A0 *)a0)->unk8C = z;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s  = z;
            }
        }
        break;
    }
    case 1:
    {
        s16 v;

        v = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v;
        if (v < (s16)((Unkstruct_801202A0 *)a0)->unk8A) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        break;
    }
    }
}

void func_8017F808(s32 a0)
{
    void (*handler)(s32);

    handler = (void (*)(s32))D_801AAF5C[CAST_SIGN(u16, a0, 0x2)];
    handler(a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0)
        return;

    ((void (*)(s32))func_8017ED60)(a0);

    if (func_8012C044(a0) == 0)
        return;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);
        func_8012C098((void *)a0);
    } else {
        if (CAST_SIGN(u16, a0, 0x2) < 4)
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    }
}

#define SHARED_FN func_8017F8E0
#define SHARED_SLOT D_801AAF88
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F91C(s32 a0)
{
    SV4 in;
    SV4 out;
    u16 uStack_c;

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
        guess_UpdateActorModelMatrix(a0);
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetLocalVelocity(a0, ((Unkstruct_801202A0 *)a0)->unk70 * 12 + (s32)&D_801AAF90);

        in.vx = 0;
        in.vy = 0;
        in.vz = 0x10;
        guess_RotTransSVWithObjMatrix(a0, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.vy;
        uStack_c = out.vz;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x5a;
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = uStack_c;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += -0x80;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 4;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0xfc);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->unk14.val;
    if ((((s32 (*)(s32))func_8012CBCC)(a0)) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = -((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (--((Unkstruct_801202A0 *)a0)->extE.kSC06_018_8017FA90.unkAC == 0) {
            guess_FreeActor((void *)a0);
        }
    }

    {
        s32 iVar3 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = iVar3;
        if (iVar3 == 0) {
            guess_FreeActor((void *)a0);
        }
    }
}

#define SHARED_FN func_8017FA90
#define SHARED_SLOT D_801AAFA8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FACC(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 4;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0)
        guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);

    if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0)
        guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);

    func_8002A04C(a0);
    guess_FreeActor((void *)a0);
}

extern void func_8017EB8C(s32);

void func_8017FB54(void *a0) {
    guess_RequestSound(0xB32, 0);
    ((void (*)(void *))func_8017EB8C)(a0);
}

    void func_8017FB8C(s32 *param) {
        ((RenderHead *)*(s32 *)((char *)param + 0x20))->unk10.w.unk10.s = 0xE00;
        KR_AS(void, func_8017ED60)();
    }

    void func_8017FBB4(s32 arg0) {
        s32 temp_v1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        ((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk10.s += 0x20;
        ((void (*)(void))func_8017ED60)();
    }


extern void func_80131E00(s32 a0, s32 a1);

void func_8017FBE8(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk76 < 0) {
        func_80131E00(a0, 6);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_8017FBE8.unk100 = 0x3C;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    KR_AS(void, func_8017ED60)();
}

void func_8017FC34(s32 a0)
{
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        s0 = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
        if (s0 != 0) {
            s0->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
            s0->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
            s0->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() & 0x3F) - 0x20;
            s0->unk10.val = -((Unkstruct_801202A0 *)a0)->unk10.val;
            s0->unk14.val = -((Unkstruct_801202A0 *)a0)->unk14.val;
            s0->unk18.val = -((Unkstruct_801202A0 *)a0)->unk18.val;
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk18.w.unk18.u = 0x800;
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk18.w.unk1A.u = 0x800;
        }
        ((void (*)(s32))func_8017ED60)(a0);
    }
}


extern void func_8017EB8C(s32 arg0);
    void func_8017FD20(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk10.val = ((Unkstruct_801202A0 *)a0)->unk10.val >> 1;
        ((Unkstruct_801202A0 *)a0)->unk18.val = ((Unkstruct_801202A0 *)a0)->unk18.val >> 1;
        ((void (*)(s32 *))func_8017EB8C)(a0);
    }


extern void func_8017EB8C(s32 arg0);
    void func_8017FD54(u8 *param_1) {
        param_1[0xC1] = 0xC;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x3C;
        ((void (*)(void))func_8017EB8C)();
    }


#include "common.h"

/* func_8017FD80 (ov_SC06_018_jr_8017C24C) — card twin ov_SC06_008:func_8017FF74 (banked),
 * mirrored spelling: block-scope externs, direct BEE8 test, bare & 0x2000, cast idiom.
 * Tail callee is func_8017EB8C in THIS binary (twin's func_8017ED80 == same source fn,
 * cf. this TU's aF8017ED80 __asm__("func_8017EB8C") alias); kept (s32)-proto for
 * compatibility with this TU's earlier decls.
 */

void func_8017FD80(s32 a0)
{
    extern void func_80131E00(int a0, int a1);
    extern void func_8017EB8C(s32 a0);
    s16 field_a;
    s32 result;

    field_a = CAST_SIGN(s16, a0, 0xA);
    if (field_a >= 0x10) {
        func_801319E0(a0);
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00(a0, 6);
        } else {
            result = ((s32 (*)(s32))func_8012CBF4)(a0);
            if (result & 0x2000) {
                func_80131C78(a0);
            }
            ((void (*)(s32))func_8017EB8C)(a0);
        }
    }
}


void func_8017FE0C(s32 a0) {


    s32 s0;
    u16 t;

    if (guess_InitActorModel(a0, D_801AAE28) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4 = -0x1001;
    ((s32 (*)(s32))func_80143970)(a0);
    guess_StartActorSequence(a0, D_801ACB68);
    CAST_SIGN(u16, a0, 0x2) += 1;
    func_8012B200((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AAE5C;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto fail;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
    guess_InitModelObject(s0, (s32)D_801AC878);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)engData_8017EF34;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)a0)->unkCC.val, 0x84);
fail:
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
    guess_InitModelObject(s0, (s32)D_801ACB50);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)engData_8017EF34;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0xFFFC0000;
}

void func_8017FF34(s32 a0)
{

    s32 sp10[3];

    if (CAST_WIDTH(s32, a0, 8) >= D_80126B60 - 0x200000) {
        if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -0x8000;
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
        }
    } else {
        if (D_80126B60 - 0x180000 >= CAST_WIDTH(s32, a0, 8)) {
            if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val >> 1;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
    func_8012CBCC(a0);
    func_8017EA54(a0, 0x51);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 5;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
    }
}





#define SHARED_FN func_80180068
#include "../shared/ov/cls_14b3190f24d4.h"
#undef SHARED_FN

void func_801800C8(s32 param_1) {


    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, (s32)D_801ACC48);
        guess_StartActorSequence(param_1, engData_8017EF34);
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x14);
    }
}

void func_80180188(s32 a0)
{
    s32 v0;

    if (CAST_SIGN(s16, a0, 6) == *(s16 *)(a0 + 0xDE) &&
        CAST_SIGN(s16, a0, 0xE) == *(s16 *)(a0 + 0xE2)) {
        guess_FreeActor((void *)a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = CAST_WIDTH(s32, a0, 4);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_008_8017FAD4.unkE0 = CAST_WIDTH(s32, a0, 0xC);
        guess_SetLocalVelocity(a0, (s32)&D_801AAF74);
        guess_ApplyAccelAndVelocity(a0);

        if (func_8012D5E4(a0, (s32)&D_801AAF80, (s32)&D_800D3918, 0x30) != 0) {
            guess_FreeActor((void *)a0);
        } else {
            v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
            ((Unkstruct_801202A0 *)a0)->unk1C = v0;
            if (v0 == 0) {
                guess_FreeActor((void *)a0);
            } else {
                func_8012B370(a0);
            }
        }
    }
}

void func_8018025C(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)param_1)->unk20.p == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_801ACD08);

        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        {
            s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = *(s32 *)(v1 + 0x20);
            s32 r = rcos(*(s16 *)(t + 0x12));
            CAST_WIDTH(s32, param_1, 0xC) = CAST_WIDTH(s32, param_1, 0xC) + (r << 8);
        }
        {
            s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = *(s32 *)(v1 + 0x20);
            s32 r = rsin(*(s16 *)(t + 0x12));
            CAST_WIDTH(s32, param_1, 0x4) = CAST_WIDTH(s32, param_1, 0x4) + (r << 8);
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(u16 *)(t + 0x2C) = *(u16 *)(t + 0x2C) | 0x10;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x18) = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x1A) = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x1C) = 0x1800;
        }

        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_8017FC84.unkAC = 2;
        {
            s32 r = rand();
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = r & 0xFF;
        }
    }
}

void func_80180354(s32 a0, s32 a1) {
    D_801D55A0 = a1;
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x85, a0);
}

extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC06_018:0x80180598; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC06_018 objdump */
s32 func_80180384(s32 param_1) {


    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801ACD24) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&engData_8017EF34));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70 = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801D55A0, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    /* take the next matrix from the pool (wraps near the end); the post-increment
       is what keeps the load in $v0 and the copy into $s1. */
    m = D_801ACD58++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801ACD58 > D_801D5580) {
        D_801ACD58 = D_801D5580 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801ACD58++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801ACD58 > D_801D5580) {
            D_801ACD58 = D_801D5580 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), m);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)m);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2 = (s16)((Unkstruct_801202A0 *)param_1)->unk2 + 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC06_018:0x80180830; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC06_018 objdump */
s32 func_801805C8(s32 param_1) {

    int self = ((int)param_1);
    int iVar6;
    int iVar1;
    unsigned char buf[0x34];
    signed char *p;
    short i;
    int dest;
    int td;
    unsigned short t;

    do { iVar1 = ((Unkstruct_801202A0 *)self)->unk1C; } while (0);
    iVar6 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_801202A0 *)self)->unk1C = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_801ACD10;
        i = 0;
        dest = ((Unkstruct_801202A0 *)self)->unkCC.val;
        t = *(unsigned short *)(self + 0x70);
        *(short *)(buf + 0x0c) = 0;
        *(short *)(buf + 0x0a) = 0;
        *(short *)(buf + 0x08) = 0;
        *(short *)(buf + 0x1c) = 0;
        *(short *)(buf + 0x14) = 0;
        *(short *)(buf + 0x04) = 0;
        buf[0x22] = 0;
        buf[0x21] = 0;
        buf[0x20] = 0;
        buf[0x2a] = 0;
        buf[0x29] = 0;
        buf[0x28] = 0;
        buf[0x2e] = 0;
        buf[0x2d] = 0;
        buf[0x2c] = 0;
        *(int *)(buf + 0x30) = 0x50000000;
        buf[0x25] = t;
        buf[0x26] = t;
        buf[0x24] = t;
        do {
            *(short *)(buf + 0x00) = *p++;
            *(short *)(buf + 0x02) = *p++;
            *(short *)(buf + 0x10) = *p++;
            *(short *)(buf + 0x12) = *p++;
            *(short *)(buf + 0x18) = *p++;
            *(short *)(buf + 0x1a) = *p--;
            guess_AddPolyG4(buf, (void *)dest);
            i++;
        } while (i < 4);

        td = ((Unkstruct_801202A0 *)self)->unkD0.val;
        if (td != 0) {
            dest = td;
            p = D_801ACD10;
            i = 0;
            t = *(unsigned short *)(self + 0x70);
            *(short *)(buf + 0x0c) = 0;
            *(short *)(buf + 0x0a) = 0;
            *(short *)(buf + 0x08) = 0;
            *(short *)(buf + 0x1c) = 0;
            *(short *)(buf + 0x14) = 0;
            *(short *)(buf + 0x04) = 0;
            buf[0x22] = 0;
            buf[0x21] = 0;
            buf[0x20] = 0;
            buf[0x2a] = 0;
            buf[0x29] = 0;
            buf[0x28] = 0;
            buf[0x2e] = 0;
            buf[0x2d] = 0;
            buf[0x2c] = 0;
            *(int *)(buf + 0x30) = 0x50000000;
            buf[0x25] = t;
            buf[0x26] = t;
            buf[0x24] = t;
            do {
                *(short *)(buf + 0x00) = *p++;
                *(short *)(buf + 0x02) = *p++;
                *(short *)(buf + 0x10) = *p++;
                *(short *)(buf + 0x12) = *p++;
                *(short *)(buf + 0x18) = *p++;
                *(short *)(buf + 0x1a) = *p--;
                guess_AddPolyG4(buf, (void *)dest);
                i++;
            } while (i < 4);
        }
        do { ((Unkstruct_801202A0 *)self)->unk70 = ((Unkstruct_801202A0 *)self)->unk70 >> 1; } while (0);
        *(unsigned short *)(iVar6 + 0x2c) |= 1;
    } else {
        guess_FreeActor((void *)self);
    }
}

#define SHARED_FN func_80180868
#define SHARED_SLOT D_801ACD5C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


// @class: schedule
// @unstuck(P36): none — MATCH (132 ins, match_one). Levers: (1) block2 statement order — compute sv1.vz (with the *(p+0xe) load) right after the 2nd call so gcc hoists that load into $v1, forcing the sv2.vx=sv1.vx copy through $a3, which globally pushes every `func*param>>12` product from $a3 to $t0; (2) sv2 store order vx-before-vy; (3) SHARED return-0 join via gotos placed BEFORE the copy block (ret0: before docopy:) — this blocks gcc's conditional-jump-over-jump inversion + return-threading, so the copy block falls through to the epilogue with v0=1 preset in the beqz delay slot (drops the extra `li v0,1`).

int func_801808A4(int param_1, short param_2)
{
    int iVar1;
    unsigned int uVar2;
    int iVar3;
    SVECTOR sv1;
    SVECTOR sv2;

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != 0) goto ret0;
    sv1.vx = CAST_SIGN(short, param_1, 6);
    sv1.vy = CAST_SIGN(short, param_1, 0xa) + -0x20;
    sv1.vz = CAST_SIGN(short, param_1, 0xe);
    iVar1 = rsin(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    iVar3 = (int)param_2;
    sv2.vy = sv1.vy;
    sv2.vx = sv1.vx - (short)(iVar1 * iVar3 >> 0xc);
    iVar1 = rcos(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    sv2.vz = sv1.vz - (short)(iVar1 * iVar3 >> 0xc);
    uVar2 = ((int (*)(int, SVECTOR *, SVECTOR *))func_80133784)(1, &sv1, &sv2);
    if ((uVar2 & 0x8000) != 0) {
        iVar1 = rsin(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = sv2.vx + (short)(iVar1 * iVar3 >> 0xc);
        iVar1 = rcos(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = sv2.vz + (short)(iVar1 * iVar3 >> 0xc);
        return 1;
    }
    iVar1 = rsin(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    sv1.vx = CAST_SIGN(short, param_1, 6) - (short)(iVar1 * iVar3 >> 0xc);
    sv1.vy = CAST_SIGN(short, param_1, 0xa) + -0x10;
    iVar1 = rcos(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    sv1.vz = CAST_SIGN(short, param_1, 0xe) - (short)(iVar1 * iVar3 >> 0xc);
    sv2.vx = sv1.vx;
    sv2.vy = sv1.vy + 0x20;
    sv2.vz = sv1.vz;
    uVar2 = ((int (*)(int, SVECTOR *, SVECTOR *))func_80133784)(1, &sv1, &sv2);
    if ((uVar2 & 0x6000) == 0) goto docopy;
ret0:
    return 0;
docopy:
    CAST_WIDTH(int, param_1, 4) = CAST_WIDTH(int, param_1, 0x38);
    CAST_WIDTH(int, param_1, 8) = *(int *)(param_1 + 0x3c);
    CAST_WIDTH(int, param_1, 0xc) = *(int *)(param_1 + 0x40);
    return 1;
}




/* func_80180AB4 — ov_SC06_008 / ov_SC06_008_jr_8017C294
 *
 * Two-arm actor tick keyed on the s16 countdown at actor+0xFC:
 *   arm A (counter == 0, the FALL-THROUGH / longer block): three guess_SpawnActor
 *     spawns with offset pokes, a sound cue, two child-actor state pokes, an
 *     8-iteration 0x281 particle burst, then the RTP positional-sound block
 *     (the byte-proven RTP_SND shape from ov_SC03_099_jr_8017BEBC.c:5406).
 *   arm B (counter != 0): a func_8012913C(0x23) spawn scattered around the
 *     actor, VectorNormalSS toward guess_g_ActiveCamera->{0x5C,0x60,0x64}, sound 0xAF8.
 *
 * Declarations copied VERBATIM from the TU (one-pass grep, D2):
 *   guess_g_ActiveCamera      src/ov_SC06_008/ov_SC06_008_jr_8017C294.c:323
 *   rand            :956
 *   VectorNormalSS  :1849
 *   guess_SpawnActor   :2523
 *   guess_SpawnActorNoArg   :3767
 *   guess_FreeActor   :3782
 *   guess_RequestSound   :59
 *   SetRotMatrix   :2645
 *   SetTransMatrix   :2646
 *   func_8012913C   :4356  (non-prototype form, BELOW the splice point)
 *   func_8002AC00   :5447  (block-scope extern only)
 * RotTransPers / guess_g_CameraWsMatrix / func_8002A04C are not in this TU -> fleet-dominant forms.
 */

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80180AB4(s32 a0)
{

    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct — plain array locals
       get 8-byte-rounded slots and pushed z/flag to 0x28/0x2C (measured). */
    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 rv[4];   /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;

    Unkstruct_80126948 *g;
    Unkstruct_801202A0 *s0;
    s32 i;

    g = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.u  = s0->unk8.i.hi.u  - 0x20;
            s0->unk10.i.hi.u = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.u = s0->unk18.i.hi.u - 5;
        }
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.u  = s0->unk8.i.hi.u  - 0x20;
            s0->unk10.i.hi.u = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.u = s0->unk18.i.hi.u + 5;
        }
        s0 = guess_SpawnActor(0x32, 2, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.u  = s0->unk8.i.hi.u  - 0x20;
            s0->unk10.i.hi.u = s0->unk10.i.hi.u + 8;
        }
        func_8002AC00(0x22);

        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        s0->unk2  = 2;
        s0->unkFC.h = 1;
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        s0->unk2  = 2;
        s0->unkFC.h = 1;

        for (i = 0; i < 8; i++) {
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C = 2;
                s0->unk8.i.hi.u = s0->unk8.i.hi.u - 0x30;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
        }

        L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                      && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
            s32 x = (s16)L.sxy[0];
            s32 ax;

            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xF0 - ax) * 0x7F) / 0xF0;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            {
                s32 flg = 0x3000;
                guess_RequestSound(0x961, ((ax | flg) | x) & 0xFFFF);
            }
        }
        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
    } else {
        s0 = (s32)func_8012913C(0x23);
        if (s0 != 0) {
            s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x7F) - 0x40;
            s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x7F) - 0xE0;
            {
                s32 r = rand();
                s32 t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                s0->unk34 = 0x1800;
                s0->unk18.val = 0;
                s0->unk14.val = 0;
                s0->unk10.val = 0;
                s0->unkC.i.hi.s = t + (r & 0x7F) - 0x40;
            }
            L.nv[0] = g->unk5C - s0->unk4.i.hi.u;
            L.nv[1] = g->unk60 - s0->unk8.i.hi.u;
            L.nv[2] = g->unk64 - s0->unkC.i.hi.u;
            VectorNormalSS(L.nv, L.nv);
            s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)L.nv[0] >> 6);
            s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)L.nv[1] >> 6);
            s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)L.nv[2] >> 6);
            s0->unk34 = 0x3000;
            guess_RequestSound(0xAF8, 0);
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) - 1;
    }
}




// TARGET: func_80180EB8  (ov_SC06_008, TU ov_SC06_008_jr_8017C294.c, 93 ins)
//
// Template: func_801821F8 in this SAME TU (src/ov_SC06_008/ov_SC06_008_jr_8017C294.c,
// around line 5283) is an already-MATCHED sibling (126 ins) with a documented byte-exact
// idiom set (its comment, verbatim):
//   @class: plumbing
//   @unstuck(P36): none — MATCH (126 ins). Keys: (1) cVar1 as `int` (not unsigned char) so the
//     lbu-loaded byte stays full-width and gcc omits the per-compare `andi 0xff`; (2) uninitialized
//     `int unaff_s1` -> $s1 (live-from-entry across guess_RequestSound); (3) func_8016AA50 takes TWO args
//     (param_1, unaff_s1) — a1=unaff_s1 arg-setup is reused by the preceding subtraction and a0=s0
//     hoists into the branch delay slot; (4) 0x76 read UNSIGNED (lhu) in the subtract, SIGNED (lh) in
//     the `< 1` test.
//
// func_80180EB8 is the SAME body with the leading "if (*(short*)(param_1+0xfc)==0) {...}" block
// (the 0x64-indirected 3x int-copy + 3x u16-copy prologue) removed, and the "already fired" gate
// field is 0xe2 instead of 0x102. Confirmed against the target .s: no reference anywhere to 0xfc,
// 0x64, or 0x102/0x20 offsets; the gate compare is `lh $v1, 0xE2($s0)` / `sh $v1(=0xA), 0xE2($s0)`.

extern void func_8002A790(int);
extern void func_80131E00(int, int);

void func_80180EB8(int param_1)
{
    int cVar1;
    int unaff_s1;

    cVar1 = *(unsigned char *)(param_1 + 0x5e);
    ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
    CAST_WIDTH(short, param_1, 0x5e) = 0;
    *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) & 0xfffe;
    if (*(short *)(param_1 + 0xe2) == 0) {
        *(short *)(param_1 + 0xe2) = 10;
        *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) | 0x4000;
        guess_RequestSound(0x9b7, 0);
        if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60 != 0) {
            if (cVar1 == 0x1d) {
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk82 = 0;
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7C = *(unsigned short *)(param_1 + 6);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7E = *(unsigned short *)(param_1 + 0xa);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk80 = *(unsigned short *)(param_1 + 0xe);
            }
            if (((Unkstruct_801202A0 *)param_1)->unk78 != 0) {
                unaff_s1 = (int)((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60 *
                           (int)*(short *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 0x30) >> 0xc;
                if (unaff_s1 < 1) {
                    unaff_s1 = 1;
                }
            }
            *(unsigned short *)(param_1 + 0x76) =
                *(unsigned short *)(param_1 + 0x76) - unaff_s1;
            func_8016AA50(param_1, unaff_s1);
            if ((*(unsigned short *)(param_1 + 0x82) & 1) != 0) {
                ((void (*)(int))guess_RespawnSmallObjectType1E)(param_1);
                guess_StartPadVibration(D_801AD450);
            }
        }
        if (cVar1 != 0x1d) {
            if (*(unsigned char *)(param_1 + 0xc8) != 0) {
                func_8002A520(param_1);
            }
            if (*(unsigned char *)(param_1 + 0xc9) != 0) {
                func_8002A790(param_1);
            }
        }
        if (((Unkstruct_801202A0 *)param_1)->unk76 < 1) {
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
            func_80131E00(param_1, 6);
        }
    }
    return;
}


// @class: schedule
// @unstuck(P36): none — MATCH; success-block placed last via `goto big` (bnez forward into epilogue), single cae4 merge kept

extern void func_800599B8();

void func_8018102C(int param_1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    int iVar1;

    iVar1 = guess_InitActorModel(param_1, D_801AD470);
    if (iVar1 != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70 != 0) {
            func_800599B8(D_801AD3B4, D_801AD374);
            func_800599B8(D_801AD3BC, D_801AD394);
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801B16DC);
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = 0xffffdfde;
        func_80143970(param_1);
        guess_SnapActorToGround(param_1);
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_80181EE0.unkAE = 0x2100;
        guess_StartActorSequence(param_1, D_801B498C);
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkC4 = CAST_SIGN(u32, param_1, 0xc4) | 2;
        iVar1 = (s32)guess_SpawnActor(0x26f, (int)((Unkstruct_801202A0 *)param_1)->unk70, param_1);
        if (iVar1 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = iVar1;
            iVar1 = (s32)guess_SpawnActor(0x270, (int)((Unkstruct_801202A0 *)param_1)->unk70, param_1);
            if (iVar1 != 0) goto big;
            guess_FreeActor(((Unkstruct_801202A0 *)param_1)->unkCC.val);
        }
        guess_FreeActorDuringSpawn(param_1);
    }
    return;
big:
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = iVar1;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (u32)D_801AD4B0;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2400;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2400;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 8;
    guess_StartActorSequence(param_1, D_801B47F4);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkCC.val, D_801B487C);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkD0.val, D_801B4904);
    return;
}



/* func_801811DC — ov_SC06_008 / ov_SC06_008_jr_8017C294.  MATCH 163/163.
 * Family of 7 (ov_SC06_008/010/018/022/024/032/033, all 163 ins, all still in
 * nonmatchings) — §136e applies: no twin existed, so this is derived from the .s.
 * The byte-proven accumulate head (b744 nested inside b608, then two RE-LOADS of
 * *(s32*)(a0+0x20)) is copied verbatim from src/ov_SC03_099/..._jr_8017BEBC.c:5424.
 *
 * Four levers, each measured against match_one:
 *
 * 1. NO frame padding.  args_size already fills sp+0x00..0x1F, so the four saved
 *    regs land at 0x20..0x2F and the frame is 0x30 with ZERO locals.  A 16-byte
 *    dead aggregate (idiom 6, added on the first draft from a mis-derived
 *    args_size=0x10) made it 0x40 — idiom 6 only applies when the reg-save area
 *    does NOT start at args_size.
 *
 * 2. BRANCH POLARITY / BLOCK LAYOUT (§3-T4, T7).  `if (C) goto X;` followed by a
 *    `break` is REWRITTEN by jump.c's jump-around-jump inversion into
 *    `if (!C) goto break_target;` — which is the wrong polarity here.  The target
 *    wants the true arm to FALL THROUGH.  Two rewrites, both worth +0 instructions
 *    but different bytes:
 *      case 1: `if (A||B) goto st2; break;`  ->  `if (!A && !B) break; goto st2;`
 *              (TRUTH_ANDIF gives reversed branches to `next`, and the trailing
 *               `j st2` is the fall-through — exactly `beqz L600 / j L5E0`.)
 *      case 3: same shape, plus the range test written as the POSITIVE
 *              `if (r >= -0xFF && r <= 0xFF) break;` so fold_range_test's
 *              `sltiu (r+0xFF),0x1FF` branches on TRUE to the switch end and case 3
 *              falls through into st2 (saves the `j`+`nop`, 165 -> 163 ins).
 *    Case 0 keeps the plain `if (A||B) {..} else {..}` — there jump.c's inversion
 *    IS what the target has.
 *
 * 3. THE SHARED STORE BLOCK.  L801815F8/L801815FC (`li v0,1` / `sh v0,0x34`) sit
 *    AFTER st2 in the target, so they are NOT inline `else` arms (cross-jumping
 *    keeps the LAST copy, which would put them BEFORE st2).  They are explicit
 *    trailing labels inside the switch with an `ns` join variable; case 2 enters at
 *    `setstate` with ns=3, cases 0 and 3 enter at `set1`.
 *
 * 4. REGALLOC-PERM -> the $16 pin (see below).
 */

void func_801811DC(s32 a0) {

    /* No pin (P36 S104 d30): case 3's two call results share ONE local
     * `ret` — flow counts 4 refs over a live length of 5 (the B608 piece's
     * copy from $v0 is folded into its compare by combine only afterwards),
     * so allocno_compare (global.c:595-607) ranks it at 16000, above the a0
     * copy's 13503. `ret` is allocated first and takes $s0; the a0 copy
     * conflicts with it and takes $s1; `tbl` does not conflict with `ret`
     * and takes $s0 in find_reg pass 0 (global.c:945-953) — exactly the
     * target's assignment. One `d` plus one `r` (refs 2, pri 4000) lose to
     * the a0 copy and give the 2-register permutation the old $16 pin hid. */
    s32 tbl;
    s32 ns;

    tbl = (s32)D_801AD4D0;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, tbl);
    func_8012CBCC(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (func_801808A4(a0, 0x48) != 0 ||
            ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88)) >
                0x3FFFF) {
            s32 r = guess_GetAngleStepToward(
                *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
            ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, tbl);
        } else {
            goto set1;
        }
        break;

    case 1:
        if (func_801808A4(a0, 0x48) == 0 &&
            ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88)) <=
                0x3FFFF) {
            break;
        }
        goto st2;

    case 2: {
        s32 r = guess_GetAngleStepToward(
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
            guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }
        func_801808A4(a0, 0x48);
        {
            s16 c = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk102;
            if (c == 0) {
                ns = 3;
                goto setstate;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk102 = c - 1;
        }
        break;

    case 3: {
        void *p88 = (void *)(a0 + 0x88);
        s32 ret = ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88);
        if (func_801808A4(a0, 0x48) == 0) {
            if (ret > 0x40000) {
                ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                                      guess_YawToPoint((void *)(a0 + 4), p88), 1);
                if (ret >= -0xFF && ret <= 0xFF) {
                    break;
                }
            } else {
                goto set1;
            }
        }
    }
        /* fall through into st2 */
    st2:
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk102 = (rand() & 7) + 8;
        break;

    set1:
        ns = 1;
    setstate:
        ((Unkstruct_801202A0 *)a0)->unk34 = ns;
        break;
    }

    {
        s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100;
        if (t != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = t - 1;
        } else if (((s32(*)(s32))func_8012BE54)(a0) <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
        }
    }
}

void func_80181468(s32 a0) {

    struct {
        s16 pad0[4];  /* sp+0x10 — dead, but sizes the frame (idiom 6) */
        s16 v[3];     /* sp+0x18 */
        s16 pad1;     /* sp+0x1E */
        u16 sxy[2];   /* sp+0x20 */
        s32 z;        /* sp+0x24 */
        s32 flag;     /* sp+0x28 */
    } L;
    s32 t;
    s32 ang;
    s32 idx;
    s32 m;
    s32 c;
    s32 p;

    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        s32 spr = (s32)func_8012913C(0x7F);
        if (spr != 0) {
            m = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)
              + (rsin(((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104) >> 3);
            ((Unkstruct_8011DB30 *)spr)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (rsin(m) * 0x6C) / 0x1000;
            ((Unkstruct_8011DB30 *)spr)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x34;
            ((Unkstruct_8011DB30 *)spr)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (rcos(m) * 0x6C) / 0x1000;
            ((Unkstruct_8011DB30 *)spr)->unk14.val.s = 0x40000;
            CAST_WIDTH(s32, spr, 0x10) = -(rsin(m) * 0xC0);
            CAST_WIDTH(s32, spr, 0x18) = -(rcos(m) * 0xC0);
        }
        t = CAST_SIGN(u16, a0, 0x104) + 0x100;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104 = t;
        ang = (s16)t;
        idx = ang / 0x100;
        m = (s16)(idx % 0x10);
        if (ang == 0x100) {
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                            && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;
                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x95F, ((ax | flg) | x) & 0xFFFF);
                }
            }
        } else if (m == 0) {
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                            && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;
                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x960, ((ax | flg) | x) & 0xFFFF);
                }
            }
        }
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk20.s = D_801AD334[m];
        c = CAST_SIGN(u16, a0, 0x100) - 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = c;
        if ((s16)c == 0) {
            p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            ((Unkstruct_801202A0 *)a0)->unk98 = 1;
            if (p != 0) {
                *(s16 *)(p + 0x98) = 1;
            }
            p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            if (p != 0) {
                *(s16 *)(p + 0x98) = 1;
            }
        }
    } else if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 7;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
        guess_StartActorSequence(a0, D_801B47F4);
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801B487C);
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801B4904);
        }
    }
}

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018192C(s32 a0) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    s16 hp;
    s32 p;

    hp = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    if (hp < 0x301) {
        s32 count;
        s32 total;

        count = CAST_SIGN(u16, a0, 0xFC);
        total = CAST_SIGN(u16, a0, 0xFE);
        count = count + 1;
        total = total + count;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = count;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = total;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) + total;
    } else {
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk98 = 0;
        ((Unkstruct_801202A0 *)p)->unk2 = 3;
        ((Unkstruct_801202A0 *)p)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)p)->unk98 = 0;

        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
        { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                        && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
            s32 x = (s16)L.sxy[0];
            s32 ax;
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xF0 - ax) * 0x7F) / 0xF0;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            guess_RequestSound(0x961, (ax | (0x3000 | x)) & 0xFFFF);
        }
    }
    func_8012B370(a0);
}

/* func_80181AFC -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (family of 7)
 *
 * Low-HP flinch/knockback reaction. hp = *(s16*)(a0->0x20 ptr + 0x14). If
 * 0 < hp < 0xD00, put self AND the partner at a0->0xCC into stagger state 3
 * (a 0x1E-frame timer, status flag cleared), compute a screen-space
 * position via RotTransPers and play a positional sound. Otherwise
 * (hp==0 or hp>=0xD00) apply the accumulated hit-combo counter (0xFC/0xFE)
 * to the target's HP and re-mask its low 12 bits.
 *
 * §136c sibling-first: the RTP + positional-sound tail is the byte-proven
 * RTP_SND form from func_8018165C in this same TU (line 4746) -- v[]/pad,
 * u16 sxy[2], s32 z, s32 flag, and the ax/x div-by-0xF0 / div-by-0x1E
 * magic-constant idiom (0x88888889); also confirmed against func_801823F0
 * (same TU) which reuses the identical sndid 0x961 and the identical
 * `sx = (sx + 0xF0) / 0x1E; if (sx == 0x10) sx = 0xF; sx <<= 8;` tail.
 *
 * Control flow: gcc-2.7.2 lays out basic blocks in literal SOURCE order, not
 * by fallthrough-preference. A nested-if spelling (`if (hp<0xD00) { state=3;
 * if (hp!=0) { B; goto end; } } A; end:`) places B (textually the inner
 * then-body) inline right after the tests and relocates A after it -- the
 * REVERSE of the target, which has the short block A inline and the long
 * RTP+sound block B out-of-line. Explicit goto/label with A written BEFORE B
 * in source (`if (hp>=0xD00) goto L_A; state=3; if (hp!=0) goto L_B; L_A: A;
 * goto L_end; L_B: B; L_end: ...`) reproduces the target's physical layout
 * directly -- no branch-polarity inversion needed, just source ORDER.
 *
 * Frame: RotTransPers args are sp+0x10 (v), sp+0x18 (&sxy), sp+0x1C (&z),
 * sp+0x20 (&flag); v[3]+pad1 fills 0x10-0x17, sxy 0x18-0x1B, z 0x1C-0x1F,
 * flag 0x20-0x23 -- leaves a dead 4 bytes (0x24-0x27) before the s0 save at
 * 0x28. A trailing `pad2` dead struct member (same aggregate, so it can't
 * be eliminated) reserves those 4 bytes, mirroring func_8018165C's own
 * "dead aggregate sizes the frame" idiom (comment there: idiom 6).
 */

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181AFC(s32 a0) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
        s32 pad2;    /* sp+0x24 -- dead, sizes the frame */
    } L;

    s16 hp;
    s32 state;
    s32 p;

    hp = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    if (hp >= 0xD00) {
        goto L_A;
    }
    state = 3;
    if (hp != 0) {
        goto L_B;
    }

L_A:
    {
        s32 count;
        s32 total;

        count = CAST_SIGN(u16, a0, 0xFC);
        total = CAST_SIGN(u16, a0, 0xFE);
        count = count + 1;
        total = total + count;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = count;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = total;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) - total;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) & 0xFFF;
    }
    goto L_end;

L_B:
    p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)a0)->unk2 = state;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    ((Unkstruct_801202A0 *)a0)->unk98 = 0;
    ((Unkstruct_801202A0 *)p)->unk2 = state;
    ((Unkstruct_801202A0 *)p)->unk1C = 0x1E;
    ((Unkstruct_801202A0 *)p)->unk98 = 0;

    L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
    L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
    L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
    { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
    { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
    RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
    if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                    && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
        s32 sx = (s16)L.sxy[0];
        s32 av;
        av = sx;
        if (sx < 0) {
            av = -sx;
        }
        av = ((0xF0 - av) * 0x7F) / 0xF0;
        sx = (sx + 0xF0) / 0x1E;
        if (sx == 0x10) {
            sx = 0xF;
        }
        sx = sx << 8;
        guess_RequestSound(0x961, (av | (0x3000 | sx)) & 0xFFFF);
    }

L_end:
    func_8012B370(a0);
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181CEC(s32 a0)
{

    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    D_801AD4E0[CAST_SIGN(u16, a0, 0x2)]();

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70 == 0 && func_8012C044(a0) != 0) {
            if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
            }
            if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xD0));
            }
            func_8012C098((void *)a0);
        } else {
            s16 v;

            v = *(s16 *)(a0 + 0xE2);
            if (v != 0) {
                v = v - 1;
                *(s16 *)(a0 + 0xE2) = v;
                if (v == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= 0xBFFF;
                }
            }

            if ((((Unkstruct_801202A0 *)a0)->unk76 < 5) && ((rand() & 3) == 0)) {
                s32 iVar2 = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
                s32 r;

                if (iVar2 != 0) {
                    r = rand();
                    *(s32 *)(iVar2 + 0x10) = ((r & 0x7FF) - 0x400) << 8;
                    *(s32 *)(iVar2 + 0x14) = 0xFFF00000;
                    r = rand();
                    *(s32 *)(iVar2 + 0x18) = ((r & 0x7FF) - 0x400) << 8;
                    r = rand();
                    *(u16 *)(iVar2 + 0x6) -= 0x20;
                    *(u16 *)(iVar2 + 0x6) += (r & 0x3F);
                    *(s16 *)(iVar2 + 0xA) -= 0xC0;
                    r = rand();
                    *(u16 *)(iVar2 + 0xE) -= 0x20;
                    *(u16 *)(iVar2 + 0xE) += (r & 0x3F);
                }
            }

            if (CAST_SIGN(u16, a0, 0x2) != 1 && CAST_SIGN(u16, a0, 0x2) != 5) {
                ((Unkstruct_801202A0 *)a0)->unk84 = 0xE;
            } else {
                if (((Unkstruct_801202A0 *)a0)->unk84 != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk84 = ((Unkstruct_801202A0 *)a0)->unk84 - 1;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk84 = 0xE;

                    L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
                    L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
                    L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
                    SetRotMatrix(&guess_g_CameraWsMatrix);
                    SetTransMatrix(&D_800AF648_b);
                    RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
                    if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                                    && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                        s32 x = (s16)L.sxy[0];
                        s32 ax;
                        ax = x;
                        if (x < 0) {
                            ax = -x;
                        }
                        ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                        x = (x + 0xF0) / 0x1E;
                        if (x == 0x10) {
                            x = 0xF;
                        }
                        x = x << 8;
                        {
                            s32 flg = 0x3000;
                            guess_RequestSound(0x8BF, ((ax | flg) | x) & 0xFFFF);
                        }
                    }
                }
            }
        }
    }
}


// @class: plumbing
// @unstuck(P36): none — MATCH (126 ins). Keys: (1) cVar1 as `int` (not unsigned char) so the
//   lbu-loaded byte stays full-width and gcc omits the per-compare `andi 0xff`; (2) uninitialized
//   `int unaff_s1` -> $s1 (live-from-entry across guess_RequestSound); (3) func_8016AA50 takes TWO args
//   (param_1, unaff_s1) — a1=unaff_s1 arg-setup is reused by the preceding subtraction and a0=s0
//   hoists into the branch delay slot; (4) 0x76 read UNSIGNED (lhu) in the subtract, SIGNED (lh) in
//   the `< 1` test.

extern void func_8002A790(int);
extern void func_80131E00(int, int);

void func_80182004(int param_1)
{
    int cVar1;
    int unaff_s1;

    cVar1 = *(unsigned char *)(param_1 + 0x5e);
    ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
    CAST_WIDTH(short, param_1, 0x5e) = 0;
    *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) & 0xfffe;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.h == 0) {
        CAST_WIDTH(int, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(int, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val;
        CAST_WIDTH(int, param_1, 0xc) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x10);
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x14);
    }
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80182004.unk102 == 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80182004.unk102 = 10;
        *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) | 0x4000;
        guess_RequestSound(0x9b7, 0);
        if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60 != 0) {
            if (cVar1 == 0x1d) {
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk82 = 0;
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7C = *(unsigned short *)(param_1 + 6);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7E = *(unsigned short *)(param_1 + 0xa);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk80 = *(unsigned short *)(param_1 + 0xe);
            }
            if (((Unkstruct_801202A0 *)param_1)->unk78 != 0) {
                unaff_s1 = (int)((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60 *
                           (int)*(short *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 0x30) >> 0xc;
                if (unaff_s1 < 1) {
                    unaff_s1 = 1;
                }
            }
            *(unsigned short *)(param_1 + 0x76) =
                *(unsigned short *)(param_1 + 0x76) - unaff_s1;
            func_8016AA50(param_1, unaff_s1);
            if ((*(unsigned short *)(param_1 + 0x82) & 1) != 0) {
                ((void (*)(int))guess_RespawnSmallObjectType1E)(param_1);
                guess_StartPadVibration(D_801AD450);
            }
        }
        if (cVar1 != 0x1d) {
            if (*(unsigned char *)(param_1 + 0xc8) != 0) {
                func_8002A520(param_1);
            }
            if (*(unsigned char *)(param_1 + 0xc9) != 0) {
                func_8002A790(param_1);
            }
        }
        if (((Unkstruct_801202A0 *)param_1)->unk76 < 1) {
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
            func_80131E00(param_1, 6);
        }
    }
    return;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801821FC(s32 a0) {

    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    u16 v10[4];   /* sp+0x10 */
    s16 v18[4];   /* sp+0x18 */
    s32 sxy;      /* sp+0x20 */
    s32 z;        /* sp+0x24 */
    s32 flag;     /* sp+0x28 */
    Unkstruct_80126948 *base;
    Unkstruct_801202A0 *iv;
    s32 i;
    s32 t;
    s32 r;

    base = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h >= 0x1F) {
        iv = guess_SpawnActor(0x33, 3, a0);
        if (iv != 0) {
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x20;
            iv->unk10.i.hi.u = iv->unk10.i.hi.u - 8;
            iv->unk18.i.hi.u = iv->unk18.i.hi.u - 5;
        }
        iv = guess_SpawnActor(0x33, 3, a0);
        if (iv != 0) {
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x20;
            iv->unk10.i.hi.u = iv->unk10.i.hi.u - 8;
            iv->unk18.i.hi.u = iv->unk18.i.hi.u + 5;
        }
        iv = guess_SpawnActor(0x32, 2, a0);
        if (iv != 0) {
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x20;
            iv->unk10.i.hi.u = iv->unk10.i.hi.u + 8;
        }

        func_8002AC00(0x22);

        iv = ((Unkstruct_801202A0 *)a0)->unk64;
        iv->unk2 = 2;
        iv = ((Unkstruct_801202A0 *)a0)->unk64->unkD0.val;
        iv->unk2 = 4;
        ((Unkstruct_801202A0 *)a0)->unk64->unkCC.val = 0;

        i = 0;
        do {
            iv = guess_SpawnActorNoArg(0x281, a0);
            if (iv != 0) {
                iv->unk1C = 2;
                iv->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                iv->unk14.i.hi.s = -((rand() & 0x0F) + 0x10);
                iv->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);

        v18[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        v18[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        v18[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)v18, (s32)&sxy, &z, &flag);
        if (flag >= 0 && (u32)((*(u16 *)&sxy + 0xEF) & 0xFFFF) < 0x1DF
                      && (u32)((*((u16 *)&sxy + 1) + 0xB3) & 0xFFFF) < 0x167) {
            s32 sx;
            s32 av;

            sx = (s16)*(u16 *)&sxy;
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            /* one local for |x| AND the volume: gcc-2.7.2 keeps the single pseudo
               in $v1 in place (subu $v1,$v0,$v1); a separate `vol` local steals $a1
               and the whole OR chain drifts (cookbook §136 L1). */
            av = ((0xF0 - av) * 0x7F) / 0xF0;
            sx = (sx + 0xF0) / 0x1E;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;
            guess_RequestSound(0x961, (av | (0x3000 | sx)) & 0xFFFF);
        }

        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
        return;
    }

    iv = (s32)func_8012913C(0x23);
    if (iv != 0) {
        r = rand();
        iv->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (r & 0x7F) - 0x40;
        r = rand();
        iv->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (r & 0x7F) - 0x80;
        r = rand();
        iv->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (r & 0x7F) - 0x40;

        t = rcos((s32) * (s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        iv->unk4.val = iv->unk4.val + (t << 10);

        t = rsin((s32) * (s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        iv->unk34 = 0x1800;
        iv->unk18.val = 0;
        iv->unk14.val = 0;
        iv->unk10.val = 0;
        iv->unkC.val = iv->unkC.val - (t << 10);

        v10[0] = base->unk5C - iv->unk4.i.hi.u;
        v10[1] = base->unk60 - iv->unk8.i.hi.u;
        v10[2] = base->unk64 - iv->unkC.i.hi.u;
        VectorNormalSS(v10, v10);

        iv->unk4.i.hi.u = iv->unk4.i.hi.u + ((s16)v10[0] >> 6);
        iv->unk8.i.hi.u = iv->unk8.i.hi.u + ((s16)v10[1] >> 6);
        iv->unkC.i.hi.u = iv->unkC.i.hi.u + ((s16)v10[2] >> 6);
        iv->unk34 = 0x3000;
        guess_RequestSound(0xAF8, 0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) + 1;
}


// @class: struct
// @unstuck(P36): none — MATCH

void func_80182644(short *param_1)
{
    int iVar3;
    unsigned int uVar2;
    short v;

    v = param_1[0x81];
    if (v != 0) {
        v = v - 1;
        param_1[0x81] = v;
        if (v == 0) {
            *(unsigned short *)(param_1 + 0x2e) &= 0xbfff;
        }
    }
    D_801AD568[*(unsigned short *)(param_1 + 1)](param_1);
    if (*(unsigned short *)param_1 != 0) {
        if (param_1[0x7e] == 0) {
            CAST_MISALIGNED(int, param_1, 2) = CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 4);
            CAST_ALIAS(int, param_1, 4) = CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 8);
            CAST_MISALIGNED(int, param_1, 6) = CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0xc);
            *(unsigned short *)(CAST_ALIAS(int, param_1, 0x10) + 0x10) =
                *(unsigned short *)(CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0x20) + 0x10);
            *(unsigned short *)(CAST_ALIAS(int, param_1, 0x10) + 0x12) =
                *(unsigned short *)(CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0x20) + 0x12);
            *(unsigned short *)(CAST_ALIAS(int, param_1, 0x10) + 0x14) =
                *(unsigned short *)(CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0x20) + 0x14);
        }
        if ((param_1[0x3b] < 5) && ((rand() & 3) == 0) &&
            ((iVar3 = func_80143C74(param_1, 0)) != 0)) {
            uVar2 = rand();
            CAST_WIDTH(int, iVar3, 0x10) = ((uVar2 & 0x7ff) - 0x400) * 0x100;
            *(unsigned int *)(iVar3 + 0x14) = 0xfff00000;
            uVar2 = rand();
            CAST_WIDTH(int, iVar3, 0x18) = ((uVar2 & 0x7ff) - 0x400) * 0x100;
            CAST_WIDTH(int, iVar3, 4) +=
                rcos((int)*(short *)(CAST_ALIAS(int, param_1, 0x10) + 0x12)) * 0x400;
            CAST_WIDTH(int, iVar3, 0xc) -=
                rsin((int)*(short *)(CAST_ALIAS(int, param_1, 0x10) + 0x12)) * 0x400;
            uVar2 = rand();
            CAST_SIGN(short, iVar3, 6) -= 0x20;
            CAST_SIGN(short, iVar3, 6) += (uVar2 & 0x3f);
            CAST_SIGN(short, iVar3, 0xa) -= 0x40;
            uVar2 = rand();
            CAST_SIGN(short, iVar3, 0xe) -= 0x20;
            CAST_SIGN(short, iVar3, 0xe) += (uVar2 & 0x3f);
        }
    }
    return;
}

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80182854(s32 a0) {

    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 v[4];    /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;
    Unkstruct_80126948 *p;
    Unkstruct_801202A0 *s0;
    s32 i;

    p = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h >= 0x1F) {
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.s = s0->unk8.i.hi.u - 0x20;
            s0->unk10.i.hi.s = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.s = s0->unk18.i.hi.u - 5;
        }
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.s = s0->unk8.i.hi.u - 0x20;
            s0->unk10.i.hi.s = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.s = s0->unk18.i.hi.u + 5;
        }
        s0 = guess_SpawnActor(0x32, 2, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.s = s0->unk8.i.hi.u - 0x20;
            s0->unk10.i.hi.s = s0->unk10.i.hi.u + 8;
        }
        func_8002AC00(0x22);
        s0 = ((Unkstruct_801202A0 *)a0)->unk64;
        s0->unk2 = 4;
        s0 = ((Unkstruct_801202A0 *)a0)->unk64->unkCC.val;
        s0->unk2 = 4;

        for (i = 0; i < 8; i++) {
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C = 2;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
        }

        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                        && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
            s32 x = (s16)L.sxy[0];
            s32 ax;
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xF0 - ax) * 0x7F) / 0xF0;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            {
                s32 flg = 0x3000;
                guess_RequestSound(0x961, ((ax | flg) | x) & 0xFFFF);
            }
        }

        ((Unkstruct_801202A0 *)a0)->unk64->unkD0.val = 0;
        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
        return;
    }

    s0 = (s32)func_8012913C(0x23);
    if (s0 != 0) {
        s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x7F) - 0x40;
        s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x7F) - 0x80;
        s0->unkC.i.hi.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() & 0x7F) - 0x40;

        s0->unk4.val =
            s0->unk4.val -
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x400;
        {
            s32 t = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x400;
            s0->unk34 = 0x1800;
            s0->unk18.val = 0;
            s0->unk14.val = 0;
            s0->unk10.val = 0;
            s0->unkC.val = s0->unkC.val + t;
        }

        L.nv[0] = p->unk5C - s0->unk4.i.hi.u;
        L.nv[1] = p->unk60 - s0->unk8.i.hi.u;
        L.nv[2] = p->unk64 - s0->unkC.i.hi.u;
        VectorNormalSS(L.nv, L.nv);

        s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)L.nv[0] >> 6);
        s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)L.nv[1] >> 6);
        s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)L.nv[2] >> 6);
        s0->unk34 = 0x3000;
        guess_RequestSound(0xAF8, 0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) + 1;
}


// @class: other
// @unstuck(P36): none — MATCH (132 ins). Blocker was gcc reassociating `mem - 0x20 + masked`
//   into `mem + (masked - 0x20)` and CSE-hoisting the shared -0x20 (as 0xffe0/ori) into the
//   freed s0, which then filled the jal rsin delay slot. Fix: split `mem - 0x20`
//   into its own temp so addiu -0x20 stays on the memory operand at each of the two sites.

#include "common.h"

void func_80182C98(s32 a0) {
    s32 iVar3;
    s32 iVar4;
    s32 r;

    {
        s16 t = ((Unkstruct_80182C98 *)a0)->extD.kSC06_008_80182E8C.unk102;
        if (t != 0) {
            t--;
            ((Unkstruct_80182C98 *)a0)->extD.kSC06_008_80182E8C.unk102 = t;
            if (t == 0) {
                ((Unkstruct_80182C98 *)a0)->unk5C.h.unk5C &= 0xBFFF;
            }
        }
    }

    D_801AD5E0[((Unkstruct_80182C98 *)a0)->unk2](a0);

    if (((Unkstruct_80182C98 *)a0)->unk0 != 0) {
        if (((Unkstruct_80182C98 *)a0)->unkFC.h == 0) {
            ((Unkstruct_80182C98 *)a0)->unk4.val = ((Unkstruct_80182C98_2 *)*(s32 *)(a0 + 0x64))->unk4.val;
            ((Unkstruct_80182C98 *)a0)->unk8.val = ((Unkstruct_80182C98_2 *)*(s32 *)(a0 + 0x64))->unk8.val;
            ((Unkstruct_80182C98 *)a0)->unkC.val = ((Unkstruct_80182C98_2 *)*(s32 *)(a0 + 0x64))->unkC.val;
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.s =
                *(s16 *)(((Unkstruct_80182C98_2 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x10);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s =
                *(s16 *)(((Unkstruct_80182C98_2 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x12);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.s =
                *(s16 *)(((Unkstruct_80182C98_2 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x14);
        }
        if (((Unkstruct_80182C98 *)a0)->unk76 < 5 && (rand() & 3) == 0 &&
            (iVar3 = func_80143C74(a0, 0)) != 0) {
            *(s32 *)(iVar3 + 0x10) = ((rand() & 0x7FF) - 0x400) << 8;
            *(s32 *)(iVar3 + 0x14) = 0xFFF00000;
            *(s32 *)(iVar3 + 0x18) = ((rand() & 0x7FF) - 0x400) << 8;
            iVar4 = rcos((s32) ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s);
            *(s32 *)(iVar3 + 4) = *(s32 *)(iVar3 + 4) - iVar4 * 0x400;
            iVar4 = rsin((s32) ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s);
            *(s32 *)(iVar3 + 0xC) = *(s32 *)(iVar3 + 0xC) + iVar4 * 0x400;
            r = rand();
            {
                s32 m6 = *(u16 *)(iVar3 + 6) - 0x20;
                *(u16 *)(iVar3 + 6) = m6 + (r & 0x3F);
            }
            *(u16 *)(iVar3 + 0xA) = *(u16 *)(iVar3 + 0xA) - 0x40;
            r = rand();
            {
                s32 mE = *(u16 *)(iVar3 + 0xE) - 0x20;
                *(u16 *)(iVar3 + 0xE) = mE + (r & 0x3F);
            }
        }
    }
}


// @class: schedule
// @unstuck(P36): none — MATCH. Two levers: (1) split rand()-result into its own var (shared iVar1 forced an extra move a0,v0); (2) reorder decrement before sp[0] to group the two lhu loads as target's scheduler does; (3) materialize &D_80126B96 via a local u16* to CSE the address (lui+addiu once) instead of %hi/%lo split-per-access.

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

void func_80182EA8(s32 arg0) {
    s32 iVar1;
    s32 rv;
    u8 *p;
    u16 sp[3];

    if (CAST_SIGN(u16, arg0, 2) == 0) {
        *(u8 **)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x20) = &D_801AD3C4;
        *(u32 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 4) |= 0x50000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x59;
        guess_StartPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24, (s32)&D_801AD3D0);
        rv = rand();
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0x10;
        CAST_WIDTH(s32, arg0, 0x2c) = 0x200;
        ((Unkstruct_8011DB30 *)arg0)->unk28.s = rv % 15;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x1200;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x1200;
        ((Unkstruct_8011DB30 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
    } else if (aD801270C0_s == 1) {
        guess_AddVelocityToPos(arg0);
        guess_StepPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24);
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
        if ((rand() & 7) == 0 && (p = func_8012913C(0x22)) != 0) {
            ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u;
            CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, arg0, 0x10) >> 3;
            ((Unkstruct_8011DB30 *)p)->unk14.val.s = ((Unkstruct_8011DB30 *)arg0)->unk14.val.s >> 3;
            CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, arg0, 0x18) >> 3;
            ((Unkstruct_8011DB30 *)p)->unk34.i.lo.u = ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u + 1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xc008;
        }
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            func_801292C8(arg0);
        } else {
            ((Unkstruct_8011DB30 *)arg0)->unk14.val.s = 0xffff0000;
            iVar1 = CAST_WIDTH(s32, arg0, 0x2c) + 0x80;
            CAST_WIDTH(s32, arg0, 0x2c) = iVar1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u =
                *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x18) + (s16)iVar1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x1a) + (s16)CAST_WIDTH(s32, arg0, 0x2c);
            ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = CAST_SIGN(s16, arg0, 0xa) - 0x20;
            sp[0] = ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u;
            sp[1] = ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u;
            sp[2] = ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u;
            if (func_8012D664(sp, 0x10, 0xb4) == 1) {
                u16 *q = &D_80126B96;
                *q |= 0x4200;
            }
            ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = CAST_SIGN(s16, arg0, 0xa) + 0x20;
        }
    }
}




#define SHARED_FN func_8018312C
#include "../shared/ov/cls_0068bc438753.h"
#undef SHARED_FN

void func_8018314C(s32 a0) {
    s32 pad[4];

    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)D_801AD4D0);
    func_8012CBCC(a0);
    func_801808A4(a0, 0x48);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x2D;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104 = 0;
        guess_StartActorSequence(a0, D_801B4C8C);

        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801B4D7C);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801B4E6C);
        }
    }
}

void func_8018324C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
        guess_StartActorSequence(a0, D_801B498C);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801B4A8C);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801B4B8C);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 - 1;
    }
}

void func_801832EC(s32 a0)
{
    s32 t;
    u32 *p;

    t = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;

    if (t != 0) {
        p = CAST_SIGN(u32 *, a0, 0x20);
        p[1] ^= 0x80000000;
        func_8012B370(a0);

        if ((((Unkstruct_801202A0 *)a0)->unk1C & 0x3) != 0) {
            Unkstruct_801202A0 *obj = guess_SpawnActorNoArg(0x281, a0);
            if (obj != 0) {
                obj->unk1C = 2;
                obj->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                obj->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                obj->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
        }
        return;
    }

    guess_FreeActor((void *)a0);
}

void func_801833AC(s32 a0) {
    s16 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        guess_StartActorSequence(a0, D_801B498C);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801B4A8C);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801B4B8C);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = v0 - 1;
    }
}




















#define SHARED_FN func_80183444
#include "../shared/ov/cls_2ba2c0dcae2e.h"
#undef SHARED_FN

void func_80183464(a0)
s32 a0;
{

    s32 v0;

    v0 = guess_InitActorModel(a0, (s32)D_801AD514);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801B244C);
        }
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0xFFFFDFDF;
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_008_80182838.unkAE = 0x2100;
        guess_StartActorSequence(a0, D_801B4A8C);
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        CAST_SIGN(void *, a0, 0xBC) = D_801AD548;
        ((Unkstruct_801202A0 *)a0)->unkC4 = CAST_SIGN(u32, a0, 0xC4) | 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x2400;
    }
}


#define SHARED_FN func_80183554
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018355C(s32 a0) {
    u16 cnt;
    u16 acc;

    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) < 0x401) {
        cnt = CAST_SIGN(u16, a0, 0xFC);
        acc = CAST_SIGN(u16, a0, 0xFE);
        cnt = cnt + 1;
        acc = acc + cnt;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = cnt;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = acc;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) + acc;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
        CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 4) +
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x40;
        CAST_WIDTH(s32, a0, 0xC) = CAST_WIDTH(s32, a0, 0xC) -
            rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x40;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk98 = 0;
    }
    func_8012B370(a0);
}

void func_80183630(s32 a0)
{
    s32 t;
    u32 *p;

    t = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;

    if (t != 0) {
        p = CAST_SIGN(u32 *, a0, 0x20);
        p[1] ^= 0x80000000;
        func_8012B370(a0);

        if ((((Unkstruct_801202A0 *)a0)->unk1C & 0x3) != 0) {
            Unkstruct_801202A0 *obj = guess_SpawnActorNoArg(0x281, a0);
            if (obj != 0) {
                obj->unk1C = 2;
                obj->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                obj->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                obj->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
        }
        return;
    }

    guess_FreeActor((void *)a0);
}

#define SHARED_FN func_801836F0
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN




















#define SHARED_FN func_80183710
#include "../shared/ov/cls_18c89194ffc0.h"
#undef SHARED_FN


void func_80183730(s32 a0) {

    s32 v0;

    v0 = guess_InitActorModel(a0, D_801AD58C);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801B31B8);
        }
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0xFFFFDFDF;
        guess_SnapActorToGround(a0);
        CAST_SIGN(void *, a0, 0xBC) = D_801AD5C0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_008_80182E8C.unkAE = 0x2100;
        ((Unkstruct_801202A0 *)a0)->unkC4 = CAST_SIGN(u32, a0, 0xC4) | 2;
        guess_StartActorSequence(a0, D_801B4B8C);
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x2400;
    }
}


#define SHARED_FN func_80183824
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018382C(s32 a0) {
    s16 ang;
    u16 cnt;
    u16 acc;

    ang = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    if (ang < 0xC00) {
        if (ang != 0) {
            goto state3;
        }
    }

    cnt = CAST_SIGN(u16, a0, 0xFC);
    acc = CAST_SIGN(u16, a0, 0xFE);
    cnt = cnt + 1;
    acc = acc + cnt;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = cnt;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = acc;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) - acc;

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) & 0xFFF;

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;

    CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 4) -
        rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x80;

    CAST_WIDTH(s32, a0, 0xC) = CAST_WIDTH(s32, a0, 0xC) +
        rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x80;
    goto tail;

state3:
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    ((Unkstruct_801202A0 *)a0)->unk98 = 0;

tail:
    func_8012B370(a0);
}

void func_80183920(s32 a0)
{
    s32 t;
    u32 *p;

    t = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;

    if (t != 0) {
        p = CAST_SIGN(u32 *, a0, 0x20);
        p[1] ^= 0x80000000;
        func_8012B370(a0);

        if ((((Unkstruct_801202A0 *)a0)->unk1C & 0x3) != 0) {
            Unkstruct_801202A0 *obj = guess_SpawnActorNoArg(0x281, a0);
            if (obj != 0) {
                obj->unk1C = 2;
                obj->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                obj->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                obj->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
        }
        return;
    }

    guess_FreeActor((void *)a0);
}

#define SHARED_FN func_801839E0
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN

void func_80183A00(void *a0) {
    D_801B52BC[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_80187250(a0);
        func_80187320(a0);
        func_8012C0EC(a0);
    }
}


// @class: struct
// @unstuck(P36): none — MATCH (135/135 ins, match_one confirmed)

void func_80183A70(s32 param_1) {
    s32 iVar1;
    u16 uVar2;

    iVar1 = guess_InitActorModel(param_1, &D_801B5094[CAST_SIGN(u16, param_1, 0x70) & 0xf]);
    if (iVar1 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        CAST_SIGN(u8 *, param_1, 0xbc) = D_801B522C;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = -0x8ad;
        CAST_SIGN(u32, param_1, 0xc4) |= 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_801B51B4;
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
                guess_StartActorSequence(param_1, &D_801CC180);
            }
            break;
        }
        case 1:
            CAST_ALIAS(s16, param_1, 2) = 0x13;
            D_801CC674 = 0x28;
            if (((s32)CAST_ALIAS(s16, param_1, 0x70) & 0x8000) != 0) {
                CAST_SIGN(u32, param_1, 0xe0) |= 0x400;
            }
            break;
        case 2:
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x18;
            D_801CC4CC = 0x28;
            break;
        case 3:
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x1f;
            if (guess_SpawnActor(0x27f, 5, param_1) == 0) {
                guess_FreeActorDuringSpawn(param_1);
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


#define SHARED_FN func_80183C8C
#include "../shared/ov/cls_3a6db20a6c4a.h"
#undef SHARED_FN


#include "common.h"

/* func_80183CDC — a randomised state entry: seed the timer at 0x1C with
 * rand()%64 + 0x80, park 18000 at 0x48, then nudge the value at 0xE8 by a
 * random 0..1023 in a random direction, push the command list D_801CCCA0,
 * set the state word at 0x02 to 3 and clear bit 6 of the flags at 0xE0.
 *
 * §71 sibling-first: func_8018598C (same TU, MATCHed) is the same
 * `if ((rand() & 1) == 0) v = base - off; else v = base + off;` idiom.
 */

void func_80183CDC(s32 param_1) {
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

    guess_StartActorSequence(param_1, D_801CCCA0);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFBF;
}

void func_80183DA4(s32 param_1)
{
    s32 p = param_1;
    s32 r;
    s32 s0;
    s32 s2;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    guess_SetForwardVelocity(p, 0xFFFB0000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_8018765C(p) == 0) {
        func_801877E4(p);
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

void func_80183F10(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801CC1E8);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x5;
}


#include "common.h"

void func_80183F50(s32 p)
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

    func_8018765C(p);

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
        e = func_80187844(p, 0);
        if (e == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 8;
            return;
        }
        if (s1 < D_801D55A8) {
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
    e = func_80187844(p, 0);
    if (e == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0xA;
        return;
    }
    if (D_801D55A8 <= s1) {
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk2 = 8;
}

void func_801840D8(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 7;
    guess_StartActorSequence(param_1, D_801CC180);
}


void func_8018410C(s32 p) {
    s32 v;

    if (func_8012BDBC(p, 0x300) != 0) {
        v = guess_DistSqToPlayer(p);
        if (v < 0x100000) {
            if (v < 0x6400) {
                ((Unkstruct_801202A0 *)p)->unk2 = 8;
            } else {
                ((Unkstruct_801202A0 *)p)->unk2 = 4;
            }
            return;
        }
    } else {
        v = guess_DistSqToPlayer(p);
        if (v < 0x4000) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0xF;
            return;
        }
    }

    if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 2;
    }
}

void func_80184194(s32 param_1) {
    guess_StartActorSequence(param_1, D_801CC290);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 9;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = (CAST_SIGN(u32, param_1, 0xE0) | 2) & 0xFFFFFFEF;
}


#include "common.h"

void func_801841E0(s32 p)
{
    s32 v0;
    s32 s1;

    if (func_80187130(p, 0x64) == 1) {
        CAST_SIGN(u32, p, 0xE0) |= 0x10;
    }

    if (((Unkstruct_801202A0 *)p)->unk90 == (s32) D_801CC290) {
        if (((Unkstruct_801202A0 *)p)->unk94 == 0xB) {
            ((s32 (*)())func_80189E60)(p, 0x8C0);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
            ((s32 (*)())func_80189E60)(p, 0x8C0);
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
            guess_StartActorSequence(p, D_801CCBA8);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else if (s1 < 0x6400) {
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x10) == 0) {
                guess_StartActorSequence(p, D_801CCBA8);
                return;
            }
            guess_StartActorSequence(p, D_801CC290);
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

void func_8018431C(void *arg0) {
    guess_StartActorSequence((s32)arg0, D_801CCBA8);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xB;
    CAST_WIDTH(s32, (s32)arg0, 0x10) *= 2;
    CAST_WIDTH(s32, (s32)arg0, 0x18) *= 2;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
}


#include "common.h"

void func_80184370(s32 p)
{
    Unkstruct_801202A0 *e;

    if (func_80187130(p, 0x64) == 1) {
        D_80126B96 = 4;
    }

    CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, p, 0x10) * 31 / 32;
    CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, p, 0x18) * 31 / 32;
    func_8018765C(p);

    if ((u32)guess_g_FrameCounter % 6 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            *(s16 *)(e->unkCC.val + 0x18) = 0x5000;
            *(s16 *)(e->unkCC.val + 0x1A) = 0x5000;
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
        ((s32 (*)())func_80189E60)(p, 0x8C0);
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


void func_801844C0(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801CC4D8);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xD;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x28;
}

void func_80184500(s32 p) {
    s32 buf10[2];

    guess_RotTransSVWithObjMatrix(p, D_801B5164, buf10);
    if (guess_TickWaitTimer(p) != 0 && !(D_80126B9C & 2)) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    } else if (func_80189284(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    }
}

void func_8018457C(s32 p)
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
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801BB67C);
        guess_StartActorSequence(p, D_801CC1E8);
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
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801B7EB8);
        guess_StartActorSequence(p, D_801CC1E8);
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

    func_8018765C(p);

    r = ((s32(*)(s32, s32))func_80013350)(p + 4, s1 + 4);
    if (r < 0x900) {
        if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
            guess_StartActorSequence(p, D_801CD0E8);
        }
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
    }
}

void func_801847FC(s32 a0) {
    guess_StartActorSequence(a0, D_801CC180);
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = func_8012B864(a0);
}


#include "common.h"

void func_80184844(s32 p) {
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

void func_80184904(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801CC868);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x12;
}


#include "common.h"

void func_80184944(s32 p)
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
    if (func_8018765C(p) == 0) {
        func_801877E4(p);
    }
}

void func_80184AA8(p)
s32 p;
{

    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
    if (!(CAST_SIGN(u32, p, 0xE0) & 0x400)) {
        ((Unkstruct_801202A0 *)p)->unk34 = 1;
        guess_StartActorSequence(p, D_801CC530);
    } else {
        ((Unkstruct_801202A0 *)p)->unk34 = 0;
        guess_StartActorSequence(p, D_801B4F5C);
    }
}

void func_80184AFC(s32 p)
{
    s32 v;

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801CC530);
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
            guess_StartActorSequence(p, D_801CC920);
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801CC868);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        break;
    }
}

void func_80184C0C(a0)
s32 a0;
{

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x16;
    if ((CAST_SIGN(u32, a0, 0xE0) & 0x400) == 0) {
        guess_StartActorSequence(a0, D_801CC530);
        ((Unkstruct_801202A0 *)a0)->unk34 = 4;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xF;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    }
}


#include "common.h"

void func_80184C74(s32 p)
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
        guess_StartActorSequence(p, D_801B4F5C);
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        break;

    case 1:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801CC598);
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        }
        break;

    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            if (func_8012E778(p, 0xA000C8) == 0) {
                ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
                if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                    ((Unkstruct_801202A0 *)p)->unk34 = 1;
                    guess_StartActorSequence(p, D_801CC530);
                } else {
                    ((Unkstruct_801202A0 *)p)->unk34 = 0;
                    guess_StartActorSequence(p, D_801B4F5C);
                }
                return;
            }
            s0 = guess_DistSqToPlayer(p);
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                if (0x63FFF < s0) {
                    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
                    if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                        ((Unkstruct_801202A0 *)p)->unk34 = 1;
                        guess_StartActorSequence(p, D_801CC530);
                    } else {
                        ((Unkstruct_801202A0 *)p)->unk34 = 0;
                        guess_StartActorSequence(p, D_801B4F5C);
                    }
                    return;
                }
            } else if (0xA0000 < (u32)(s0 - 0x24000)) {
                guess_StartActorSequence(p, D_801CC920);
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
        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_801B5174, v18);
        ((void (*)(s32, void *))func_80180354)(p, v18);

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

        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_801B5174, v18);
        func_8018931C(p, v18, 0x282, 2, -0x120, 0);
        func_8018931C(p, v18, 0x282, 2, 0, 0);
        func_8018931C(p, v18, 0x282, 2, 0x120, 0);
        ((s32 (*)())func_80189E60)(p, 0x8BD);
        return;

    case 3:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801CC868);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        return;

    case 4:
        if (guess_TickWaitTimer(p) != 0) {
            guess_StartActorSequence(p, D_801CC598);
            ((Unkstruct_801202A0 *)p)->unk34 = 2;
        }
        break;
    }
}


#include "common.h"

/* Host TU: src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c
 * Insertion point replaces the INCLUDE_ASM at line 6996, in scope after the
 * decl block that begins at line 6786 (#include "common.h"). That block
 * ALREADY declares (in scope, do not redeclare):
 *   extern s32  guess_TickWaitTimer();                       (line 6789)
 *   extern void guess_StartActorSequence(s32 a0, void *a1);        (line 6790)
 *   extern u8   D_801CC868[];                           (line 6803)
 * and elsewhere earlier in the SAME TU (still in scope, file-scope extern):
 *   extern void func_80013350(s32 a0, void *a1);        (line 6647)
 *     -- loose prototype (real callee takes/returns s32,s32->s32); per
 *        cookbook §161c do NOT add a conflicting extern here, cast at the
 *        call site instead (matches the TU's own sibling func_8018457C).
 * New decls needed for this function (not yet declared in this TU's scope
 * at the insertion point):
 *   func_8012B6D4, guess_GetAngleStepToward, guess_SetForwardVelocity, func_8018765C,
 *   guess_FreeActor, func_8001C924, D_801CD0E8[], D_801BC090[]
 * (func_8012B6D4/B608/B178/8765C signatures copied verbatim from this TU's
 * other declarations of the same symbols, e.g. lines 6643-6646/7043-7045;
 * guess_FreeActor/func_8001C924 copied from lines 6639-6640.)
 */

void func_801850F4(s32 p)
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
        func_8018765C(p);

        r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
            guess_StartActorSequence(p, D_801CD0E8);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98 != 0) {
            return;
        }
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
        ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, D_801BC090);
        guess_StartActorSequence(p, D_801CC868);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        CAST_SIGN(u32, p, 0xE0) &= ~4;
    }
}


#include "common.h"

/* func_80185268 — randomised state entry (state word 0x19):
 * set the state at 0x02, push command list D_801CC7A0, seed the timer at
 * 0x1C with rand()%64 + 0x80, nudge the value at 0xE8 by a random 0..1023
 * in a random direction, then park 18000 at 0x48.
 *
 * §71 sibling-first: func_80183CDC / func_8018598C (same TU, MATCHed) are the
 * same `if ((rand() & 1) != 0) v = base + off; else v = base - off;` idiom.
 */

void func_80185268(s32 param_1) {
    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x19;
    guess_StartActorSequence(param_1, D_801CC7A0);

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


#include "common.h"

void func_80185320(s32 p) {
    s32 buf10[2];
    s32 r_b608;

    r_b608 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12),
                           ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r_b608;
    guess_SetForwardVelocity(p, 0xFFFBD000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_8018765C(p) == 0) {
        func_801877E4(p);
    }

    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801B5164, buf10);
    if (func_80189284(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1A;
    }
}


extern u8 D_801CC358[];

void func_80185400(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2 = 27;
    guess_StartActorSequence(a0, &(*(u8 *)D_801CC358));
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
}

void func_80185440(s32 p) {
    s32 buf10[2];
    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801B5164, buf10);
    if (func_80189284(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x18;
    }
}

    extern short aD801CC358 __asm__("D_801CC358");
    void func_801854C0(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x1D;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xf;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (int)&aD801CC358);
    }


// @class: schedule
// @unstuck(P36): none — MATCH (181 ins, relocation-masked)

extern u8 D_801CC358[];

void func_801854F8(s32 p) {
    s32 buf58[8];   /* auStack_58  sp+0x18 (0x20) */
    s32 g38[4];     /* uStack_38/34, iStack_30 sp+0x38 (0x10) */
    u16 g28[4];     /* uStack_28/26/24 sp+0x48 (0x08) */
    u16 out[4];     /* func_80189380 output sp+0x50 (0x08) */
    s32 buf18[2];   /* auStack_18  sp+0x58 (0x08) */
    s32 i;
    Unkstruct_8011DB30 *e;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        if (KR_AS(s32, guess_TickWaitTimer)() == 0) return;
        guess_StartActorSequence(p, D_801CC3D0);
        ((Unkstruct_801202A0 *)p)->unk34 += 1;
    }
    if (((Unkstruct_801202A0 *)p)->unk94 < 0xe) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    }
    if (((Unkstruct_801202A0 *)p)->unk94 == 0xe) {
        func_80189380(p, D_801B517C, out, 0xb);
        func_8018931C(p, out, 0x282, 0, 0, 0);
        e = func_80132EF4(p, 0x22);
        if (e != 0) {
            e->unk34.i.lo.u = 0x7002;
            e->unk4.i.hi.u = out[0];
            e->unk8.i.hi.u = out[1];
            e->unkC.i.hi.u = out[2];
            *(u16 *)(e->unk20.val + 0x2c) = 0xc006;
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
                *(u16 *)(e->unk20.val + 0x2c) = 0xc006;
                func_80189380(p, D_801B518C + i * 8, out, 0xb);
                e->unk4.i.hi.u = out[0];
                e->unk8.i.hi.u = out[1];
                e->unkC.i.hi.u = out[2];
            }
            i++;
        } while (i < 5);
        ((s32 (*)())func_80189E60)(p, 0x8be);
    }
    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801B5164, buf18);
        if (0x63fff < guess_DistSqToPlayer(p) ||
            func_80189284(buf18, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x1b;
            guess_StartActorSequence(p, D_801CC358);
            ((Unkstruct_801202A0 *)p)->unk1C = 0x20;
        }
    }
}


#include "common.h"

/* §160g sibling search: callee set {guess_TickWaitTimer, func_8012B6D4, guess_GetAngleStepToward,
 * guess_SetForwardVelocity, func_8018765C, func_80013350, guess_StartActorSequence, guess_FreeActor,
 * func_8001C924} matches the ALREADY-MATCHED func_8018457C in this exact TU
 * (src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c, lines 6654-6733) almost verbatim --
 * that function's case 0 (the s1=*(p+0xCC) null/field-0x36-vs-0xEC/guess_TickWaitTimer
 * mismatch guard, then func_8012B6D4 + the guess_GetAngleStepToward/guess_SetForwardVelocity/
 * func_8018765C/func_80013350 tail with the same D_801CD0E8 transition) is a
 * structural template for our "state==0" branch. The "state!=0" branch's tail
 * (set +2=0x1D, +0x34=0, +0x1C=0xF, call guess_StartActorSequence) is verbatim the body of
 * the tiny already-MATCHED func_801854C0 a few lines above ours in the same TU
 * (it uses a function-pointer cast only because ITS param is `short *`; ours is
 * already `s32 param_1` so a plain call suffices, mirroring func_801854F8's own
 * plain `guess_StartActorSequence(p, D_801CC358);` two lines before our INCLUDE_ASM slot).
 * The `*(u32*)(p+0xE0) &= 0xFFFFFFFB;` mask is byte-identical to func_8018457C's
 * case 1 mask. All extern decls below are copied verbatim from these matched
 * siblings' own decl blocks (same TU, same file-scope conventions).
 */

extern u8 D_801CC358[];

void func_801857CC(s32 param_1)
{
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
        func_8018765C(param_1);

        r = ((s32 (*)(s32, s32))func_80013350)(param_1 + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
            guess_StartActorSequence(param_1, D_801CD0E8);
        }
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk98 != 0) {
        return;
    }
    guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = 0;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801BBC78);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x1D;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0xF;
    guess_StartActorSequence(param_1, D_801CC358);
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFFB;
}

void func_80185944(s32 p) {
    ((Unkstruct_801202A0 *)p)->unk2 = 0x20;
    guess_StartActorSequence(p, D_801CC6E8);
    ((Unkstruct_801202A0 *)p)->unk1C = 0;
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
    ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (168/168). $s4/$s5 pins for base+&local28; s32 sVar1 for single lh;
//          inverted if for bnez; sp20[3] array so 3 stores survive DSE; fresh-pseudo c=coord in
//          the else so gcc keeps s2v as the commutative addu's first operand (§10 A1 via pseudo order).

#include "common.h"


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
/* holds a pointer value */

extern s32  func_80013478(s32 a0, s32 a1);

void func_8018598C(s32 param_1) {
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
    if (func_8018765C(param_1) == 0) {
        func_801877E4(param_1);
        sp20[1] = 0;
        sp20[0] = 0;
        sp20[2] = -0x100;
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34,
                                                 (s32)sp20, (s32)psVar7);
    }

    if (((u32)guess_g_FrameCounter % 0x28 == 0) && ((CAST_SIGN(u32, param_1, 0xe0) & 0x80) == 0)) {
        ((void (*)(s32, s32, s32, s32))func_80189380)(param_1, (s32)&D_801B5184, (s32)auStack_38, 0xb);
        ((void (*)(s32, s32, s32, s32, s32, s32))func_8018931C)(param_1, (s32)auStack_38, 0x282, 1, 0, 0);
        CAST_SIGN(u32, param_1, 0xe0) |= 0x80;
    }

    if (func_80013478(param_1 + 4, (s32)psVar7) < 0x400) {
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
    }
}


#include "common.h"

/* Sibling-search hit (cookbook §160g): src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c:6654
 * func_8018457C (already banked) is the SAME structural family — its case 0 (the
 * s0==0||mismatch||guess_TickWaitTimer() guard + call_b6d4/LAB_80184738 tail) and case 3
 * (guess_FreeActor/func_8001C924/guess_StartActorSequence teardown chain) are literally this
 * function's two branches with different field offsets/globals. Types/signatures below
 * mirror that TU's existing extern decls exactly (host TU already declares all of
 * these at file scope before this insertion point, e.g. lines 6639-6652, 7203-7213).
 */

void func_80185C2C(s32 p)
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

            func_8018765C(p);

            r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s0 + 4);
            if (r < 0x900) {
                ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
                guess_StartActorSequence(p, D_801CD0E8);
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98 == 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
            ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
            func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801BC494);
            ((Unkstruct_801202A0 *)p)->unk2 = 0x20;
            guess_StartActorSequence(p, D_801CC6E8);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk1C = 0;
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFB;
        }
    }
}

    void func_80185DA8(s32 arg0) {
        if (*(s16 *)((s32)arg0 + 0x98) == 0) {
            func_80187038(arg0);
        }
    }


#include "common.h"

/* Sibling-search (§160g) findings, kept for the integration note:
 * - func_8018598C (same TU, ov_SC06_018_jr_8017C24C.c:7215, MATCHED/banked already) shares
 *   guess_TickWaitTimer/guess_GetAngleStepToward/guess_SetForwardVelocity/func_8018765C/func_801877E4 with identical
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
 * - Ghidra seed at scratch:ghidra_c/func_80185DD8.c confirms the callee set and control flow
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
 *   func_8018765C -> s32(s32) EXACT match (:6646/:7045/:7208).
 *   func_801877E4 -> void(s32) EXACT match (:7046/:7209).
 *   guess_WorldToScreenFlag -> declared void(s32) to match the host's loose file-scope decl (:335); the
 *     real (void*,void*)->s32 body is invoked through a cast at the call site (§161c), so no
 *     second/conflicting extern is introduced.
 *   func_8012C098 -> void(void*) EXACT match (:5603).
 *   func_8012B8A4 -> NOT declared anywhere in this TU before this point; the draft's
 *     `extern s32 func_8012B8A4(s16 *a0);` is the canonical signature used fleet-wide and
 *     introduces no conflict.
 * Net: zero declaration conflicts predicted against the host TU.
 */

void func_80185DD8(s32 a0) {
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

    if (func_8018765C(a0) == 0) {
        func_801877E4(a0);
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


#include "common.h"

/* func_80185F58 (ov_SC06_018_jr_8017C24C) — MATCH 198/198, relocation-masked.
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
 *     `la $s1,D_801B51CC` a low enough LUID to win the `lhu 0x70` load-delay slot, which
 *     eats the target's `nop` (-1 ins). $s1 is callee-saved, so sched1 still hoists the
 *     `la` back above the call — just not into the delay slot.
 * Also: `D_801B5164 + 8` (not a separate D_801B516C symbol) is what produces the CSE'd
 * `addiu $a1,$s2,0x8` off the $s2 base; two symbols would emit a second lui/addiu pair.
 * The `| 0x40000000 | 0x20000000` must stay as TWO ors — gcc-2.7.2 fold has no associate
 * step for BIT_IOR_EXPR, and a folded `| 0x60000000` emits only one lui/or.
 */

extern u8  D_801B51DC[];

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8002A790(s32 a0);
extern void func_80131E00(s32 a0, s32 a1);

void func_80185F58(s32 p) {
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
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801B5164, buf20);
        if (func_80189284(buf20, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) != 0) {
            guess_SpawnSmallObject(6, (void *)p, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E,
                          ((Unkstruct_801202A0 *)p)->unk7C.w.unk80, 0, 0);
            t = CAST_SIGN(u16, p, 0xFE) - iVar1;
            ((Unkstruct_801202A0 *)p)->unkFE.h = t;
            if ((s16)t <= 0) {
                func_80189380(p, D_801B5164 + 8, buf20, 0xC);
                func_8018931C(p, buf20, 0x27F, 0, 0, 0);
                ((Unkstruct_801202A0 *)p)->unk58 = (s32)D_801B5084 | 0x40000000 | 0x20000000;
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = CAST_SIGN(u32, p, 0xE0) & 0xFFFFFFFE;
                func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801BB67C);
            }
            guess_SetLocalVelocity(p, (s32)D_801B51EC);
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
    ((s32 (*)())func_80189E60)(p, 0x9B7);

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
        guess_StartActorSequence(p, D_801B534C[CAST_SIGN(u16, p, 0x70) & 0xF]);
        return;
    case 8:
        guess_StartActorSequence(p, D_801B534C[CAST_SIGN(u16, p, 0x70) & 0xF]);
        ptr = D_801B51CC;
        break;
    case 5:
    case 0x1D:
    case 0x20:
    case 0x26:
    case 0x2A:
        ptr = D_801B51DC;
        guess_StartActorSequence(p, D_801CCD68);
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = CAST_SIGN(u32, p, 0xE0) | 8;
        ((Unkstruct_801202A0 *)p)->extE.kSC06_018_80183A00.unkAE = CAST_SIGN(u16, p, 0xAE) | 1;
        func_801874E4(p, -0x8000);
        break;
    default:
        ptr = D_801B51BC;
        break;
    }
    guess_SetLocalVelocity(p, (s32)ptr);
    ((Unkstruct_801202A0 *)p)->unk34 = 0;
}

