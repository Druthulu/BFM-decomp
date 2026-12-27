#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_105.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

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
#define SHARED_SLOT D_8018DD90
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

 /* 0x1C */

 /* 0x1D0 */


void func_8017D7EC(s32 param_1)
{

    extern GroupRec_801EB5C8_8017D7EC D_801B9708[8];
    s32 i, j;
    GroupRec_801EB5C8_8017D7EC *grp;
    SubRec_801EB5C8_8017D7EC *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801B9708[i];
        grp->g0.u = 0;
        grp->g2.u = i << 9;
        grp->unkC.v0.gC = (rand() & 0xF) << 16;
        grp->g4 = ((rand() & 0xF) << 15) + 0x10000;
        grp->g8 = ((rand() & 0xF) << 12) + 0x8000;

        for (j = 0; j < 16; j++) {
            sub = &grp->subs[j];
            sub->f0 = 0;
            sub->f2 = (rand() & 3) + 4;
            sub->f8.u = (j << 8) + (rand() & 0xF) * 56;
            sub->fA = (rand() & 0xF) << 8;
            sub->unk14.v0.f14 = (rand() & 0xF) << 13;
            sub->fC = ((rand() & 0xF) << 14) + 0x10000;
            sub->f10 = ((rand() & 0xF) << 12) + 0x8000;
            sub->f4 = 0x200;
            sub->f6 = (rand() & 0xF) << 4;
            sub->f18.s = ((rand() & 3) << 5) + 0x40;
        }
    }

    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}


/* func_8017D994 (ov_SC03_105, ov_SC03_105_jr_8017C8D0.c) — the D_801B9708 particle-group tick.
 *
 * §193-A twin: ov_SC03_028:func_8017F278 (line-for-line relative, same 101 ins). Levers carried
 * over from it verbatim:
 *   - `register s32 sym __asm__("$2")` pins the %hi/%lo symbol materialisation to $v0 and keeps it
 *     INSIDE the outer loop (gcc would otherwise hoist/realloc it);
 *   - `register s32 base __asm__("$5")` pins the group pointer to $a1, which is what lets the
 *     one-argument call to func_8017DB28 (declared unprototyped, §17a-1) leave $a1 already holding
 *     the group — the callee's second parameter is supplied by that live register, not by a move.
 *   - guess_FreeSmallObject keeps the fleet-canonical no-prototype decl with the signature applied at the
 *     call site (a concrete prototype collides with engine_core.h:192 and this TU's line 1702).
 * D_801B9708 is spelled u8[] here so the draft compiles standalone; func_8017D7EC's block-scope
 * `extern GroupRec_801EB5C8_8017D7EC D_801B9708[8]` is a different block, so this is a warning
 * only (verified against cc1 2.7.2), never an error.
 */

void func_8017D994(void *arg0) {
    extern u8 D_801B9708[];
    s32 cnt2;
    s32 i;
    s32 j;
    s32 base;
    s32 p;
    s32 vel;
    s32 pos;
    u16 life;
    s32 f18;

    cnt2 = 0;
    for (i = 0; i < 8; i++) {
        base = (s32)((u8 *)D_801B9708 + i * 0x1D0);
        if (((GroupRec_801EB5C8 *)base)->g0.s == 0) {
            ((GroupRec_801EB5C8 *)base)->unkC.v0.gC = ((GroupRec_801EB5C8 *)base)->unkC.v0.gC + 0x10000;
        }
        for (j = 0; j < 16; j++) {
            p = base + 0x10 + j * 0x1C;
            switch (*(s16 *)(p)) {
            case 0:
                vel = ((SubRec_801EB5C8_8017D7EC *)p)->fC + ((SubRec_801EB5C8_8017D7EC *)p)->f10;
                pos = ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14;
                life = ((SubRec_801EB5C8_8017D7EC *)p)->f2 - 1;
                pos = pos + vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14 = pos;
                ((SubRec_801EB5C8_8017D7EC *)p)->fC = vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->f2 = life;
                if ((s16)life == -1) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + ((SubRec_801EB5C8_8017D7EC *)p)->f6;
                ((SubRec_801EB5C8_8017D7EC *)p)->fA = ((SubRec_801EB5C8_8017D7EC *)p)->fA + 0x10;
                break;
            case 1:
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + 0x80;
                f18 = ((SubRec_801EB5C8_8017D7EC *)p)->f18.s - 8;
                ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = f18;
                if (f18 < 0) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = 0;
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                break;
            case 2:
                cnt2 = cnt2 + 1;
                break;
            }
        }
        func_8017DB28(arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}

extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017DB28(s32 a0, s32 a1) {

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017DB28 vecB;
    SVECTOR_8017F40C_8017DB28 angBuf;
    SVECTOR_8017F40C_8017DB28 sinOut;
    SVECTOR_8017F40C_8017DB28 sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017DB28 *ap;
    void *mp;
    SVECTOR_8017F40C_8017DB28 *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = ((GroupRec_801EB5C8 *)a1)->unkC.v1.unk2;
    func_800139C8((s32) ((GroupRec_801EB5C8 *)a1)->g2.s, &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018DD98;
        off = 0x10;
        pp->v[0].vz = 3;
        pp->clut = 0x12;
        pp->attr = 0x50000000;
        pp->unk20.v2.u0 = 0x870;
        pp->unk20.v2.v0 = 0x1a8;
        pp->unk20.v2.u1 = 0x88f;
        pp->unk20.v2.v1 = 0x1a8;
        pp->unk20.v2.u2 = 0x870;
        pp->unk20.v2.v2 = 0x1c7;
        pp->unk20.v2.u3 = 0x88f;
        pp->unk20.v2.v3 = 0x1c7;
        vecB.vx = vecB.vx + angBuf.vx;
        vecB.vy = vecB.vy + angBuf.vy;
        vecB.vz = vecB.vz + angBuf.vz;
        do {
            rowPtr = a1 + off;
            {
                u32 c = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f8.s, ap, &sinOut);
            sinOut.vx = sinOut.vx + vecB.vx;
            sinOut.vz = sinOut.vz + vecB.vy;
            pp->v[0].vx = sinOut.vx + sv1.vx;
            pp->v[0].vy = sinOut.vz + sv1.vy;
            pp->v[1].vx = sinOut.vx + sv2.vx;
            pp->v[1].vy = sinOut.vz + sv2.vy;
            pp->v[2].vx = sinOut.vx + sv3.vx;
            off = off + 0x1c;
            pp->v[2].vy = sinOut.vz + sv3.vy;
            cnt = cnt + 1;
            pp->v[3].vx = sinOut.vx + sv4.vx;
            pp->v[3].vy = sinOut.vz + sv4.vy;
            func_80016ED4(pp);
        } while (cnt < 0x10);
    }
}

#define SHARED_FN func_8017DDE0
#define SHARED_SLOT D_8018F71C
#define SHARED_SLOT_B D_8018F7F8
#define SHARED_SLOT_C func_801890C8
#include "../shared/ov/set_801274C8_pair_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DE20
#define SHARED_SLOT D_8018DE2C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DE5C
#define SHARED_SLOT func_8017E00C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DEA0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017DEC4
#define SHARED_SLOT D_8018DE34
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DF00
#define SHARED_SLOT func_8017E034
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017DF40(s32 a0) {
    s32 t;
    s32 r = guess_GetStoryProgress();

    t = ((Dst *)a0)->unk28 - 1;
    ((Dst *)a0)->unk28 = t;
    if (t == -1) {
        if (r == 0x258 && !(guess_TestGameFlag(0x132) & 0xFF)) {
            guess_SetGameFlag(0x132, 1);
            func_800D0C48(1);
        }
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D1E28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017DFEC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E00C
#define SHARED_SLOT D_8018DE40
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E034
#define SHARED_SLOT D_8018DE54
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E05C
#include "../shared/ov/cls_5f905bb217d2.h"
#undef SHARED_FN


void func_8017E08C(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraYawTarget = 0x800;
    D_801BA588 = 0;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0xB0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E134, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E134(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E134
#define SHARED_SLOT D_8018DE58
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017E170(s32 a0) {

    D_801BA588 = a0;
}

extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017E180(s32 param_1) {
    SVECTOR arr[3];
    s32 r;
    s32 a0;
    s32 a1;
    s32 v1;
    s32 t;

    arr[0] = guess_g_CameraFollowPos;
    r = func_8012E544(0x14B);
    if (r != 0) {
        guess_CopyVec3HighHalves(r + 4, (s32*)&arr[1]);
        if (arr[1].vx < -0x200) {
            arr[1].vx = -0x200;
        }
        if (arr[1].vx > 0x200) {
            arr[1].vx = 0x200;
        }
    } else {
        arr[1] = guess_g_CameraFollowPos;
    }
    if (arr[0].vx < -0x108) {
        arr[0].vx = -0x108;
    }
    if (arr[0].vx > 0x108) {
        arr[0].vx = 0x108;
    }
    a1 = arr[0].vx;
    a0 = arr[1].vx;
    *(s16*)((s32)&arr[0] + 2) = -0x102;
    *(s16*)((s32)&arr[0] + 4) = -0x200;
    v1 = a1 - a0;
    if (v1 < 0) {
        v1 = a0 - a1;
    }
    CAST_ALIAS(s32, param_1, 0x14) = (v1 * 0x280) / 0x400 + 0x320;
    t = arr[0].vx;
    arr[0].vx = t - t * (s16)(((Unkstruct_80126948 *)param_1)->unk10.val - 0x320) / 640;
    switch (D_801BA588) {
    case 0:
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0xB0;
        break;
    case 1:
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0xE3;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0x40;
        break;
    }
    func_8017E33C(param_1, (s16*)arr);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E33C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#include "common.h"

s32 func_8017E4D4(s32 arg0, s16 *arg1, s32 arg2)
{
    u8 *p;
    u8 *q;

    p = func_8012913C(0x39);
    if (p == NULL) {
        return 0;
    }
    q = CAST_SIGN(u8 *, p, 0x20);
    ((Unkstruct_800B5BD8 *)q)->head.unk2.s = 2;
    *(void (**)(void))(q + 0x20) = D_8018DE68;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk27.u = 0x74;
    ((Unkstruct_800B5BD8 *)q)->head.unk28.w.unk28.s = 0x3C5;
    ((Unkstruct_800B5BD8 *)q)->head.unk28.w.unk2A.u = 0x1E0;
    CAST_WIDTH(u32, q, 0x4) |= 0xC000040;
    CAST_WIDTH(u32, q, 0x34) = *(u32 *)(arg0 + 0x20) + 0x34;
    ((Unkstruct_800B5BD8 *)q)->head.unk2E.u = arg1[0];
    CAST_WIDTH(s16, q, 0x30) = arg1[1];
    *(s16 *)(q + 0x32) = arg1[2];
    if (arg2 != 0) {
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = 0x800;
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk18.u = 0x800;
    } else {
        CAST_ALIAS(s16, q, 0x18) = -0x800;
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = 0x800;
    }
    CAST_WIDTH(s32, p, 0x2C) = arg0;
    return (s32)p;
}

s32 func_8017E5C8(s32 param_1) {
    s32 s1, s0;
    s32 r, q;
    s16 sv;

    s1 = (s32)func_801290DC(0x38, (u8 *)param_1);
    if (s1 == 0) {
        return 0;
    }
    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
    ((Unkstruct_800B5BD8 *)s0)->head.unk20.s = (s32)&D_8018DE5C;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x66;
    r = rand();
    q = r;
    if (r < 0) {
        q = r + 0xFFF;
    }
    sv = (s16)(r + (q >> 0xC) * -0x1000 + 0x800);
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = sv;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = sv;
    CAST_WIDTH(s32, s0, 4) |= 0x50000000;
    guess_StartPairSequence(s0, s1 + 0x24, (s32)&D_8018DE80);
    ((Unkstruct_8011DB30 *)s1)->unk14.val.s = 0xFFF80000;
    return s1;
}

extern void guess_AddVelocityToPos(S800D22E4 *);

#define SHARED_FN func_8017E67C
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN


#include "common.h"

void func_8017E6C0(s32 a0) {
    s32 s1;
    s32 msk;
    s32 pad[2];
    (void)&pad;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    if (((Unkstruct_801202A0 *)s1)->unk0 == 0) {
        ((void (*)(s32))func_801292C8)(a0);
    }
    msk = 0x80000000;
    if (*(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.val + 4) < 0) {
        *(s32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) |= msk;
    } else {
        *(s32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
    }
}

#define SHARED_FN func_8017E758
#define SHARED_SLOT D_8018DED0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017E794(void *a0) {
    if (func_8017EBA8(a0) == 0) {
        D_8018E048[((Unkstruct_801202A0 *)a0)->unk2](a0);
    }
}


#include "common.h"

/* func_8017E7E8 @ 0x8017E7E8  (ov_SC03_105, 143 ins)  -- MATCH
 *
 * Spawns an effect/sprite object (guess_AllocModelObject), attaches it at owner+0x20 and
 * branches on the owner's 0x70 flag word:
 *    bit 15 set   -> "dying/hit" variant (anim DF38/DFE0, state 2, 0x2000 scale)
 *    low nibble   -> "active" variant  (anim DED8/DF98, random 0..8 +8 at 0xFE,
 *                    a world-space offset vector fed through func_8012B77C)
 *    otherwise    -> "idle" variant    (anim DF38/DFE0, 0xC000 at 0x48)
 *
 * Notes for the banker:
 *  - 0x70 is read with two SEPARATE `*(s16 *)(a0+0x70)` expressions: cse turns the
 *    second into a reg-reg copy IN bb0, which is exactly the target's
 *    `lh $v0 / addu $v1,$v0,$zero / andi $v0,0x8000 / ... / andi $v0,$v1,0xF`.
 *    A single cached local loses that copy (142 ins).
 *  - sp20 must be a SCALAR s32 (its 8-byte stride is what makes the frame 0x40);
 *    `s32 sp20[3]` pushes the frame to 0x48 with the same instruction stream.
 *  - the 0x58 store must be ONE expression with explicit left-assoc parens; a
 *    3-statement local-variable version schedules the %hi/%lo pair to the top of
 *    the block and eats the load-delay nop after `lw $v1,0x20($s0)`.
 */

/* ---- callees: TU spellings where the TU already has one, fleet-modal otherwise ---- */

/* ---- data ---- */
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");      /* TU:362 -- scalar u8, s32 view at the use site (camera X) */

void func_8017E7E8(s32 a0) {
    s32 sp10[3];   /* world-space "to" vector handed to func_8012B77C */
    s32 sp20;      /* func_8012B77C output (packed angle pair)        */
    s32 obj;
    s32 r;
    s32 v;
    s32 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;              /* delay-slot store => dominates the test (§194-M) */
    if ((((Unkstruct_801202A0 *)a0)->unk70 & 0x8000) == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70 & 0xF) {
            guess_InitModelObjectKind3(obj, (s32)D_8018DED8);
            guess_StartActorSequence(a0, D_8018DF98);

            r = rand();
            ((Unkstruct_801202A0 *)a0)->unk1C = 8;
            CAST_ALIAS(s16, a0, 0xFE) = r % 9 + 8;    /* magic 0x38E38E39 => signed /9 */

            sp10[0] = aD80126B5C_w
                    + D_8018E054[CAST_SIGN(u16, a0, 0x70) & 0xF];    /* X */
            sp10[1] = 0xFEFE0000;                               /* Y (16.16)     */
            sp10[2] = D_80126B64;                               /* Z             */
            *(u16 *)((s32)sp10 + 0x6) -= 0x40;                  /* Y integer half */

            func_8012B77C((s32)&sp20, a0 + 4, (s32)sp10);

            v = sp20;
            /* the sh kills the cse of *(s32*)(a0+0x20), so it is re-loaded (§193-E) */
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = v;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = v >> 16;
            guess_UpdateActorModelMatrix(a0);
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        } else {
            guess_InitModelObjectKind3(obj, (s32)D_8018DF38);
            guess_StartActorSequence(a0, D_8018DFE0);
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
            ((Unkstruct_801202A0 *)a0)->extE.kSC03_105_8017E794.unkAE = -1;
        }
        /* shared TAIL written once above the join -- cross_jump merges suffixes only
         * (law 10 / §193-C); duplicating it into both arms costs the `li 0x1800` twice */
        *(s16 *)(obj + 0x1A) = 0x1800;
        *(s16 *)(obj + 0x18) = 0x1800;
        CAST_SIGN(u16, a0, 0x2) += 1;
    } else {
        guess_InitModelObjectKind3(obj, (s32)D_8018DF38);
        guess_StartActorSequence(a0, D_8018DFE0);
        w = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        ((Unkstruct_801202A0 *)a0)->unk2   = 2;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_105_8017E794.unkAE  = -1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_105_8017E794.unk100 = w;
        *(s16 *)(obj + 0x1A) = 0x2000;
        *(s16 *)(obj + 0x18) = 0x2000;
    }

    *(s32 *)(obj + 0x4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    /* two separate `or`s: the ADDR_EXPR is not an INTEGER_CST so fold never
     * associates 0x20000000|0x40000000 into a single lui 0x6000 */
    ((Unkstruct_801202A0 *)a0)->unk58 = ((s32)&D_8018E028 | 0x20000000) | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C |= 0x8000;
}

/* §224 cross-jump: the `addu $a0,$s0,$zero` sitting in BOTH the `bnez` (idx 37)
 * and the `beqz` (idx 44) delay slots is the merge signature of two DUPLICATE
 * func_8017EBF8 call sites -- cross_jump keeps only the common `jal` suffix, so
 * each arm's own `a0`/`a1` setup sinks into its own branch slot. Factoring the
 * call out behind a shared `mode` variable (the previous draft) hoists `a0=s0`
 * into the jal's own slot and loses one instruction (near-13).
 * The func_8017F140 site is the opposite case: both arms are byte-identical, so
 * it is written ONCE and reached by an explicit `goto` (§162 -- a forward branch
 * INTO a sibling arm).
 * NOTE: the shared value must stay the PARAMETER `a0`. Introducing `s32 s0 = a0;`
 * with two call sites makes local-alloc split the web and copy it into `$s1`
 * (+3 ins, frame 0x20); pinning `register __asm__("$16")` instead costs a
 * `move v1,a0`/`move s0,v1` prologue shuffle. Using the parameter directly is
 * the only spelling that keeps one $s0 web. */
void func_8017EA24(s32 a0) {
    s32 v0;
    u32 flags;
    u16 t;
    s16 d;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        guess_FreeActor((void *)a0);
        return;
    }
    if ((CAST_SIGN(u16, a0, 0x70) & 0xF) != 0) {
        v0 = guess_TickWaitTimer(a0);
        if (v0 != 0) {
            d = func_8012BA10(a0, (s32)((Unkstruct_801202A0 *)a0)->unkFE.h);
            t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + d;
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        }
        v0 = func_8012CBF4(a0);
        if (v0 != 0) {
            goto LAB_8017EAD8;
        }
        func_8017EBF8((void *)a0, 0x18);
        return;
    } else {
        flags = func_8012CBF4(a0);
        if ((flags & 0x2000) != 0) {
LAB_8017EAD8:
            func_8017F140(a0);
            return;
        }
        func_8017EBF8((void *)a0, 0x20);
    }
}

void func_8017EB08(s32 param_1) {
    s32 sp10[2];
    s32 ang;
    s32 t;

    ang = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_105_8017E794.unk100 + 0x40;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_105_8017E794.unk100 = ang;
    func_8012B0B4((unsigned int *)sp10, (s16)ang, ((Unkstruct_801202A0 *)param_1)->unkFC.h);
    t = sp10[0];
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s = ((Unkstruct_801202A0 *)param_1)->unk88 + t;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s = ((Unkstruct_801202A0 *)param_1)->unk8C + (t >> 16);
    if (func_8012D5E4(param_1, (s32)D_8018E038, (s32)D_8018E038 + 8, 10) == 1) {
        u16 *flagp = &D_80126B96;
        *flagp |= 0x4200;
    }
}

s32 func_8017EBA8(void *a0) {
    if (!(((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 1)) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E != 0x24) {
        ((void (*)(void))func_8017F140)();
        return 1;
    }
    return 0;
}

s32 func_8017EBF8(void *param_1, s32 param_2) {
    if (func_8012D5E4((s32)param_1, (s32)D_8018E038, (s32)D_8018E038 + 8, param_2) == 1) {
        u16 *flagp = &D_80126B96;
        *flagp |= 0x4200;
        guess_FreeActor(param_1);
        return 1;
    }
    return 0;
}

#define SHARED_FN func_8017EC5C
#define SHARED_SLOT D_8018E12C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017EC98(void *a0) {
    s32 sp10[3];
    s16 sp20[3];
    s32 sp28[3];
    s32 sp38[8];
    s32 sp58;
    s32 obj;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
    guess_InitModelObjectKind3(obj, (s32)D_8018E064);
    guess_StartActorSequence((s32)a0, D_8018E0C4);

    *(s16 *)(obj + 0x18) = (((Unkstruct_801202A0 *)a0)->unkFC.h < 0) ? 0x3000 : -0x3000;
    *(s16 *)(obj + 0x1A) = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    *(s32 *)(obj + 0x4) |= 0x50000000;
    *(u16 *)(obj + 0x2C) |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8000;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_105_8017EC5C.unkAE = -1;
    if (CAST_SIGN(u16, a0, 0x70) & 1) {
        func_8017F0C8((s32)a0, 0xFFF40000);
        ((Unkstruct_801202A0 *)a0)->unk34 += 1;
    } else {
        sp10[0] = CAST_WIDTH(s32, a0, 0x4);
        sp10[1] = 0xFEFE0000;
        sp10[2] = D_80126B64;
        func_8012B77C((s32)&sp58, (s32)(a0 + 4), (s32)sp10);

        sp20[2] = 0;
        sp28[1] = 0;
        sp28[0] = 0;
        sp28[2] = -0x8000;
        sp20[0] = sp58;
        sp20[1] = sp58 >> 16;
        RotMatrixZYX((s32)sp20, (s32)sp38);
        ApplyMatrixLV((s32)sp38, (s32)sp28, (s32)(a0 + 0x44));
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.h < 0) {
        ((Unkstruct_801202A0 *)a0)->unk58 = (((s32)D_8018E10C | 0x40000000) | 0x20000000);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk58 = (((s32)D_8018E11C | 0x40000000) | 0x20000000);
    }
    CAST_SIGN(u16, a0, 0x2) += 1;
}


#include "common.h"

void func_8017EE34(s32 a0) {
    s32 s0 = a0;
    struct S8012C658 local;
    u16 t6, tA, tE;
    s32 fc;
    u16 cnt;
    s32 v0;
    u16 v1;

    if (((Unkstruct_801202A0 *)s0)->unk34 == 0) {
        if ((func_8012CBF4(s0) & 0x2000) != 0) {
            func_8017F0C8(s0, 0xFFF40000);
            t6 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
            tA = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
            tE = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
            ((Unkstruct_801202A0 *)s0)->unk1C = 4;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0 = 3;
            fc = ((Unkstruct_801202A0 *)s0)->unkFC.h;
            cnt = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            ((Unkstruct_801202A0 *)s0)->unkFE.h = t6;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_105_8017EC5C.unk100 = tA;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_105_8017EC5C.unk102 = tE;
            ((Unkstruct_801202A0 *)s0)->unk34 = cnt;
            if (fc < 0) {
                guess_RequestSound(0xC07, 0);
            }
        }
    } else {
        if (guess_TickWaitTimer(s0) == 1) {
            v0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0;
            if (v0 != 0) {
                v0 = v0 - 1;
                v1 = CAST_SIGN(u16, s0, 0xFE);
                ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0 = v0;
                ((Unkstruct_801202A0 *)s0)->unk1C = 3;
                local.unk0.u = v1;
                local.unk2.u = CAST_SIGN(u16, s0, 0x100);
                local.unk4.u = CAST_SIGN(u16, s0, 0x102);
                local.unk6.u = 0x171;
                local.unk8.u = 1;
                local.unkA.u = 0;
                local.unkC.u = 0x7FFF;
                local.unkE.u = CAST_SIGN(u16, s0, 0xFC);
                local.unk10 = (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0 << 11) + 0x1000;
                func_8012C51C(&local, s0);
            }
        }
        if ((func_8012CBA4(s0) & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x10;
            ((Unkstruct_801202A0 *)s0)->unk34 = 0;
            ((Unkstruct_801202A0 *)s0)->unk2 = CAST_SIGN(u16, s0, 0x2) + 1;
            return;
        }
    }
    ((s32 (*)())func_8017F018)(s0);
}

void func_8017EF94(s32 a0)
{
    s32 v1;
    u16 v0;

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0 + 0x300;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x10;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        }
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            guess_FreeActor((void *)a0);
        }
    }
}

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_8017F018(s32 a0) {
    s16 out1[4];
    s16 out2[4];
    s32 iVar1;

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_8018E138, (s32)out1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_8018E138 + 8, (s32)out2);

    iVar1 = func_80135888(((Unkstruct_801202A0 *)a0)->unk20.val, ((Unkstruct_801202A0 *)a0)->unk58, (s32)out1, (s32)out2);

    if (iVar1 != 0) {
        guess_SetPlayerHit(1, 0x4201, 0, 0x30, (s32)out2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


void func_8017F0C8(s32 a0, s32 a1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, a0, 0xFC);
    guess_UpdateActorModelMatrix(a0);
    guess_ClearVelocityAndSetGravity(a0);
    guess_SetForwardVelocity(a0, a1);
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = CAST_WIDTH(s32, a0, 0x10) / 0x18;
}

void func_8017F140(s32 a0) {
    Unkstruct_8011DB30 *s1;
    s32 v0;

    s1 = func_80132EF4(a0, 0x22);
    if (s1 != 0) {
        s1->unk34.i.lo.u = ((rand() % 3 << 12) + 0x2000) | 2;
        s1->unk14.val.s = 0xFFFE0000 - ((rand() % 3) << 16);
    }
    guess_FreeActor((void *)a0);
}

#define SHARED_FN func_8017F1F8
#define SHARED_SLOT D_8018E258
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* func_8017F234 @ 0x8017F234 (ov_SC03_105, 202 ins) -- MATCH (match_one closeness 0, 202/202).
 *
 * Spawns the effect object (guess_AllocModelObject), attaches it at owner+0x20 and branches on
 * the owner's 0x70 flag word:
 *    bit 14 (0x4000)  -> state 3, obj+0x20 = &D_8018E158[((0x70 & 0xFF0) >> 4) * 12]
 *    bit 13 (0x2000)  -> state 4 only
 *    bit 15 (0x8000)  -> the long arm: matrix from owner+0x64 (func_8012EC04/guess_RotTransSVWithMatrix
 *                        rotate the owner's 3 world coords in place), a child via
 *                        func_8017FA90, a signed +/- yaw, then four rand()-masked fields
 *    else             -> owner+0x1C = rand() % 16 and guess_HideObjectModel
 *
 * Byte-proven levers (all A/B'd with match_one):
 *  - obj MUST be pinned to $s1 (cookbook "Register-allocation ORDER" L1384): unpinned,
 *    global.c:allocno_compare gives obj $s2 and the rand temp $s1 -- 21 instructions of
 *    pure s1/s2 transposition. The pin alone takes 37 -> 20 mismatched.
 *  - the (s16) truncation of `rand() % 0x380` must go through an int temp `m` and be cast
 *    AT THE USE (`-(s16)m` / `(s16)m`). Writing `s16 q = (s16)r % 0x380` lets
 *    convert_to_integer narrow TRUNC_MOD_EXPR into HImode and the `sll/sra 16` pair
 *    vanishes (201 ins).
 *  - branch polarity is `if ((w & 1) == 0) -> negate` (the target's `bnez` sends the
 *    ODD case to the positive store); the natural `if (w & 1)` spelling emits `beqz` (§3-T4).
 *  - the rand() value needs TWO variables: `w` (short-lived, feeds the %0x380 and the
 *    parity test, stays in $v0) and the call-crossing copy `r` (becomes `addu $s2,$v0,$zero`
 *    and feeds the later `(s16)r % 4`). One variable makes cse read $s2 everywhere and the
 *    copy hoists to the top of the block: 20 mismatched.
 *
 *  - THE LAST 3 INSTRUCTIONS -- §178-A, the `$0`-ADD OPAQUE COPY. A plain `r = w;` is a
 *    (set reg reg), so cse.c:826 make_regs_eqv head-promotes the copy DESTINATION (`r`,
 *    whose live range escapes the cse block and outlives `w`'s last mention) to
 *    qty_first_reg, and canon_reg rewrites the later parity test to read the copy:
 *        idx 134 sra $v1,$v1,31 / 135 addu $s2,$v0,$zero / 136 andi $v0,$s2,1
 *    against the target's 134 addu $s2,$v0,$zero / 135 sra $v1,$v1,31 / 136 andi $v0,$v0,1.
 *    Writing the copy as `r = w + zr` with `register s32 zr __asm__("$0")` emits the same
 *    `addu $s2,$v0,$zero` but as a PLUS in RTL, which make_regs_eqv never merges -- the
 *    andi keeps reading the raw $v0 and the WAR edge that pinned the schedule disappears
 *    (3 -> 2 mismatched). The last swap is pure sched LUID tie-break (rank_for_schedule
 *    falls through to INSN_LUID): writing the copy statement BEFORE the `% 0x380` line
 *    takes 2 -> 0. Both halves are needed; either alone leaves 2-3.
 *    Everything the prior attempt refuted is still refuted (declaration order x4,
 *    `register __asm__("$2")` on w, `__asm__("$18")` on r, a named condition temp, an
 *    in-place `w &= 1`, empty-asm fences, `w % 2`, u32 w, copy-in-both-arms, sinking the
 *    copy past the join) -- the fix was never a pin, it was the RTL SHAPE of the copy.
 */

/* the guess_RotTransSVWithMatrix in/out vectors are read back with `lhu`, so u16 fields (an SVECTOR's
 * s16 vx would emit `lh` and miss by 3 instructions) */

void func_8017F234(s32 a0) {
    s32 m1[8];                          /* MATRIX-sized scratch at sp+0x10 */
    UVEC_8017F234 in;                   /* sp+0x30 */
    UVEC_8017F234 out;                  /* sp+0x38 */
    s32 obj;    /* $s1 -- see the pin note above */
    s32 t;
    s32 p;
    s32 m;
    u16 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(obj, D_8018E148[CAST_SIGN(u16, a0, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;          /* delay-slot store => dominates the test (§194-M) */
    if ((CAST_SIGN(u16, a0, 0x70) & 0x4000) == 0) {
        *(s32 *)(obj + 4) |= 0x40;
        if (CAST_SIGN(u16, a0, 0x70) & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
            return;
        }
        *(u16 *)(obj + 0x2C) |= 0x10;
        t = rand() % 0x400 + 0x200;
        *(s16 *)(obj + 0x1C) = t;
        *(s16 *)(obj + 0x1A) = t;
        *(s16 *)(obj + 0x18) = t;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        if ((((Unkstruct_801202A0 *)a0)->unk70 & 0x8000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 16;
            guess_HideObjectModel((u8 *)a0);
            return;
        }
        func_8012EC04(((Unkstruct_801202A0 *)a0)->unk64, 6, (s32 *)m1);
        in.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        in.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        in.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_RotTransSVWithMatrix((s32)m1, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u   = out.unk0.v1.unk0;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.unk0.v1.unk2;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out.unk0.v1.unk4;
        p = func_8017FA90(a0, (rand() % 4 + 4) << 12, 0);
        if (p != 0) {
            ((Unkstruct_8011DB30 *)p)->unk1C.s = rand() % 5;
        }
        w = rand();
        m = (s16)w % 0x380;
        if ((w & 1) == 0) {
            *(s16 *)(obj + 0x12) = -(s16)m;
        } else {
            *(s16 *)(obj + 0x12) = (s16)m;
        }
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, 0xFFF80000 - (((s16)(w + 0) % 4) << 16));
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x40;
        ((Unkstruct_801202A0 *)a0)->unkFC.h  = rand() & 0xF0;
        ((Unkstruct_801202A0 *)a0)->unkFE.h  = rand() & 0x1F0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_105_8017F1F8.unk100 = rand() & 0x30;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        *(s32 *)(obj + 0x20) = (s32)&D_8018E158[((CAST_SIGN(u16, a0, 0x70) & 0xFF0) >> 4) * 12];
        guess_UpdateActorModelMatrix(a0);
    }
}


#include "common.h"

void func_8017F55C(s32 a0) {
    s32 m1[8];
    UVEC_8017F55C in;
    UVEC_8017F55C out;
    s32 flags;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (guess_TickWaitTimer(a0) != 0) {
            func_8012EC04(((Unkstruct_801202A0 *)a0)->unk64, 0, (s32 *)m1);
            in.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            in.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            in.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            guess_RotTransSVWithMatrix((s32)m1, (s32)&in, (s32)&out);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out.unk0.v1.unk0;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.unk0.v1.unk2;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out.unk0.v1.unk4;
            func_8012B260((u8 *)a0);
            guess_ShowObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x80;
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk70 & 0x8000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFC);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFE);
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        }
        flags = func_8012CBF4(a0);
        if ((flags & 0xFF) == 0x19) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 8;
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
            func_8017FA90(a0, (rand() % 3 + 3) << 12, 0xFFFA0000);
            func_8017FAE8((void *)a0);
        } else if (flags & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
            ((Unkstruct_801202A0 *)a0)->unk34 = 4;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        } else {
            if (guess_TickWaitTimer(a0) != 0) {
                guess_FreeActor((void *)a0);
            }
        }
        break;
    case 2:
        t = rcos((((Unkstruct_801202A0 *)a0)->unk1C << 7) & 0x380);
        *(s16 *)(a0 + 0x52) = -((t << 3) >> 12);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x18;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x2000;
            CAST_WIDTH(s32, a0, 0x10) = 0;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
        }
        break;
    case 3:
        guess_ApplyAccelAndVelocity(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            guess_FreeActor((void *)a0);
        }
        break;
    case 4:
        if (((Unkstruct_801202A0 *)a0)->unk70 & 0x8000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFC);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFE);
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        }
        flags = func_8012CBF4(a0);
        if ((flags & 0xFF) == 0x19) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 8;
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
            func_8017FA90(a0, (rand() % 3 + 3) << 12, 0xFFFC0000);
            func_8017FAE8((void *)a0);
        } else if (flags & 0x2000) {
            guess_FreeActor((void *)a0);
        } else {
            if (guess_TickWaitTimer(a0) != 0) {
                guess_FreeActor((void *)a0);
            }
        }
        break;
    }
}


#define SHARED_FN func_8017F864
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017F86C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017F874(s32 a0) {
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unk34 != 0) {
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2 = 5;
            ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = 0x2000;
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x40;
            guess_RequestSound(0x770, 0);
        }
    }
}


#include "common.h"

/* a0-bit-3 gate: every 8th tick, spawn 2 particles (func_80132EF4(a0, 0x4D))
 * and randomise them.
 *
 * NOTE (S54 second pass, §195): oldA/oldB MUST be two distinct locals, one per
 * field, even though a single reused `old` is semantically identical.  sched.c's
 * adjust_priority() only grants the birthing-insn priority bump to an insn whose
 * destination pseudo has reg_n_sets == 1 (birthing_insn_p, sched.c:2490).  A
 * shared `old` is set twice, so the `lh` never gets bumped at sched1, is picked
 * last in that block, and lands right after the `mult` -- which gives it a LOWER
 * luid than the `sra $v1,$v0,31` at sched2 and loses the sched2 tie between them.
 * Field 0xE only survived the same bug because its block also holds field 0x6's
 * `sh`, and that second memory-unit insn makes potential_hazard() (sched.c:1344,
 * unit_n_insns) break the tie the other way.  Splitting the local restores the
 * bump and both blocks emit `sra` before `lh`, as the target does.
 */
void func_8017F8D8(s32 a0) {
    s32 i;
    Unkstruct_8011DB30 *s2;

    guess_ApplyAccelAndVelocity(a0);
    if ((((Unkstruct_801202A0 *)a0)->unk1C & 7) == 0) {
        for (i = 0; i < 2; i++) {
            s2 = func_80132EF4(a0, 0x4D);
            if (s2 != 0) {
                s32 oldA;
                s32 oldB;
                s32 t;
                s32 v;
                s32 r5;
                s32 tmp;
                s32 p20;

                /* field 0x6: += rand()%96 with a random sign */
                t = rand() % 96;
                oldA = s2->unk4.i.hi.s;
                if (rand() & 1) {
                    v = oldA + t;
                } else {
                    v = oldA - t;
                }
                s2->unk4.i.hi.s = v;

                /* field 0xE: same idiom */
                t = rand() % 96;
                oldB = s2->unkC.i.hi.s;
                if (rand() & 1) {
                    v = oldB + t;
                } else {
                    v = oldB - t;
                }
                s2->unkC.i.hi.s = v;

                s2->unk8.i.hi.u = s2->unk8.i.hi.u - 0x40;
                s2->unk14.val.s = -0x60000;         /* -6.0 in 16.16 */

                /* sub-object at 0x20: fields 0x18/0x1A get (rand()%4 + 4) << 12 */
                r5 = rand();
                p20 = s2->unk20.val;
                tmp = ((r5 % 4) + 4) << 12;
                *(s16 *)(p20 + 0x1A) = tmp;
                *(s16 *)(p20 + 0x18) = tmp;

                s2->unk1C.s = rand() % 5;
            }
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        guess_RequestSound(4, 0x770);
        guess_FreeActor((void *)a0);
    }
}


s32 func_8017FA90(s32 a0, s16 a1, s32 a2) {
    s32 v1;
    s32 v0;

    v1 = (s32)func_80132EF4(a0, 0x4D);
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk14.val.s = a2;
        v0 = ((Unkstruct_8011DB30 *)v1)->unk20.val;
        *(s16 *)(v0 + 0x1A) = a1;
        *(s16 *)(v0 + 0x18) = a1;
    }
    return v1;
}


#include "common.h"

void func_8017FAE8(s32 a0) {
    SVec_8017FAE8 pos;
    SVec_8017FAE8 out;
    register s32 base __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    s32 q;

    pos.vx = CAST_SIGN(s16, a0, 0x6);
    pos.vy = CAST_SIGN(s16, a0, 0xA);
    pos.vz = CAST_SIGN(s16, a0, 0xE);
    ((void (*)(void *, void *))guess_WorldToScreenFlag)(&pos, &out);

    base = 0x40;

    if (out.vx < 0) {
        if (-out.vx >= 0xA1) {
            return;
        }
    } else {
        if (out.vx >= 0xA1) {
            return;
        }
    }

    if (out.vy < 0) {
        if (-out.vy >= 0x79) {
            return;
        }
    } else {
        if (out.vy >= 0x79) {
            return;
        }
    }

    q = out.vx * 63 / 160;
    {
        register s32 r __asm__("$5") = base + q;  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
        guess_RequestSound(0x72B, ((r | 0x2000) & 0xFFFF));
    }
}

#define SHARED_FN func_8017FBAC
#define SHARED_SLOT D_8018E270
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FBE8(void *arg0) {
    void *work;

    work = *(void **)((s8 *)arg0 + 0x20);
    ((Unkstruct_800B5BD8 *)work)->head.unk20.s = (u32)&D_800D387C;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk27.u = 0x9C;
    CAST_WIDTH(u32, (s8 *)work, 0x4) |= 0x50000000;
    guess_StartPairSequence((s32)work, (s32)arg0 + 0x24, (s32)D_800D3888);
    *(u16 *)((s8 *)arg0 + 0x2) += 1;
    if (*(s32 *)((s8 *)arg0 + 0x1C) != 0) {
        CAST_WIDTH(u32, (s8 *)work, 0x4) |= 0x80000000;
    }
}


#include "common.h"

extern void guess_AddVelocityToPos(S800D22E4 *);

void func_8017FC74(s32 a0) {
    s32 v0;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    if (v0 != 0) {
        v0 = v0 - 1;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = v0;
        if (v0 == 0) {
            *(u32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
        }
    } else {
        guess_AddVelocityToPos((void *)a0);
        v0 = guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24));
        if (v0 != 0) {
            ((void (*)(s32))func_801292C8)(a0);
        }
    }
}

#define SHARED_FN func_8017FCF0
#define SHARED_SLOT D_8018E278
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FD2C(s32 a0) {
    s32 v0;
    s32 v1;
    u16 tmp;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s16 *)(v1 + 0x1A) = 0x1000;
    *(s16 *)(v1 + 0x18) = 0x1000;
    v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    tmp = *(u16 *)(v1 + 0x36);
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = tmp;
}


#include "common.h"

extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY

void func_8017FDB8(s32 a0) {
    s32 v0 = ((Unkstruct_801202A0 *)a0)->unk64;
    s16 sp[3];

    if (*(s16 *)(v0 + 0x36) != ((Unkstruct_801202A0 *)a0)->unkFE.h) {
        guess_FreeActor((void *)a0);
        return;
    }

    sp[0] = *(u16 *)(v0 + 6);
    sp[1] = *(u16 *)(v0 + 0xA) - 0x10;
    sp[2] = *(u16 *)(v0 + 0xE);
    if (func_80134510((s32)&sp[0]) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp[1];
    CAST_ALIAS(s16, a0, 0xE) = sp[2];

    CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = ratan2(guess_g_BoxHitNormalZ, guess_g_BoxHitNormalY) + 0x400;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ratan2(guess_g_BoxHitNormalX.vx, guess_g_BoxHitNormalY);
    func_8017FEA8((void *)a0);
}

/* $v0 at exit: result of func_80016EF8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA0, ov_SC03_105 objdump */
s32 func_8017FEA8(void *a0)
{
    struct {
        s16 f00;
        s16 f02;
        s16 f04;
        s16 f06;
        s16 f08;
        s16 f0a;
        s16 f0c;
        s16 f0e;
        s16 f10;
        s16 f12;
        s16 f14;
        s16 f16;
        s16 f18;
        s16 f1a;
        s16 f1c;
        s16 f1e;
        s16 f20;
        s16 f22;
        s16 f24;
        s16 f26;
        s16 f28;
        s16 f2a;
        s16 f2c;
        s16 f2e;
        s32 f30;
        s32 f34;
        u8  f38;
    } prim;

    prim.f30 = 0x808080;
    prim.f34 = 0x50000000;
    prim.f38 = 0x6E;

    prim.f00 = -0x40; prim.f02 = -0x40;
    prim.f08 =  0x40; prim.f0a = -0x40;
    prim.f10 = -0x40; prim.f12 =  0x40;
    prim.f18 =  0x40; prim.f1a =  0x40;
    prim.f1c = 0;
    prim.f14 = 0;
    prim.f0c = 0;
    prim.f04 = 0;

    prim.f20 = 0xF14; prim.f22 = 0x100;
    prim.f24 = 0xF53; prim.f26 = 0x100;
    prim.f28 = 0xF14; prim.f2a = 0x13F;
    prim.f2c = 0xF53; prim.f2e = 0x13F;

    func_80016EF8(&prim, (void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
}

#define SHARED_FN func_8017FF54
#define SHARED_SLOT D_8018E280
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




void func_8017FF90(s32 arg0) {
    s32 v1;

    v1 = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    *(RecDA34 **)(v1 + 0x20) = D_8018DE74;
    ((Unkstruct_800B5BD8 *)v1)->head.unk24.b.unk27.u = 0x6D;
    ((Unkstruct_800B5BD8 *)v1)->head.unk28.w.unk28.u = 0x3CD;
    ((Unkstruct_800B5BD8 *)v1)->head.unk28.w.unk2A.u = 0x1A0;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = 0x1800;
    ((Unkstruct_800B5BD8 *)v1)->head.unk2C.u = 0xC010;
    ((Unkstruct_8011DB30 *)arg0)->unk14.val.u = 0x80000;
    ((Unkstruct_8011DB30 *)arg0)->unk2.u = ((Unkstruct_8011DB30 *)arg0)->unk2.u + 1;
    ((Unkstruct_8011DB30 *)arg0)->unk1C.u = 0x40;
}

extern void guess_AddVelocityToPos(S800D22E4 *);

void func_8017FFEC(s32 a0) {
    s32 s0;
    s32 t;

    s0 = a0;
    guess_AddVelocityToPos((void *)a0);
    t = *(s32 *)(s0 + 0x1C) - 1;
    *(s32 *)(s0 + 0x1C) = t;
    if (t == 0) {
        ((void (*)(s32))func_801292C8)(s0);
    }
}



#include "common.h"

void func_80180030(s32 arg0)
{
    s32 temp;

    temp = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    ((Unkstruct_800B5BD8 *)temp)->head.unk20.s = (s32)engData_80181C98;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk27.u = 0x16;
    ((Unkstruct_800B5BD8 *)temp)->head.unk18.w.unk1A.u = 0x6000;
    ((Unkstruct_800B5BD8 *)temp)->head.unk18.w.unk18.u = 0x6000;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk26 = 0x60;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk25.u = 0x60;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk24.u = 0x60;
    ((Unkstruct_800B5BD8 *)temp)->head.unk4.s |= 0x50000000;
    guess_StartPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24, (s32)engData_80181C58);
    ((Unkstruct_8011DB30 *)arg0)->unk2.u += 1;
}

#define SHARED_FN func_801800C0
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN


#include "common.h"

void func_80180100(void *a0)
{
    void *s0 = a0;

    D_8018E7E8[((Unkstruct_801202A0 *)s0)->unk2]();

    if (((Unkstruct_801202A0 *)s0)->unk0 != 0) {
        s32 v0;
        s32 v1;

        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C &= 0xFFFE;
        if (((Unkstruct_801202A0 *)s0)->extE.kSC03_105_80180100.unkAC != 0) {
            ((Unkstruct_801202A0 *)s0)->extE.kSC03_105_80180100.unkAC--;
            v0 = ((Unkstruct_801202A0 *)s0)->extE.kSC03_105_80180100.unkAC;
            v0 = rsin((s16)v0 << 8);
            v1 = (v0 * 3 << 6) >> 12;
            v1 += 0x40;
            D_8018EE04 = v1;
            D_8018EE08 = -0x40;
            D_8018EE06 = -0x40;
        } else {
            D_8018EE08 = 0x80;
            D_8018EE06 = 0x80;
            D_8018EE04 = 0x80;
        }

        func_80183F84(s0, (void *)D_801BA6A8);
        func_80183F84(s0, (void *)D_801BA6AC);
    }
}

void func_801801F8(s32 a0) {
    s32 obj;

    if (guess_InitActorModel(a0, (s32)&D_8018E2C8) == 0) {
        return;
    }
    obj = ((s32 (*)(void))guess_AllocModelObject)();
    /* LOAD-BEARING: store written BEFORE the test so it dominates both paths;
     * reorg sinks it into the bnez delay slot (§194-M). */
    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(obj, 0);
    CAST_WIDTH(s32, a0, 0x4) = 0xFFF80000;
    CAST_WIDTH(s32, a0, 0x8) = 0xFE5E0000;
    CAST_WIDTH(s32, a0, 0xC) = 0xFF360000;
    /* LOAD-BEARING: +0x20 re-read FRESH (not a cached local) so cse emits the
     * separate `lw $v1,0x20($s0)` feeding the lhu/ori/sh (§172a addendum family). */
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    CAST_ALIAS(s16, a0, 0x2) = 1;
    CAST_ALIAS(s16, a0, 0xAE) = -9;
    /* LOAD-BEARING: this sb must precede the 0xCC store in the source; sched2 then
     * hoists the D_8018E610 load pair above it and the sw rides the jal's slot (§201-C). */
    D_801BA6B0 = 0;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = D_8018E610;
    func_80184458();
}

void func_801802B0(s32 a0) {
    func_801824CC(a0, 0x1000, 0, -0x20, 0x800000);
}


#include "common.h"

void func_801802E0(s32 a0) {
    s32 t;
    s32 v;

    t = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u = 0x1800;
    v = (s32)((Unkstruct_801202A0 *)a0)->unk78;
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    ((Unkstruct_801202A0 *)a0)->unk34 = 5;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x3F;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = *(u16 *)(v + 0x2);
    func_801824CC(a0, 0x1800, 0, -0x20, 0x800000);
    *(s16 *)&D_801BA5A0 = 0;
    *(s16 *)&D_801BA5A2 = 0;
    *(s16 *)&D_801BA5A4 = 0;
    func_8018373C((void *)a0, -0x40000);
    func_80184604(0);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = *(s32 *)((s32)&D_8018E610 + D_801BCBBC * 4);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor;                        /* TU:7037 house spelling; base taken as (u8 *)& like TU:7059 */ // Names ledger: config/names.tsv guess_g_PlayerActor

void func_801803A0(s32 a0)
{
    s32 s0 = a0;
    s32 s3;
    u8 *b58;
    s32 v;
    u32 v1;
    /* LOAD-BEARING: ONE pointer temp per switch arm. A single temp assigned in both arms has
     * reg_n_sets==2, which kills sched1's birthing_insn_p launch boost (§350): its `lw 0x20`
     * floats to the block top, overlaps the `li $v1,0x40` range, and the allocno lands in $a0
     * (measured 9 rows). Set once each, both loads sit after the sw and colour $v1. */
    s32 pA;
    s32 pB;
    s32 i;
    s32 r;
    /* LOAD-BEARING: dead 16-byte aggregate gives the 0x40 frame (0x30 without it); gcc-2.7.2
     * allocates an aggregate local at declaration even when unreferenced (§226/§333). */
    s32 pad[4];

    v = rcos((*(s32 *)(s0 + 0xEC) << 5) & 0xFE0);
    *(u16 *)(s0 + 0x50) = ((u32)(v * 3)) >> 9;
    v = rsin((*(s32 *)(s0 + 0xEC) << 5) & 0x7E0);
    *(u16 *)(s0 + 0x52) = ((u32)(v * 3)) >> 9;

    /* LOAD-BEARING: `u8 *` base + `*(s16 *)(b58 + 6)` (the TU:7059 idiom), NOT an s16 array
     * `tbl[3]`. The ARRAY_REF is a /s MEM and true_dependence's struct-vs-fixed-scalar escape
     * lets the `lh 0x6($s1)` hoist above the `sh D_801BA59C` store; the cast INDIRECT_REF is
     * not /s, so the load stays pinned after both global stores as in the target (§351; 4 rows).
     * Keep it set ONCE — a §194-K re-tie moves the `la $s1` to the prologue top (§350). */
    b58 = (u8 *)&guess_g_PlayerActor;

    switch (*(u16 *)(s0 + 0x34)) {
    case 0:
        v1 = *(u32 *)*(s32 *)(s0 + 0xCC);
        s3 = 0x1800;
        if (v1 == -2) goto lA;
        if ((u32)v1 >= 0xFFFFFFFFu) goto lB;
        if (v1 == -3) goto lC;
        goto lD;
    lA:
        *(s32 *)(s0 + 0x1C) = 0x40;
        pA = *(s32 *)(s0 + 0x20);
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        *(u16 *)(pA + 0x1A) = 0x2000;
        *(u16 *)(pA + 0x18) = 0x2000;
        goto lE;
    lC:
        *(u16 *)(s0 + 0x34) = 4;
        *(s32 *)(s0 + 0x1C) = 0x3C;
        for (i = 0; i < 3; i++) {
            r = rand();
            func_80183D38((void *)s0, i + 1, 0xFFFC0000 - ((r % 5) << 16));
        }
        goto lE;
    lB:
        *(s32 *)(s0 + 0xCC) = *(s32 *)((s32)&D_8018E610 + D_801BCBBC * 4);
        return;
    lD:
        *(u16 *)(s0 + 2) = v1;
        *(s32 *)(s0 + 0xCC) = *(s32 *)(s0 + 0xCC) + 4;
        return;
    lE:
        *(s32 *)(s0 + 0xCC) = *(s32 *)(s0 + 0xCC) + 4;
        break;
    case 1:
        s3 = 0x2000;
        if (guess_TickWaitTimer(s0) != 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
            D_801BA59A = *(u16 *)(s0 + 0xA);
            D_801BA59C = *(u16 *)(s0 + 0xE);
            *(s16 *)(s0 + 0xE8) = (*(s16 *)(s0 + 6) - CAST_ALIAS(s16, b58, 6)) >> 1;
            *(s32 *)(s0 + 0x1C) = 1;
            *(u16 *)(s0 + 0xEA) = *(u16 *)(s0 + 0xA) + 0x102;
        }
        break;
    case 2:
        func_80183768((void *)s0, *(s16 *)(s0 + 0xE8), *(s16 *)(s0 + 0xEA));
        func_8012CBF4(s0);
        v = *(s32 *)(s0 + 0x1C) + 1;
        *(s32 *)(s0 + 0x1C) = v;
        s3 = 0x2000;
        if (v >= 0x41) {
            pB = *(s32 *)(s0 + 0x20);
            *(s32 *)(s0 + 0x1C) = 0x1E;
            *(u16 *)(s0 + 0x34) = 0;
            *(u16 *)(pB + 0x1A) = 0x1800;
            *(u16 *)(pB + 0x18) = 0x1800;
            *(u16 *)(s0 + 0xA) = D_801BA59A;
            *(u16 *)(s0 + 0xE) = D_801BA59C;
        }
        break;
    case 4:
        s3 = 0x1800;
        if (guess_TickWaitTimer(s0) != 0) {
            *(u16 *)(s0 + 0x34) = 0;
            *(s32 *)(s0 + 0x1C) = 0x1E;
        }
        break;
    case 5:
        guess_ApplyAccelAndVelocity(s0);
        s3 = 0x1800;
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0x1E;
            *(u16 *)(s0 + 0x34) = 0;
            *(s32 *)(s0 + 0xC) = 0xFE380000;
        }
        break;
    }

    func_80183A64((s32 *)s0, 0x1800000, 0xFE800000);
    func_8018388C((void *)s0, 0x30);
    func_8018233C(s0);
    func_80183DA0(s0);
    func_801824CC(s0, (s16)s3, 0, -0x20, 0x800000);
    *(s32 *)(s0 + 0xEC) += 1;
}


#include "common.h"

extern s32  func_80013478(s32 a0, s32 a1);
extern void func_800599B8(s32 a0, s32 a1);
extern void func_80183F0C(s32 a0);

extern u8  D_8018E7C0[];
extern u8  D_8018E7E0[];

void func_801806F8(s32 a0)
{
    s32 s0 = a0;
    s32 sp18[3];
    s32 sp28;
    s32 s4;
    s32 pA;
    s32 pB;
    s32 v;
    s32 dir;
    s32 t;
    u16 *q;

    s4 = 0x2000;
    switch (((Unkstruct_801202A0 *)s0)->unk34) {
    case 0:
        pA = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)pA)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_8001C9D0 *)pA)->head.unk18.w.unk18.u = 0x2000;
        (CAST_ALIAS(u16, s0, 0x34))++;
        *(u16 *)((s32)sp18 + 0x2) = D_8018E81C;
        *(u16 *)((s32)sp18 + 0x6) = D_8018E81E;
        *(u16 *)((s32)sp18 + 0xA) = D_8018E820;
        func_8012B77C((s32)&sp28, s0 + 4, (s32)sp18);
        v = sp28;
        *(s16 *)&D_801BA5A0 = v;
        *(s16 *)&D_801BA5A2 = v >> 16;
        func_8018373C((void *)s0, 0xFFFC0000);
        if (rand() & 1) {
            dir = 1;
        } else {
            dir = -1;
        }
        D_801BA6B0 = 0x6C;
        D_801BA590 = dir;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = 0;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x20;
        func_80184604(0xA);
        break;
    case 1:
        v = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 + 0x800;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = v;
        if (v > 0x10000) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = 0x10000;
        }
        func_80184500(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            break;
        }
        (((Unkstruct_801202A0 *)s0)->unk34)++;
        /* fallthrough */
    case 2:
        func_8012CBF4(s0);
        q = &D_8018E81C;
        if (func_80013478(s0 + 4, (s32)q) < 0x101) {
            CAST_ALIAS(u16, s0, 0x6) = *q;
            CAST_ALIAS(u16, s0, 0xA) = D_8018E81E;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = D_8018E820;
            func_801829CC(s0);
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x3C;
            (((Unkstruct_801202A0 *)s0)->unk34)++;
            func_8017E170(1);
        }
        break;
    case 3:
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x12C;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkE4 = 0;
            (((Unkstruct_801202A0 *)s0)->unk34)++;
        }
        break;
    case 4:
        pB = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)pB)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)pB)->head.unk10.w.unk12.u + D_801BA590 * 16;
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x3C;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkE0 |= 1;
            (((Unkstruct_801202A0 *)s0)->unk34)++;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0;
        }
        break;
    case 5:
        if (guess_TickWaitTimer(s0) != 0) {
            sp18[0] = 0xFFF80000;
            sp18[1] = 0xFE5E0000;
            sp18[2] = 0xFE380000;
            func_8012B77C((s32)&sp28, s0 + 4, (s32)sp18);
            v = sp28;
            *(s16 *)&D_801BA5A0 = v;
            *(s16 *)&D_801BA5A2 = v >> 16;
            func_8018373C((void *)s0, 0xFFFC0000);
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkE0 &= ~1;
            (((Unkstruct_801202A0 *)s0)->unk34)++;
            func_8017E170(0);
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x20;
        }
        break;
    case 6:
        v = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 - 0x800;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = v;
        if (v < 0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = 0;
        }
        func_80184500(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            break;
        }
        D_801BA6B0 = 0;
        ((Unkstruct_801202A0 *)s0)->unk34++;
        func_800599B8((s32)D_8018E7E0, (s32)D_8018E7C0);
        /* fallthrough */
    case 7:
        func_8012CBF4(s0);
        sp18[0] = 0xFFF80000;
        sp18[1] = 0xFE5E0000;
        sp18[2] = 0xFE380000;
        if (func_80013350(s0 + 4, (s32)sp18) < 0x101) {
            func_80183F0C(s0);
            CAST_WIDTH(s32, s0, 0x4) = 0xFFF80000;
            CAST_WIDTH(s32, s0, 0x8) = 0xFE5E0000;
            CAST_WIDTH(s32, s0, 0xC) = 0xFE380000;
        }
        break;
    }

    t = s4 << 16;
    func_8018388C((void *)s0, 0x30);
    func_801824CC(s0, (u32)t >> 16, 0, -0x20, 0x400000);
}


#include "common.h"

extern void func_80183F0C(s32);
extern void func_800599B8(s32, s32);
extern u8 D_8018E7E0[];
extern u8 D_8018E7C0[];



/* Only the +0xE0 flag word needs a STRUCT spelling (cookbook 439 row 1): the sb to the
 * fixed-address global D_801BA6B0 must not fence the varying-address 0xE0 load, and
 * MEM_IN_STRUCT_P is what lets true_dependence declare them non-conflicting.  Written as
 * `*(s32 *)(s1 + 0xE0)` the load stays pinned BELOW the sb (4 rows off).  Every other
 * object access keeps the TU's cast house style -- measured inert, both ways. */

void func_80180ABC(s32 a0)
{
    s32 s1 = a0;
    s32 sp18[3];
    s32 sp28[2];
    struct S8012C658 local;
    u16 sc;
    s32 v;
    u16 t0;
    u16 t2;

    v = rcos((guess_g_FrameCounter << 5) & 0xFE0);
    *(u16 *)(s1 + 0x50) = ((u32)(v * 3)) >> 9;
    v = rsin((guess_g_FrameCounter << 5) & 0x7E0);
    *(u16 *)(s1 + 0x52) = ((u32)(v * 3)) >> 9;

    sc = 0x2000;
    switch (*(u16 *)(s1 + 0x34)) {
    case 0:
        /* LOAD-BEARING: 0x34 read into a temp BEFORE the D_801BA6B0 store. The cast
         * lvalue has MEM_IN_STRUCT_P clear, so true_dependence keeps the edge and the
         * lhu cannot hoist over the sb on its own (cookbook 439 alias dial). */
        t0 = *(u16 *)(s1 + 0x34);
        *(s32 *)(s1 + 0x1C) = 0x20;
        D_801BA6B0 = 0x6C;
        *(s32 *)(s1 + 0xF4) = 0;
        *(u16 *)(s1 + 0x34) = t0 + 1;
        /* fallthrough */
    case 1:
        *(s32 *)(s1 + 0xF4) = *(s32 *)(s1 + 0xF4) + 0x800;
        if (*(s32 *)(s1 + 0xF4) > 0x10000) {
            *(s32 *)(s1 + 0xF4) = 0x10000;
        }
        func_80184500(s1);
        if (guess_TickWaitTimer(s1) != 0) {
            sp18[0] = 0xFFF80000;
            sp18[1] = 0xFE5E0000;
            sp18[2] = 0xFE380000;
            func_8012B77C((s32)sp28, s1 + 4, (s32)sp18);
            *(s16 *)&D_801BA5A0 = sp28[0];
            *(s16 *)&D_801BA5A2 = sp28[0] >> 16;
            func_8018373C((void *)s1, 0xFFFC0000);
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
        }
        break;
    case 2:
        func_8012CBF4(s1);
        sp18[0] = 0xFFF80000;
        sp18[1] = 0xFE5E0000;
        sp18[2] = 0xFE380000;
        if (((s32 (*)(s32, void *))func_80013350)(s1 + 4, sp18) <= 0x100) {
            guess_StartActorSequence(s1, D_801B1D08);
            /* LOAD-BEARING, the whole arm (measured over all 180 legal statement
             * permutations -- statement ORDER alone never moves it):
             *  (a) t2 and v must EACH be set TWICE inside this arm (`t2 = t2 + 1;`
             *      not `... = t2 + 1`).  A pseudo set once gets sched1's
             *      birthing_insn_p launch boost (0x7f000001 in `cc1 -dS`), and the
             *      backward scheduler then places its `lhu` right against its
             *      consumer -- 4 slots too late.  Two sets suppress the boost and
             *      the load floats to the top of the block, as in the target (§350).
             *  (b) the D_801BCBBC value REUSES the function-scope `v`, not a private
             *      temp.  That is what colours it $v0 and 0x34's temp $v1; a private
             *      temp inverts the pair (2 rows) and needs a $2/$3 register pin to
             *      undo -- the pin is measured equivalent, this is the honest spelling. */
            t2 = *(u16 *)(s1 + 0x34);
            *(s32 *)(s1 + 0x1C) = 0xA;
            v = D_801BCBBC;
            *(s32 *)(s1 + 0x4) = 0xFFF80000;
            *(s32 *)(s1 + 0x8) = 0xFE5E0000;
            *(s32 *)(s1 + 0xC) = 0xFE380000;
            t2 = t2 + 1;
            v = v + 1;
            *(s32 *)(s1 + 0xE4) = v;
            *(u16 *)(s1 + 0x34) = t2;
            func_80182BD8(s1, D_8018E61C, 4, 0);
        }
        break;
    case 3:
        func_80182BD8(s1, D_8018E61C, 4, 1);
        if (guess_TickWaitTimer(s1) != 0) {
            *(s32 *)(s1 + 0x1C) = 0x96;
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
        }
        if (*(s32 *)(s1 + 0x94) == 0) {
            guess_RequestSound(0x7A7, 0);
        }
        break;
    case 4:
        func_80182BD8(s1, D_8018E61C, 4, 1);
        if (*(s32 *)(s1 + 0x1C) % 50 == 0) {
            if (*(s32 *)(s1 + 0xE4) != 0) {
                local.unk0.s = *(u16 *)(s1 + 0x6);
                local.unk2.s = *(u16 *)(s1 + 0xA);
                local.unk4.s = *(u16 *)(s1 + 0xE);
                local.unk6.s = 0x171;
                local.unk8.s = 0;
                local.unkA.s = 0;
                local.unkC.s = 0x7FFF;
                local.unkE.s = 0x400;
                local.unk10 = 0x4000;
                func_8012C51C(&local, s1);
                local.unkE.s = -0x400;
                func_8012C51C(&local, s1);
                *(s32 *)(s1 + 0xE4) = *(s32 *)(s1 + 0xE4) - 1;
            }
        }
        if (guess_TickWaitTimer(s1) != 0) {
            *(s32 *)(s1 + 0x1C) = 0x20;
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
            *(s32 *)(s1 + 0xE0) = *(s32 *)(s1 + 0xE0) | 2;
        }
        if (*(s32 *)(s1 + 0x94) == 0) {
            guess_RequestSound(0x7A7, 0);
        }
        break;
    case 5:
        *(s32 *)(s1 + 0xF4) = *(s32 *)(s1 + 0xF4) - 0x800;
        if (*(s32 *)(s1 + 0xF4) < 0) {
            *(s32 *)(s1 + 0xF4) = 0;
        }
        func_80184500(s1);
        if (guess_TickWaitTimer(s1) != 0) {
            ((void (*)(void *))func_80183F0C)((void *)s1);
            D_801BA6B0 = 0;
            ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC03_105_80180100.unkE0 &= ~2;
            ((void (*)(void *, void *))func_800599B8)(D_8018E7E0, D_8018E7C0);
        }
        break;
    }

    func_80183DA0(s1);
    func_8018388C((void *)s1, 0x30);
    /* LOAD-BEARING: the target zero-extends with `sll 16 ; srl 16`, NOT `andi 0xffff`.
     * Every (u16)/&0xFFFF spelling collapses to a bare `move` here because combine knows
     * the pseudo holds 0x2000 (cookbook 439 row 6, measured 10 ways). Only the explicit
     * u32 shift pair survives. */
    func_801824CC(s1, ((u32)sc << 16) >> 16, 0, -0x20, 0x800000);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor;                        /* TU:5051 house spelling; base taken as (u8 *)& */ // Names ledger: config/names.tsv guess_g_PlayerActor

extern void func_80183F0C(s32 a0);            /* TU house spelling */

void func_80180EC0(s32 a0)
{
    s32 s0 = a0;
    u8 *b58;
    s32 p1a;
    s32 p1b;
    s32 p3;
    s32 p5a;
    s32 p5b;
    s32 p6;
    s32 p8a;
    s32 p8b;
    s32 p10;
    s32 t5;
    s32 t8;
    s32 v2;
    s32 v10;
    s32 v11;
    s32 sp10[3];   /* world-space "to" vector */
    s32 sp20;      /* func_8012B77C output (packed angle pair) */

    b58 = (u8 *)&guess_g_PlayerActor;

    switch (*(u16 *)(s0 + 0x34)) {
    case 0:
        *(s32 *)(s0 + 0x1C) = 0x20;
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        /* fallthrough */
    case 1:
        if (guess_TickWaitTimer(s0) == 0) {
            return;
        }
        *(s16 *)&D_801BA5A0 = 0;
        *(s16 *)&D_801BA5A2 = 0;
        *(s16 *)&D_801BA5A4 = 0;
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        p1a = *(s32 *)(s0 + 0x20);
        *(s16 *)(p1a + 0x1A) = 0x1800;
        *(s16 *)(p1a + 0x18) = 0x1800;
        p1b = *(s32 *)(s0 + 0x20);
        *(s16 *)(p1b + 0x14) = 0;
        *(s32 *)(s0 + 0x58) = ((s32)D_8018E298 | 0x40000000) | 0x20000000;
        *(s32 *)(s0 + 0x4) = 0xFFF80000;
        *(s32 *)(s0 + 0x8) = 0xFE5E0000;
        *(s32 *)(s0 + 0xC) = CAST_WIDTH(s32, b58, 0xC);
        *(s32 *)(s0 + 0xE4) = 0;
        *(s32 *)(s0 + 0x1C) = 0x2D;
        func_80184604(2);
        break;
    case 2:
        v2 = rsin((*(s32 *)(s0 + 0xEC) << 5) & 0x7E0);
        *(u16 *)(s0 + 0x52) = ((u32)(v2 * 3)) >> 9;
        *(s32 *)(s0 + 0xEC) = *(s32 *)(s0 + 0xEC) + 1;
        *(s32 *)(s0 + 0xE4) = *(s32 *)(s0 + 0xE4) - 1;
        if (*(s32 *)(s0 + 0xE4) == -1) {
            if (*(s32 *)(s0 + 0x4) < CAST_WIDTH(s32, b58, 0x4)) {
                func_8018383C(s0, (s32)D_8018E824);
            } else {
                func_8018383C(s0, (s32)D_8018E834);
            }
            *(s32 *)(s0 + 0xE4) = 0x1E;
        }
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            break;
        }
        if (func_80183A64((s32 *)s0, 0xC00000, 0xFF400000) != 1) {
            if (*(s16 *)(s0 + 0x6) - ((Unkstruct_80126B58 *)b58)->unk4.i.hi.s >= 0) {
                if (*(s16 *)(s0 + 0x6) - ((Unkstruct_80126B58 *)b58)->unk4.i.hi.s < 0x80) {
                    goto JOIN2;
                }
                break;
            } else {
                if (((Unkstruct_80126B58 *)b58)->unk4.i.hi.s - *(s16 *)(s0 + 0x6) >= 0x80) {
                    break;
                }
            }
        }
    JOIN2:
        if (*(s16 *)(s0 + 0x6) < ((Unkstruct_80126B58 *)b58)->unk4.i.hi.s) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        } else {
            *(u16 *)(s0 + 0x34) = 6;
        }
        *(s32 *)(s0 + 0x1C) = 0x10;
        break;
    case 3:
        p3 = *(s32 *)(s0 + 0x20);
        *(u16 *)(p3 + 0x14) = *(u16 *)(p3 + 0x14) - 0x18;
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0x10;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 5:
        p5a = *(s32 *)(s0 + 0x20);
        /* §339: an explicit temp for the `x + 0x10` blocks fold's
         * (x + C) + m -> x + (m + C) reassociation (the addiu must land on the
         * LOADED halfword, not on the product). */
        t5 = *(u16 *)(p5a + 0x14) + 0x10;
        *(u16 *)(p5a + 0x14) = t5 + *(s32 *)(s0 + 0x1C) * 12;
        *(s32 *)(s0 + 0x1C) = *(s32 *)(s0 + 0x1C) + 1;
        p5b = *(s32 *)(s0 + 0x20);
        if (*(s16 *)(p5b + 0x14) > 0x500) {
            *(s16 *)(p5b + 0x14) = 0x500;
            *(u16 *)(s0 + 0x34) = 9;
            *(s32 *)(s0 + 0x1C) = 0x20;
        }
        break;
    case 6:
        p6 = *(s32 *)(s0 + 0x20);
        *(u16 *)(p6 + 0x14) = *(u16 *)(p6 + 0x14) + 0x18;
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0x10;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 4:
    case 7:
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
            guess_RequestSound(0x725, 0);
        }
        break;
    case 8:
        p8a = *(s32 *)(s0 + 0x20);
        t8 = *(u16 *)(p8a + 0x14) - 0x10;
        *(u16 *)(p8a + 0x14) = t8 - *(s32 *)(s0 + 0x1C) * 12;
        *(s32 *)(s0 + 0x1C) = *(s32 *)(s0 + 0x1C) + 1;
        p8b = *(s32 *)(s0 + 0x20);
        if (*(s16 *)(p8b + 0x14) < -0x500) {
            *(s16 *)(p8b + 0x14) = -0x500;
            *(s32 *)(s0 + 0x1C) = 0x20;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 9:
        if (guess_TickWaitTimer(s0) != 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 10:
        v10 = guess_GetAngleStepToward(*(s16 *)(*(s32 *)(s0 + 0x20) + 0x14), 0, 8);
        p10 = *(s32 *)(s0 + 0x20);
        *(u16 *)(p10 + 0x14) = *(u16 *)(p10 + 0x14) + v10;
        if (v10 == 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
            sp10[0] = 0xFFF80000;
            sp10[1] = 0xFE5E0000;
            sp10[2] = 0xFE380000;
            func_8012B77C((s32)&sp20, s0 + 4, (s32)sp10);
            *(s16 *)&D_801BA5A0 = sp20;
            *(s16 *)&D_801BA5A2 = sp20 >> 16;
            func_8018373C((void *)s0, -0x40000);
        }
        break;
    case 11:
        v11 = rsin((*(s32 *)(s0 + 0xEC) << 5) & 0x7E0);
        *(u16 *)(s0 + 0x52) = ((u32)(v11 * 3)) >> 9;
        *(s32 *)(s0 + 0xEC) = *(s32 *)(s0 + 0xEC) + 1;
        func_8012CBF4(s0);
        sp10[0] = 0xFFF80000;
        sp10[1] = 0xFE5E0000;
        sp10[2] = 0xFE380000;
        if (func_80013350(s0 + 4, (s32)sp10) < 0x41) {
            func_80183F0C(s0);
            *(s32 *)(s0 + 0x4) = 0xFFF80000;
            *(s32 *)(s0 + 0x8) = 0xFE5E0000;
            *(s32 *)(s0 + 0xC) = 0xFE380000;
            *(s32 *)(s0 + 0x58) = ((s32)D_8018E288 | 0x40000000) | 0x20000000;
        }
        break;
    }

    func_80183DA0(s0);
    func_80182DCC((s32 *)s0);
    func_801839A4(s0, 0x30);
    func_8018233C(s0);
}

