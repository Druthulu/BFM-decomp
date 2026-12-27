#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_032.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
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
#include "../shared/ov/cls_7f3d0ea0cfdf.h"
#undef SHARED_FN

#define SHARED_FN func_8017D14C
#define SHARED_SLOT D_80196D98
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
#define SHARED_SLOT D_80196DAC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D308
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D37C
#define SHARED_SLOT D_80196DB8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D3A4
#define SHARED_SLOT D_80196DC4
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
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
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
#define SHARED_SLOT D_80196DD8
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Blk8_80126940_8017D4A0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017D4A0(s32 a0) {
    Blk8_80126940_8017D4A0 sp10;
    u8 t;
    s16 lo, hi;
    register s16 v2E __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
    register s32 y __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
    register s32 cond __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
    register s16 v32 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80196DDC[t];
    }
    sp10 = guess_g_CameraFollowPos;

    if (sp10.vy < -0x150) {
        sp10.vy = -0x150;
    }
    if (sp10.vz >= 0x8B1) {
        sp10.vz = 0x8B0;
    }

    y = sp10.vz;
    lo = -0x1C0;
    cond = (y < -0x280);
    if (cond) {
        hi = 0xAC0;
        if (sp10.vx < 0x201) {
            v2E = 0;
            v32 = 0xA0;
        } else {
            v2E = -0xA0;
            v32 = 0;
        }
    } else {
        hi = 0x1C0;
        v2E = 0;
        v32 = 0xA0;
    }

    if (sp10.vx < lo) {
        sp10.vx = lo;
    } else if (sp10.vx > hi) {
        sp10.vx = hi;
    }

    ((Unkstruct_80126948 *)a0)->unk2E = v2E;
    ((Unkstruct_80126948 *)a0)->unk32 = v32;

    func_8017D5E4(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D5E4
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017D77C
#include "../shared/ov/cls_89295ba4dc48.h"
#undef SHARED_FN


/* GTE squared-distance check, sibling of func_8017D77C: dx=D_80126CAC-a0[3]; dz=D_80126CB0-a0[7];
 * GTE SQR of {dx,0,dz}; return 0xC3FFF < (MAC1+MAC2+MAC3). Was a verbatim asm block (§265 lane);
 * P40 T8.c4: C below (T8.c2 MATCH 33). */
#define SHARED_FN func_8017D810
#include "../shared/ov/cls_132f1ab18573.h"
#undef SHARED_FN

#define SHARED_FN func_8017D894
#define SHARED_SLOT D_80196DE0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D8D0
#include "../shared/ov/cls_e21d5c1a17d3.h"
#undef SHARED_FN

void func_8017D940(int param_1)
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
        func_8017DABC(param_1, 0, (short)iVar2, (short)iVar3, dcVal, iVar5);
        func_8017DABC(param_1, 1, (short)iVar2, (short)iVar3, dcVal, iVar5);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = ((Unkstruct_801202A0 *)param_1)->unkFE.h - 1;
    }
}

/* func_8017DABC — builds one POLY_FT4 (0x48 bytes) on the stack and hands it to
 * func_800178EC.  Line-for-line relative of the banked twin ov_SC06_018:func_8017DB20
 * (§193-A); adapted, not copied — every literal and both jal symbols were re-read
 * off this .s.  Only two relocations exist here (guess_CopyVec3HighHalves, func_800178EC);
 * there are no %hi/%lo or data symbols.
 *
 * Two load-bearing deviations from the twin:
 *
 *  1. param_3/param_4 are s32 here, NOT the twin's s16.  This TU already carries
 *     `extern void func_8017DABC();` at ov_SC06_032_jr_8017C24C.c:3522, and an
 *     empty parameter-name-list declaration cannot match a definition with an
 *     argument type that has a default promotion — cc1 rejects the s16 spelling
 *     with "conflicting types for `func_8017DABC'" (verified: the s16 body is a
 *     clean standalone MATCH but does not compile in this TU's decl environment,
 *     the §376/§378 bank-failure class).  The twin's TU has NO prior declaration
 *     at all, which is why s16 was legal there.  Widening to s32 is byte-inert:
 *     both operands of `v1val + param_3` promote to int either way, so the
 *     prologue keeps its plain `addu $s0,$a2,$zero` and the store still truncates.
 *
 *  2. `register Quad_8017DABC *p asm("$16")` pins the primitive pointer to $s0,
 *     reproducing `addiu $s0,$sp,0x10` and the $s0-based tail; the vertex block
 *     is written through the object `q` so those stores stay $sp-relative, which
 *     is what the .s does (sh at 0x10/0x12/0x18/0x1A/0x20/0x22/0x28/0x2A($sp)
 *     against sh 0x4($s0) and the whole 0x30..0x44 tail off $s0).
 *
 * The two zero-byte `__asm__ __volatile__("")` barriers are scheduling fences:
 * the first keeps `p->vz0 = 0` from sinking past the rgb block, the second keeps
 * the rgb stores ahead of the first `lw 0xE4($s2)`.  func_800178EC takes ONE
 * argument (fleet-wide `extern void func_800178EC(s32 a0);`, 7 TUs); $a1 is live
 * at the jal only because it still holds the 0x13F used by the v2/v3 stores.
 *
 * match_one: MATCH, closeness 0, 78/78 instructions.
 */


void func_8017DABC(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6)
{
    Src_80017930 q;
    Src_80017930 *p;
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



#define SHARED_FN func_8017DBF4
#include "../shared/ov/cls_30b7ce751211.h"
#undef SHARED_FN

#define SHARED_FN func_8017DBFC
#define SHARED_SLOT D_80196DE8
#define SHARED_SLOT_B D_80196E10
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DC54(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8017DCA4(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_8017DCA4(s32 a0)
{
    if (currentLocationId == 0x3083) {
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s - 8;
    }
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(a0);
    ((void (*)(s32, s32))guess_SetAnimScript)(a0, (s32)D_80196DF0);
    ((void (*)(s32))func_80149020)(a0);
    ((Unkstruct_80126B58 *)a0)->unkDE.s = 0xA;
    ((Unkstruct_80126B58 *)a0)->unkDF = 0;
    func_8017DED8();
    guess_NextStep((void *)a0);
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017DD28(s32 param_1)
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
        v2 = func_8017DEFC();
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
        func_8017DE84(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_8017DE84 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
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
 *   func_8017DE84  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_8017DE84
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8017DED8(void)
{
    s32 i = 19;
    u8 *p = &D_801D04FB;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8017DEFC(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801D04E8;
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

#define SHARED_FN func_8017DF40
#define SHARED_SLOT D_80196E1C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801D04FC + idx*0x40 (materialize form, arg to callees).

void func_8017DF7C(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801D04FC + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8017E170)(iVar5);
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
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_8017E140)(param_1);
    }
}

void func_8017E0C8(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801D04FC + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8017E184(a0, table_base) == 0) {
            return;
        }
    }

    func_8017E140(a0);
}

void func_8017E140(s32 *param_1)
{

    D_801D04E8[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_8017E170
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8017E184 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8017E184(s32 *a0, s32 a1);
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
s32 func_8017E184(s32 *a0, s32 a1) {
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

#define SHARED_FN func_8017E1EC
#define SHARED_SLOT D_80196E54
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E228
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_8017E274(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8017E2C4(param);
    }
}


#define SHARED_FN func_8017E2BC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017E2C4(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_80196E4C[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_80196E68[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8017E428(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

void func_8017E428(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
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

    r0_00 = &D_801D09FC[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801D0A2C = 0x50000000;
        D_801D0A24 = 0;
        D_801D0A25 = 0;
        D_801D0A26 = 0;
        D_801D0A28 = 0;
        D_801D0A29 = 0;
        D_801D0A2A = 0;
    }
    D_801D0A1C = h[0];
    D_801D0A20 = h[1];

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

void func_8017E7A4(void *a0) {
    D_801A674C[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_80181FF4(a0);
        func_801820C4(a0);
        func_8012C0EC(a0);
    }
}

void func_8017E814(s32 param_1) {
    s32 iVar1;
    u16 uVar2;

    iVar1 = guess_InitActorModel(param_1, &D_801A6524[CAST_SIGN(u16, param_1, 0x70) & 0xf]);
    if (iVar1 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        CAST_SIGN(u8 *, param_1, 0xbc) = D_801A66BC;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = -0x8ad;
        CAST_SIGN(u32, param_1, 0xc4) |= 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_801A6644;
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
                guess_StartActorSequence(param_1, &D_801BD610);
            }
            break;
        }
        case 1:
            CAST_ALIAS(s16, param_1, 2) = 0x13;
            D_801BDB04 = 0x28;
            if (((s32)CAST_ALIAS(s16, param_1, 0x70) & 0x8000) != 0) {
                CAST_SIGN(u32, param_1, 0xe0) |= 0x400;
            }
            break;
        case 2:
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x18;
            D_801BD95C = 0x28;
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


#define SHARED_FN func_8017EA30
#include "../shared/ov/cls_3a6db20a6c4a.h"
#undef SHARED_FN



/* func_8017EA80 — a randomised state entry: seed the timer at 0x1C with
 * rand()%64 + 0x80, park 18000 at 0x48, then nudge the value at 0xE8 by a
 * random 0..1023 in a random direction, push the command list D_801BE130,
 * set the state word at 0x02 to 3 and clear bit 6 of the flags at 0xE0.
 *
 * §71 sibling-first: func_8018598C (same TU, MATCHed) is the same
 * `if ((rand() & 1) == 0) v = base - off; else v = base + off;` idiom.
 */

void func_8017EA80(s32 param_1) {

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

    guess_StartActorSequence(param_1, D_801BE130);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFBF;
}

void func_8017EB48(s32 param_1)
{
    s32 p = param_1;
    s32 r;
    s32 s0;
    s32 s2;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    guess_SetForwardVelocity(p, 0xFFFB0000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_80182400(p) == 0) {
        func_80182588(p);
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

void func_8017ECB4(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801BD678);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x5;
}

void func_8017ECF4(s32 p)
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

    func_80182400(p);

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
        e = func_801825E8(p, 0);
        if (e == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 8;
            return;
        }
        if (s1 < D_801D0A30) {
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
    e = func_801825E8(p, 0);
    if (e == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0xA;
        return;
    }
    if (D_801D0A30 <= s1) {
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk2 = 8;
}

void func_8017EE7C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x7;
    guess_StartActorSequence(a0, &D_801BD610[0]);
}


void func_8017EEB0(void *a0)
{
    s32 v0;
    s32 w;
    s32 s0 = (s32)a0;

    if (func_8012BDBC(s0, 0x300) != 0) {
        w = guess_DistSqToPlayer(s0);
        if (w > 0xFFFFF)
            goto lo;
        v0 = (w < 0x6400);
        if (v0)
            v0 = 8;
        else
            v0 = 4;
        goto store;
    }
    v0 = guess_DistSqToPlayer(s0);
    if (v0 < 0x4000) {
        v0 = 0xF;
        goto store;
    }
lo:
    if (guess_TickWaitTimer(s0) == 0)
        return;
    v0 = 2;
store:
    ((Unkstruct_801202A0 *)s0)->unk2 = v0;
}

void func_8017EF38(s32 param_1)
{

    s32 v0;

    guess_StartActorSequence(param_1, D_801BD720);
    v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE0;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 9;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = (v0 | 2) & ~0x10;
}

void func_8017EF84(s32 p)
{

    s32 v0;
    s32 s1;

    if (func_80181ED4(p, 0x64) == 1) {
        CAST_SIGN(u32, p, 0xE0) |= 0x10;
    }

    if (((Unkstruct_801202A0 *)p)->unk90 == (s32) D_801BD720) {
        if (((Unkstruct_801202A0 *)p)->unk94 == 0xB) {
            ((s32 (*)())func_80184C04)(p, 0x8C0);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
            ((s32 (*)())func_80184C04)(p, 0x8C0);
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
            guess_StartActorSequence(p, D_801BE038);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else if (s1 < 0x6400) {
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x10) == 0) {
                guess_StartActorSequence(p, D_801BE038);
                return;
            }
            guess_StartActorSequence(p, D_801BD720);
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

void func_8017F0C0(arg0)
void *arg0;
{
    guess_StartActorSequence((s32)arg0, D_801BE038);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xB;
    CAST_WIDTH(s32, (s32)arg0, 0x10) *= 2;
    CAST_WIDTH(s32, (s32)arg0, 0x18) *= 2;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
}

void func_8017F114(s32 p)
{

    Unkstruct_801202A0 *e;

    if (func_80181ED4(p, 0x64) == 1) {
        D_80126B96 = 4;
    }

    CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, p, 0x10) * 31 / 32;
    CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, p, 0x18) * 31 / 32;
    func_80182400(p);

    if ((u32)guess_g_FrameCounter % 6 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            e->unkCC.s->head.unk18.w.unk18.u = 0x5000;
            e->unkCC.s->head.unk18.w.unk1A.u = 0x5000;
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
        ((s32 (*)())func_80184C04)(p, 0x8C0);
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

void func_8017F264(arg0)
void *arg0;
{

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801BD968);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xd;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x28;
}


// @class: plumbing

void func_8017F2A4(s32 p) {

    s32 buf10[2];

    guess_RotTransSVWithObjMatrix(p, D_801A65F4, buf10);
    if ((guess_TickWaitTimer(p) != 0 && (D_80126B9C & 2) == 0) ||
        func_80184028(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    }
}

void func_8017F320(s32 p)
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
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801ACB0C);
        guess_StartActorSequence(p, D_801BD678);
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
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801A9348);
        guess_StartActorSequence(p, D_801BD678);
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

    func_80182400(p);

    r = ((s32(*)(s32, s32))func_80013350)(p + 4, s1 + 4);
    if (r < 0x900) {
        if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
            guess_StartActorSequence(p, D_801BE578);
        }
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
    }
}

void func_8017F5A0(s32 a0) {
    guess_StartActorSequence(a0, &D_801BD610[0]);
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = func_8012B864(a0);
}

void func_8017F5E8(s32 p) {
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

void func_8017F6A8(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801BDCF8);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x12;
}

void func_8017F6E8(s32 p)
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
    if (func_80182400(p) == 0) {
        func_80182588(p);
    }
}

void func_8017F84C(p)
s32 p;
{

    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
    if (!(CAST_SIGN(u32, p, 0xE0) & 0x400)) {
        ((Unkstruct_801202A0 *)p)->unk34 = 1;
        guess_StartActorSequence(p, D_801BD9C0);
    } else {
        ((Unkstruct_801202A0 *)p)->unk34 = 0;
        guess_StartActorSequence(p, D_801A63EC);
    }
}

void func_8017F8A0(s32 p)
{

    s32 v;

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801BD9C0);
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
            guess_StartActorSequence(p, D_801BDDB0);
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801BDCF8);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        break;
    }
}

void func_8017F9B0(s32 p)
{
    ((Unkstruct_801202A0 *)p)->unk2 = 0x16;
    if ((CAST_SIGN(u32, p, 0xE0) & 0x400) == 0) {
        guess_StartActorSequence(p, D_801BD9C0);
        ((Unkstruct_801202A0 *)p)->unk34 = 4;
        ((Unkstruct_801202A0 *)p)->unk1C = 0xF;
    } else {
        ((Unkstruct_801202A0 *)p)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)p)->unk34 = 0;
    }
}


#include "common.h"

void func_8017FA18(s32 p)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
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
        guess_StartActorSequence(p, D_801A63EC);
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        break;

    case 1:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801BDA28);
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        }
        break;

    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            if (func_8012E778(p, 0xA000C8) == 0) {
                ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
                if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                    ((Unkstruct_801202A0 *)p)->unk34 = 1;
                    guess_StartActorSequence(p, D_801BD9C0);
                } else {
                    ((Unkstruct_801202A0 *)p)->unk34 = 0;
                    guess_StartActorSequence(p, D_801A63EC);
                }
                return;
            }
            s0 = guess_DistSqToPlayer(p);
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                if (0x63FFF < s0) {
                    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
                    if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
                        ((Unkstruct_801202A0 *)p)->unk34 = 1;
                        guess_StartActorSequence(p, D_801BD9C0);
                    } else {
                        ((Unkstruct_801202A0 *)p)->unk34 = 0;
                        guess_StartActorSequence(p, D_801A63EC);
                    }
                    return;
                }
            } else if (0xA0000 < (u32)(s0 - 0x24000)) {
                guess_StartActorSequence(p, D_801BDDB0);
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
        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_801A6604, v18);
        ((void (*)(s32, void *))func_80184F14)(p, v18);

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

        ((void (*)(void *, void *, void *))guess_RotTransSVWithMatrix)(mat, D_801A6604, v18);
        func_801840C0(p, v18, 0x282, 2, -0x120, 0);
        func_801840C0(p, v18, 0x282, 2, 0, 0);
        func_801840C0(p, v18, 0x282, 2, 0x120, 0);
        ((s32 (*)())func_80184C04)(p, 0x8BD);
        return;

    case 3:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801BDCF8);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        return;

    case 4:
        if (guess_TickWaitTimer(p) != 0) {
            guess_StartActorSequence(p, D_801BDA28);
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
 *   extern u8   D_801BDCF8[];                           (line 6803)
 * and elsewhere earlier in the SAME TU (still in scope, file-scope extern):
 *   extern void func_80013350(s32 a0, void *a1);        (line 6647)
 *     -- loose prototype (real callee takes/returns s32,s32->s32); per
 *        cookbook §161c do NOT add a conflicting extern here, cast at the
 *        call site instead (matches the TU's own sibling func_8018457C).
 * New decls needed for this function (not yet declared in this TU's scope
 * at the insertion point):
 *   func_8012B6D4, guess_GetAngleStepToward, guess_SetForwardVelocity, func_80182400,
 *   guess_FreeActor, func_8001C924, D_801BE578[], D_801AD520[]
 * (func_8012B6D4/B608/B178/8765C signatures copied verbatim from this TU's
 * other declarations of the same symbols, e.g. lines 6643-6646/7043-7045;
 * guess_FreeActor/func_8001C924 copied from lines 6639-6640.)
 */

void func_8017FE98(s32 p)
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
        func_80182400(p);

        r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
            guess_StartActorSequence(p, D_801BE578);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98 != 0) {
            return;
        }
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
        ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, D_801AD520);
        guess_StartActorSequence(p, D_801BDCF8);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        CAST_SIGN(u32, p, 0xE0) &= ~4;
    }
}




/* func_8018000C — randomised state entry (state word 0x19):
 * set the state at 0x02, push command list D_801BDC30, seed the timer at
 * 0x1C with rand()%64 + 0x80, nudge the value at 0xE8 by a random 0..1023
 * in a random direction, then park 18000 at 0x48.
 *
 * §71 sibling-first: func_80183CDC / func_8018598C (same TU, MATCHed) are the
 * same `if ((rand() & 1) != 0) v = base + off; else v = base - off;` idiom.
 */

void func_8018000C(s32 param_1) {

    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x19;
    guess_StartActorSequence(param_1, D_801BDC30);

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

void func_801800C4(s32 p) {

    s32 buf10[2];
    s32 r_b608;

    r_b608 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12),
                           ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r_b608;
    guess_SetForwardVelocity(p, 0xFFFBD000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_80182400(p) == 0) {
        func_80182588(p);
    }

    ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801A65F4, buf10);
    if (func_80184028(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1A;
    }
}

void func_801801A4(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x1B;
    guess_StartActorSequence(a0, (s32)&D_801BD7E8);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
}

void func_801801E4(s32 p) {
    s32 buf10[2];

    guess_RotTransSVWithObjMatrix(p, D_801A65F4, buf10);
    if (func_80184028(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) != 0 &&
        guess_DistSqToPlayer(p) < 0x64000) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x1C;
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0x18;
    }
}

void func_80180264(s32 p) {

    ((Unkstruct_801202A0 *)p)->unk2 = 0x1D;
    ((Unkstruct_801202A0 *)p)->unk34 = 0;
    ((Unkstruct_801202A0 *)p)->unk1C = 0xF;
    guess_StartActorSequence(p, D_801BD7E8);
}



// @class: schedule
// @unstuck(P36): none — MATCH (181 ins, relocation-masked)

void func_8018029C(s32 p) {

    s32 buf58[8];   /* auStack_58  sp+0x18 (0x20) */
    s32 g38[4];     /* uStack_38/34, iStack_30 sp+0x38 (0x10) */
    u16 g28[4];     /* uStack_28/26/24 sp+0x48 (0x08) */
    u16 out[4];     /* func_80184124 output sp+0x50 (0x08) */
    s32 buf18[2];   /* auStack_18  sp+0x58 (0x08) */
    s32 i;
    Unkstruct_8011DB30 *e;

    if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
        if (KR_AS(s32, guess_TickWaitTimer)() == 0) return;
        guess_StartActorSequence(p, D_801BD860);
        ((Unkstruct_801202A0 *)p)->unk34 += 1;
    }
    if (((Unkstruct_801202A0 *)p)->unk94 < 0xe) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    }
    if (((Unkstruct_801202A0 *)p)->unk94 == 0xe) {
        func_80184124(p, D_801A660C, out, 0xb);
        func_801840C0(p, out, 0x282, 0, 0, 0);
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
                func_80184124(p, D_801A661C + i * 8, out, 0xb);
                e->unk4.i.hi.u = out[0];
                e->unk8.i.hi.u = out[1];
                e->unkC.i.hi.u = out[2];
            }
            i++;
        } while (i < 5);
        ((s32 (*)())func_80184C04)(p, 0x8be);
    }
    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801A65F4, buf18);
        if (0x63fff < guess_DistSqToPlayer(p) ||
            func_80184028(buf18, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x380) == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0x1b;
            guess_StartActorSequence(p, D_801BD7E8);
            ((Unkstruct_801202A0 *)p)->unk1C = 0x20;
        }
    }
}



/* §160g sibling search: callee set {guess_TickWaitTimer, func_8012B6D4, guess_GetAngleStepToward,
 * guess_SetForwardVelocity, func_80182400, func_80013350, guess_StartActorSequence, guess_FreeActor,
 * func_8001C924} matches the ALREADY-MATCHED func_8018457C in this exact TU
 * (src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c, lines 6654-6733) almost verbatim --
 * that function's case 0 (the s1=*(p+0xCC) null/field-0x36-vs-0xEC/guess_TickWaitTimer
 * mismatch guard, then func_8012B6D4 + the guess_GetAngleStepToward/guess_SetForwardVelocity/
 * func_80182400/func_80013350 tail with the same D_801BE578 transition) is a
 * structural template for our "state==0" branch. The "state!=0" branch's tail
 * (set +2=0x1D, +0x34=0, +0x1C=0xF, call guess_StartActorSequence) is verbatim the body of
 * the tiny already-MATCHED func_801854C0 a few lines above ours in the same TU
 * (it uses a function-pointer cast only because ITS param is `short *`; ours is
 * already `s32 param_1` so a plain call suffices, mirroring func_801854F8's own
 * plain `guess_StartActorSequence(p, D_801BD7E8);` two lines before our INCLUDE_ASM slot).
 * The `*(u32*)(p+0xE0) &= 0xFFFFFFFB;` mask is byte-identical to func_8018457C's
 * case 1 mask. All extern decls below are copied verbatim from these matched
 * siblings' own decl blocks (same TU, same file-scope conventions).
 */

void func_80180570(s32 param_1)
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
        func_80182400(param_1);

        r = ((s32 (*)(s32, s32))func_80013350)(param_1 + 4, s1 + 4);
        if (r < 0x900) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
            guess_StartActorSequence(param_1, D_801BE578);
        }
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk98 != 0) {
        return;
    }
    guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = 0;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801AD108);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x1D;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0xF;
    guess_StartActorSequence(param_1, D_801BD7E8);
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFFB;
}

void func_801806E8(p)
s32 p;
{
    ((Unkstruct_801202A0 *)p)->unk2 = 0x20;
    guess_StartActorSequence(p, D_801BDB78);
    ((Unkstruct_801202A0 *)p)->unk1C = 0;
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
    ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
}




/* holds a pointer value */

extern s32  func_80013478(s32 a0, s32 a1);

void func_80180730(s32 param_1) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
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
    if (func_80182400(param_1) == 0) {
        func_80182588(param_1);
        sp20[1] = 0;
        sp20[0] = 0;
        sp20[2] = -0x100;
        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34,
                                                 (s32)sp20, (s32)psVar7);
    }

    if (((u32)guess_g_FrameCounter % 0x28 == 0) && ((CAST_SIGN(u32, param_1, 0xe0) & 0x80) == 0)) {
        ((void (*)(s32, s32, s32, s32))func_80184124)(param_1, (s32)&D_801A6614, (s32)auStack_38, 0xb);
        ((void (*)(s32, s32, s32, s32, s32, s32))func_801840C0)(param_1, (s32)auStack_38, 0x282, 1, 0, 0);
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

void func_801809D0(s32 p)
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

            func_80182400(p);

            r = ((s32 (*)(s32, s32))func_80013350)(p + 4, s0 + 4);
            if (r < 0x900) {
                ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
                guess_StartActorSequence(p, D_801BE578);
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk98 == 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
            ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
            func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801AD924);
            ((Unkstruct_801202A0 *)p)->unk2 = 0x20;
            guess_StartActorSequence(p, D_801BDB78);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk1C = 0;
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE4 = 0;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFB;
        }
    }
}

    void func_80180B4C(s32 arg0) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            ((void (*)(void))func_80181DDC)();
        }
    }



/* Sibling-search (§160g) findings, kept for the integration note:
 * - func_8018598C (same TU, ov_SC06_018_jr_8017C24C.c:7215, MATCHED/banked already) shares
 *   guess_TickWaitTimer/guess_GetAngleStepToward/guess_SetForwardVelocity/func_80182400/func_80182588 with identical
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
 * - Ghidra seed at scratch:ghidra_c/func_80180B7C.c confirms the callee set and control flow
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
 *   func_80182400 -> s32(s32) EXACT match (:6646/:7045/:7208).
 *   func_80182588 -> void(s32) EXACT match (:7046/:7209).
 *   guess_WorldToScreenFlag -> declared void(s32) to match the host's loose file-scope decl (:335); the
 *     real (void*,void*)->s32 body is invoked through a cast at the call site (§161c), so no
 *     second/conflicting extern is introduced.
 *   func_8012C098 -> void(void*) EXACT match (:5603).
 *   func_8012B8A4 -> NOT declared anywhere in this TU before this point; the draft's
 *     `extern s32 func_8012B8A4(s16 *a0);` is the canonical signature used fleet-wide and
 *     introduces no conflict.
 * Net: zero declaration conflicts predicted against the host TU.
 */

void func_80180B7C(s32 a0) {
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

    if (func_80182400(a0) == 0) {
        func_80182588(a0);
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



/* func_80180CFC (ov_SC06_018_jr_8017C24C) — MATCH 198/198, relocation-masked.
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
 *     `la $s1,D_801A665C` a low enough LUID to win the `lhu 0x70` load-delay slot, which
 *     eats the target's `nop` (-1 ins). $s1 is callee-saved, so sched1 still hoists the
 *     `la` back above the call — just not into the delay slot.
 * Also: `D_801A65F4 + 8` (not a separate D_801B516C symbol) is what produces the CSE'd
 * `addiu $a1,$s2,0x8` off the $s2 base; two symbols would emit a second lui/addiu pair.
 * The `| 0x40000000 | 0x20000000` must stay as TWO ors — gcc-2.7.2 fold has no associate
 * step for BIT_IOR_EXPR, and a folded `| 0x60000000` emits only one lui/or.
 */

extern u8  D_801A666C[];

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8002A790(s32 a0);
extern void func_80131E00(s32 a0, s32 a1);

void func_80180CFC(s32 p) {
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
        ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(p, D_801A65F4, buf20);
        if (func_80184028(buf20, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) != 0) {
            guess_SpawnSmallObject(6, (void *)p, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C, ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E,
                          ((Unkstruct_801202A0 *)p)->unk7C.w.unk80, 0, 0);
            t = CAST_SIGN(u16, p, 0xFE) - iVar1;
            ((Unkstruct_801202A0 *)p)->unkFE.h = t;
            if ((s16)t <= 0) {
                func_80184124(p, D_801A65F4 + 8, buf20, 0xC);
                func_801840C0(p, buf20, 0x27F, 0, 0, 0);
                ((Unkstruct_801202A0 *)p)->unk58 = (s32)D_801A6514 | 0x40000000 | 0x20000000;
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = CAST_SIGN(u32, p, 0xE0) & 0xFFFFFFFE;
                func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801ACB0C);
            }
            guess_SetLocalVelocity(p, (s32)D_801A667C);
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
    ((s32 (*)())func_80184C04)(p, 0x9B7);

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
        guess_StartActorSequence(p, D_801A67DC[CAST_SIGN(u16, p, 0x70) & 0xF]);
        return;
    case 8:
        guess_StartActorSequence(p, D_801A67DC[CAST_SIGN(u16, p, 0x70) & 0xF]);
        ptr = D_801A665C;
        break;
    case 5:
    case 0x1D:
    case 0x20:
    case 0x26:
    case 0x2A:
        ptr = D_801A666C;
        guess_StartActorSequence(p, D_801BE1F8);
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = CAST_SIGN(u32, p, 0xE0) | 8;
        ((Unkstruct_801202A0 *)p)->extE.kSC06_018_80183A00.unkAE = CAST_SIGN(u16, p, 0xAE) | 1;
        func_80182288(p, -0x8000);
        break;
    default:
        ptr = D_801A664C;
        break;
    }
    guess_SetLocalVelocity(p, (s32)ptr);
    ((Unkstruct_801202A0 *)p)->unk34 = 0;
}
