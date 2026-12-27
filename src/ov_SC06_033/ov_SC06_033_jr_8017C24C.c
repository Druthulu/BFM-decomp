#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_033.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern u16 D_801270C0;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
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

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D12C
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


void func_8017D1F8(s32 a0) {
    s16 sp10[4];
    s16 sp18[16];
    s32 s0;
    s32 s2;
    s32 s3;
    u16 r;
    s32 scale;
    s32 c;

    s2 = *(s32 *)(a0 + 0x34);
    s0 = func_800D21C4(a0, engData_80194744, 0x2A);
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
        return;
    }
    *(s32 *)(a0 + 0x20) = s0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk2A.u = 0x1F0;
    s3 = *(s32 *)(s2 + 0x20) + 0x34;
    r = rand();
    if (*(s32 *)(a0 + 0x2C) == 0) {
        scale = 0x1000;
        sp10[0] = (r & 0xFF) + 0x240;
        ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = scale;
    } else {
        scale = 0x200;
        sp10[0] = ((r & 0xFF) << 2) + 0xD00;
        ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x244;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
    }
    sp10[1] = ((r & 0x7F00) >> 5) + 0xE00;
    sp10[2] = 0;
    RotMatrixYXZ(sp10, sp18);
    func_80048EAC((void *)s3, sp18);
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = scale;
    ApplyMatrixSV(sp18, sp10, sp10);
    c = *(u16 *)(a0 + 0x2);
    *(s32 *)(a0 + 0x10) = sp10[0] << 8;
    *(s32 *)(a0 + 0x14) = sp10[1] << 8;
    *(s32 *)(a0 + 0x18) = sp10[2] << 8;
    *(s32 *)(a0 + 0x1C) = 0x20;
    c++;
    *(u16 *)(a0 + 0x2) = c;
}

#define SHARED_FN func_8017D354
#define SHARED_SLOT D_80195264
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

void func_8017D390(void *a0)
{
    s32 val;

    val = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    val--;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        ((Unkstruct_8011D030 *)a0)->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}

#define SHARED_FN func_8017D3F0
#include "../shared/ov/cls_7f3d0ea0cfdf.h"
#undef SHARED_FN

#define SHARED_FN func_8017D410
#define SHARED_SLOT D_801952BC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D44C
#define SHARED_SLOT func_8017D67C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D490
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4B4
#define SHARED_SLOT D_801952C4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D4F0
#define SHARED_SLOT func_8017D6A4
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D530
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D5AC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D5CC
#define SHARED_SLOT D_801952D0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D608
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D67C
#define SHARED_SLOT D_801952DC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D6A4
#define SHARED_SLOT D_801952E8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#ifndef BFM_ENGINE_TYPES_H

#endif

void func_8017D6CC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern Blk8 D_801274E8;
    extern Blk8 D_801274F0;

    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D7A4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801274E8 = guess_g_CameraFollowPos;
    *(s16 *)&D_801274F0 = 0;
    func_8017DC10(((u8 *)guess_g_MainCamera));
    func_8017D7A4(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D7A4
#define SHARED_SLOT D_801952F4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017D7E0(s32 param_1) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern UnalignedShortBlock guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s16 D_801274E8;
    extern s16 D_801274F0;

    UnalignedShortBlock sp10;
    s16 lo;
    s16 hi;
    s16 zc;
    s16 v2E;
    s16 v32;
    s32 idx;
    s16 *p;
    s16 *q;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        idx = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk5 = idx;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_801952F8[idx];
    }

    sp10 = guess_g_CameraFollowPos;

    if (sp10.vz > 0xF80) {
        sp10.vz = 0xF80;
    }

    if (sp10.vz < 0x240) {
        lo = -0x1C0; hi = 0x1C0; zc = -0x100; v2E = 0; v32 = 0xA0;
    } else if (sp10.vz < 0x6C0) {
        lo = -0x1C0; hi = 0x1C0; zc = -0x100; v2E = 0; v32 = 0x40;
    } else if (sp10.vz < 0xC00) {
        lo = 0; hi = 0; zc = -0x100; v2E = 0; v32 = 0;
    } else {
        lo = -0x140; hi = 0x140; zc = -0x1000; v2E = 0; v32 = 0;
    }

    p = &D_801274F0;
    switch (*p) {
    case 0:
        zc = -0x100;
        if (sp10.vz > 0xAC0) {
            zc = -0x1000;
            ((Unkstruct_80126948 *)param_1)->unk20.s = 0xE3;
            *p = 1;
            func_8017DD48();
        }
        break;
    case 1:
        zc = -0x1000;
        if (sp10.vz < 0x9C0) {
            zc = -0x100;
            ((Unkstruct_80126948 *)param_1)->unk20.s = 0x2AA;
            *p = 0;
            func_8017DD88();
        }
        break;
    }

    if (sp10.vx < lo) {
        sp10.vx = lo;
    } else if (sp10.vx > hi) {
        sp10.vx = hi;
    }
    if (sp10.vy < zc) {
        sp10.vy = zc;
    }

    q = &D_801274E8;
    *q = guess_EaseToward((s32)*q, (s32)sp10.vx, 8);
    D_801274EA = sp10.vy;
    D_801274EC = sp10.vz;
    if ((u16)sp10.vz >= 0xAC1 && (u16)sp10.vz < 0xC00) {
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = 0x4B0;
    } else {
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_801952F8[((Unkstruct_80126948 *)param_1)->unk5];
    }
    ((Unkstruct_80126948 *)param_1)->unk2E = v2E;
    ((Unkstruct_80126948 *)param_1)->unk32 = v32;
    func_8017DA78(param_1, &D_801274E8);
    ((void (*)(s32, s16 *))func_8017DC18)(param_1, &D_801274E8);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DA78
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017DC10(void *a0) {
        ((Unkstruct_80126948 *)a0)->unkA0.s = 0;
    }

void func_8017DC18(void) {
    D_800B9AB8[0] = 0;
    D_800B9ABA[0] = 0;
}

#define SHARED_FN func_8017DC30
#include "../shared/ov/cls_89295ba4dc48.h"
#undef SHARED_FN

#define SHARED_FN func_8017DCC4
#include "../shared/ov/cls_132f1ab18573.h"
#undef SHARED_FN


void func_8017DD48(void) {
    s32 i;

    for (i = 0; i < 0x60; i++) {
        u8 *rec = &guess_g_ObjectTable[i];
        if (*(u16 *)rec == 0x315) {
            *(u16 *)(rec + 0x104) = 1;
        }
    }
}

void func_8017DD88(void) {
    s32 i;

    for (i = 0; i < 0x60; i++) {
        u8 *rec = &guess_g_ObjectTable[i];
        if (((Unkstruct_801202A0 *)rec)->unk0 == 0x315) {
            ((Unkstruct_801202A0 *)rec)->extD.kSC06_033_8017DDC4.unk104 = 0;
        }
    }
}

#define SHARED_FN func_8017DDC4
#define SHARED_SLOT D_801952FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DE00(s32 param_1)
{
    u16 v0;
    u16 v1;
    s32 r0;
    s32 r1;

    v0 = CAST_SIGN(u16, param_1, 0xFC);
    v1 = CAST_SIGN(u16, param_1, 0x70);
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_8017DDC4.unkE0 = 0;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 = 0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_8017DDC4.unk100 = v0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_8017DDC4.unk102 = v1;
    r0 = rand();
    r1 = rand();
    ((Unkstruct_801202A0 *)param_1)->unkFE.h = (r0 & 0x1F) + (r1 & 0x1F) + 0x3C;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_8017DDC4.unk104 = 0;
    func_8012AD50((void *)param_1);
}

void func_8017DE74(s32 arg0) {
    s32 sp14;
    s32 v1;
    s16 temp;

    temp = ((Unkstruct_801202A0 *)arg0)->unkFE.h;
    if (temp == 0) {
        sp14 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_033_8017DDC4.unkE0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_033_8017DDC4.unkE0 + 11;
        v1 = rsin(((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_033_8017DDC4.unkE0) * 48 / 4096;
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_033_8017DDC4.unkE0 >= 0x800) {
            func_8012AD44((s32 *)arg0, 0);
            return;
        }
        func_8017DFE8(arg0, (void *)sp14, v1 | ((v1 << 16) | (v1 << 8)));
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = temp - 1;
    }
    if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8017DDC4.unk104 != 0) {
        func_8012AD44((s32 *)arg0, 2);
    }
}

void func_8017DF44(s32 a0) {
    s32 saved;
    s32 ang;
    s32 col;

    saved = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ang = (s16)func_80012F74(CAST_WIDTH(s16, a0, 0xE0), 0, 10, 1);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_033_8017DDC4.unkE0 = ang;
    col = rsin(ang) * 0x30 / 0x1000;
    col = col | ((col << 0x10) | (col << 8));
    func_8017DFE8(a0, saved, col);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_033_8017DDC4.unk104 == 0) {
        func_8012AD44((s32 *)a0, 0);
    }
}

void func_8017DFE8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 s2 = arg0;
    s32 s3 = arg1;
    s32 s4 = arg2;
    s32 r1;
    s32 r2;
    s32 w;

    r1 = rsin(CAST_SIGN(s16, (u8 *)s2, 0x100));
    if (r1 < 0) {
        r1 += 0x7F;
    }
    r1 >>= 7;
    w = (((Unkstruct_801202A0 *)s2)->extD.kSC06_033_8017DDC4.unk100) + (((Unkstruct_801202A0 *)s2)->extD.kSC06_033_8017DDC4.unk102);
    ((Unkstruct_801202A0 *)s2)->extD.kSC06_033_8017DDC4.unk100 = w;
    r2 = rcos((s16)w);
    if (r2 < 0) {
        r2 += 0x7F;
    }
    r2 >>= 7;
    ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 += 4;
    if (((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 >= 0x40) {
        ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 = 0;
    }
    func_8017E0E4(s2, 0, (s16)r1, (s16)r2, s3, s4);
    func_8017E0E4(s2, 1, (s16)r1, (s16)r2, s3, s4);
}

void func_8017E0E4(param_1, param_2, param_3, param_4, param_5, param_6) s32 param_1; s32 param_2; s16 param_3; s16 param_4; s32 param_5; s32 param_6; {
    Quad_8017E0E4 q;
    Quad_8017E0E4 *p;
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
    p->unk20.v0.unk20.v1.unk0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 + 0xB80;
    p->unk20.v0.unk20.v1.unk2 = 0x100;

    p->unk20.v0.unk20.v1.unk4 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 + 0xBBF;
    p->unk20.v0.unk20.v1.unk6 = 0x100;

    p->unk20.v0.unk20.v1.unk8 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 + 0xB80;
    p->unk20.v0.unk20.v1.unkA = 0x13F;

    p->unk20.v0.unk20.v1.unkC = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_033_8017DDC4.unkE4 + 0xBBF;
    p->unk20.v0.unk20.v1.unkE = 0x13F;
    p->clut = 0x36;
    p->flags.s = 0x50000000;

    func_800178EC((s32)p);
}



#define SHARED_FN func_8017E21C
#include "../shared/ov/cls_30b7ce751211.h"
#undef SHARED_FN

void func_8017E224(s32 a0)
{
    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    extern s32 D_80126B64;

    Unkstruct_801202A0 *s0;
    s32 v0;
    s32 v1;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        s0 = guess_SpawnActor(0x263, 1, a0);
        if (s0 != 0) {
            s0->unkFC.h = 0x60;
            ((Unkstruct_801202A0 *)a0)->unkCC.a = s0;
            t = s0->unk36;
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
            ((Unkstruct_801202A0 *)a0)->unk10A.h = t;
        }
        guess_RequestSound(0xB23, 0);
        break;
    case 1:
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
        if ((s16)v0 < -0x3DF) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        }
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        s0->unk8.i.hi.u = v0;
        break;
    case 2:
        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        v0 = -0x18;
        s0->unk14.i.hi.u = v0;
        v0 = 8;
        s0->unk10.i.hi.u = v0;
        v0 = 3;
        ((Unkstruct_801202A0 *)a0)->unk34 = v0;
        break;
    case 3:
        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (((s32 (*)(void *))func_8012CBCC)(s0) != 0 || s0->unkFC.h == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 4;
            guess_RequestSound(0xB24, 0);
        }
        break;
    case 4:
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 4;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
        if ((s16)v0 - CAST_SIGN(s16, a0, 0x8A) >= 0xC0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        }
        break;
    }

    if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x9000) {
        s0 = func_8012B8A4((s16 *)a0);
        v1 = rsin((s32)s0);
        v0 = CAST_WIDTH(s32, a0, 4) - (v1 + v1 * 2) * 0x400;
        aD80126B5C_w = v0;
        v1 = rcos((s32)s0);
        v0 = CAST_WIDTH(s32, a0, 0xC) - (v1 + v1 * 2) * 0x400;
        D_80126B64 = v0;
    }
}

void func_8017E3EC(s32 a0)
{
    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    extern s32 D_80126B64;

    s32 s0;
    s32 v0;
    s32 v1;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        s0 = (s32)guess_SpawnActor(0x263, 1, a0);
        if (s0 != 0) {
            *(u16 *)(s0 + 0xFC) = 0x60;
            ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
            v1 = *(u16 *)(s0 + 0x36);
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_033_8017E594.unk108 = v1;
            guess_RequestSound(0xB23, 0);
        }
        break;
    case 1:
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
        if ((s16)v0 < -0x3DF) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        }
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        *(u16 *)(s0 + 0xA) = v0;
        break;
    case 2:
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        v0 = -0x18;
        *(u16 *)(s0 + 0x16) = v0;
        v0 = -8;
        *(u16 *)(s0 + 0x12) = v0;
        v0 = 3;
        ((Unkstruct_801202A0 *)a0)->unk34 = v0;
        break;
    case 3:
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (((s32 (*)(s32))func_8012CBCC)(s0) != 0 || *(s16 *)(s0 + 0xFC) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        }
        break;
    }

    if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x9000) {
        s0 = func_8012B8A4((s16 *)a0);
        v1 = rsin(s0);
        v0 = CAST_WIDTH(s32, a0, 4) - (v1 + v1 * 2) * 0x400;
        aD80126B5C_w = v0;
        v1 = rcos(s0);
        v0 = CAST_WIDTH(s32, a0, 0xC) - (v1 + v1 * 2) * 0x400;
        D_80126B64 = v0;
    }
}

void func_8017E594(void *a0) {

    D_80195388[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}


s32 func_8017E5F4(s32 *a0) {
        s16 v = *(u16 *)((s32)a0 + 0xA) + 4;
        *(u16 *)((s32)a0 + 0xA) = v;
        return 0;
    }

void func_8017E60C(s32 param_1) {

    s32 v0;

    v0 = guess_InitActorModel(param_1, D_80195318);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = -1;
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_033_8017E594.unkAE = -1;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
        guess_StartActorSequence(param_1, D_80195358);
        guess_UpdateActorModelMatrix(param_1);
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
    }
}


#define SHARED_FN func_8017E694
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017E69C(s32 a0) {
    u16 state = ((Unkstruct_801202A0 *)a0)->unk34;

    switch (state) {
    case 0:
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 0x36) != ((Unkstruct_801202A0 *)a0)->unk10A.h &&
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD0.val + 0x36) != ((Unkstruct_801202A0 *)a0)->extD.kSC06_033_8017E594.unk108) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_8012BE54)(a0) < 0x7901 && ((Unkstruct_801202A0 *)a0)->unk74 != 0) {
            func_80178B18(a0, &D_80195360);
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        }
        break;
    case 2:
        func_80178970(a0);
        break;
    }
}

#define SHARED_FN func_8017E784
#define SHARED_SLOT D_8019539C
#define SHARED_SLOT_B D_801953C4
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E7DC(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8017E82C(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_8017E82C(s32 p)
{
    if (currentLocationId == 0x3083) {
        CAST_SIGN(u16, p, 0xA) -= 8;
    }
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(p);
    ((void (*)(s32, s32))guess_SetAnimScript)(p, (s32)D_801953A4);
    ((void (*)(s32))func_80149020)(p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0xA;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_8017EA60();
    ((void (*)(s32))guess_NextStep)((void *)p);
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E8B0(s32 param_1)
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
        v2 = func_8017EA84();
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
        func_8017EA0C(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_8017EA0C — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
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
 *   func_8017EA0C  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_8017EA0C
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8017EA60(void)
{
    s32 i = 19;
    u8 *p = &D_801D05BB;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8017EA84(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801D05A8;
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

#define SHARED_FN func_8017EAC8
#define SHARED_SLOT D_801953D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801D05BC + idx*0x40 (materialize form, arg to callees).

void func_8017EB04(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801D05BC + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8017ECF8)(iVar5);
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
        ((void (*)(int))func_8017ECC8)(param_1);
    }
}

void func_8017EC50(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801D05BC + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8017ED0C(a0, table_base) == 0) {
            return;
        }
    }

    func_8017ECC8(a0);
}

void func_8017ECC8(s32 *param_1)
{

    D_801D05A8[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_8017ECF8
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8017ED0C — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8017ED0C(s32 *a0, s32 a1);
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
s32 func_8017ED0C(s32 *a0, s32 a1) {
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

#define SHARED_FN func_8017ED74
#define SHARED_SLOT D_80195408
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EDB0
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_8017EDFC(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8017EE4C(param);
    }
}


#define SHARED_FN func_8017EE44
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017EE4C(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_80195400[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_8019541C[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8017EFB0(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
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

void func_8017EFB0(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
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

    r0_00 = &D_801D0ABC[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801D0AEC = 0x50000000;
        D_801D0AE4 = 0;
        D_801D0AE5 = 0;
        D_801D0AE6 = 0;
        D_801D0AE8 = 0;
        D_801D0AE9 = 0;
        D_801D0AEA = 0;
    }
    D_801D0ADC = h[0];
    D_801D0AE0 = h[1];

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





// @class: schedule
// @unstuck(P36): none — MATCH (132 ins, match_one). Levers: (1) block2 statement order — compute sv1.vz (with the *(p+0xe) load) right after the 2nd call so gcc hoists that load into $v1, forcing the sv2.vx=sv1.vx copy through $a3, which globally pushes every `func*param>>12` product from $a3 to $t0; (2) sv2 store order vx-before-vy; (3) SHARED return-0 join via gotos placed BEFORE the copy block (ret0: before docopy:) — this blocks gcc's conditional-jump-over-jump inversion + return-threading, so the copy block falls through to the epilogue with v0=1 preset in the beqz delay slot (drops the extra `li v0,1`).

int func_8017F32C(int param_1, short param_2)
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




/* func_8017F53C — ov_SC06_008 / ov_SC06_008_jr_8017C294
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

void func_8017F53C(s32 a0)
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




// TARGET: func_8017F940  (ov_SC06_008, TU ov_SC06_008_jr_8017C294.c, 93 ins)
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
// func_8017F940 is the SAME body with the leading "if (*(short*)(param_1+0xfc)==0) {...}" block
// (the 0x64-indirected 3x int-copy + 3x u16-copy prologue) removed, and the "already fired" gate
// field is 0xe2 instead of 0x102. Confirmed against the target .s: no reference anywhere to 0xfc,
// 0x64, or 0x102/0x20 offsets; the gate compare is `lh $v1, 0xE2($s0)` / `sh $v1(=0xA), 0xE2($s0)`.

extern void func_8002A790(int);
extern void func_80131E00(int, int);

void func_8017F940(int param_1)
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
                guess_StartPadVibration(D_801A7C74);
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

void func_8017FAB4(int param_1) {

    int iVar1;

    iVar1 = guess_InitActorModel(param_1, D_801A7C94);
    if (iVar1 != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70 != 0) {
            func_800599B8(D_801A7BD8, D_801A7B98);
            func_800599B8(D_801A7BE0, D_801A7BB8);
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801ABF00);
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = 0xffffdfde;
        func_80143970(param_1);
        guess_SnapActorToGround(param_1);
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_80181EE0.unkAE = 0x2100;
        guess_StartActorSequence(param_1, D_801AF1B0);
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
    ((Unkstruct_801202A0 *)param_1)->unkBC = (u32)D_801A7CD4;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2400;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2400;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 8;
    guess_StartActorSequence(param_1, D_801AF018);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkCC.val, D_801AF0A0);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkD0.val, D_801AF128);
    return;
}



/* func_8017FC64 — ov_SC06_008 / ov_SC06_008_jr_8017C294.  MATCH 163/163.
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

void func_8017FC64(s32 a0) {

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

    tbl = (s32)D_801A7CF4;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, tbl);
    func_8012CBCC(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (func_8017F32C(a0, 0x48) != 0 ||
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
        if (func_8017F32C(a0, 0x48) == 0 &&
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
        func_8017F32C(a0, 0x48);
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
        if (func_8017F32C(a0, 0x48) == 0) {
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

void func_8017FEF0(s32 a0) {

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
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk20.s = D_801A7B58[m];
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
        guess_StartActorSequence(a0, D_801AF018);
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801AF0A0);
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801AF128);
        }
    }
}

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801803B4(s32 a0) {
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

/* func_80180584 -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (family of 7)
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

void func_80180584(s32 a0) {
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

void func_80180774(s32 a0)
{

    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    D_801A7D04[CAST_SIGN(u16, a0, 0x2)]();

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

void func_80180A8C(int param_1)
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
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_80180A8C.unk102 == 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_033_80180A8C.unk102 = 10;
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
                guess_StartPadVibration(D_801A7C74);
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

void func_80180C84(s32 a0) {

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

void func_801810CC(short *param_1)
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
    D_801A7D8C[*(unsigned short *)(param_1 + 1)](param_1);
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
                rcos((int)((RenderHead *)*(int *)(param_1 + 0x10))->unk10.w.unk12.s) * 0x400;
            CAST_WIDTH(int, iVar3, 0xc) -=
                rsin((int)((RenderHead *)*(int *)(param_1 + 0x10))->unk10.w.unk12.s) * 0x400;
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

void func_801812DC(s32 a0) {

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

void func_80181720(s32 a0) {

    s32 iVar3;
    s32 iVar4;
    s32 r;

    {
        s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80182E8C.unk102;
        if (t != 0) {
            t--;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80182E8C.unk102 = t;
            if (t == 0) {
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= 0xBFFF;
            }
        }
    }

    D_801A7E04[((Unkstruct_801202A0 *)a0)->unk2](a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
            ((Unkstruct_801202A0 *)a0)->unk4.val = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk4.val;
            ((Unkstruct_801202A0 *)a0)->unk8.val = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk8.val;
            ((Unkstruct_801202A0 *)a0)->unkC.val = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkC.val;
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.s =
                *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x10);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s =
                *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x12);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.s =
                *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x14);
        }
        if (((Unkstruct_801202A0 *)a0)->unk76 < 5 && (rand() & 3) == 0 &&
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

void func_80181930(s32 arg0) {

    s32 iVar1;
    s32 rv;
    u8 *p;
    u16 sp[3];

    if (CAST_SIGN(u16, arg0, 2) == 0) {
        *(u8 **)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x20) = &D_801A7BE8;
        *(u32 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 4) |= 0x50000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x59;
        guess_StartPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24, (s32)&D_801A7BF4);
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




#define SHARED_FN func_80181BB4
#include "../shared/ov/cls_0068bc438753.h"
#undef SHARED_FN

void func_80181BD4(s32 a0) {
    s32 pad[4];

    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)D_801A7CF4);
    func_8012CBCC(a0);
    func_8017F32C(a0, 0x48);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x2D;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104 = 0;
        guess_StartActorSequence(a0, D_801AF4B0);

        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801AF5A0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801AF690);
        }
    }
}

void func_80181CD4(s32 a0)
{
    s32 s0;
    s32 a02;
    a02 = a0;

    s0 = a02 + 0;
    if (((Unkstruct_801202A0 *)s0)->extD.kSC06_008_80181EE0.unk100 == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
        guess_StartActorSequence(a02, D_801AF1B0);
        if (((Unkstruct_801202A0 *)s0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)s0)->unkCC.val, D_801AF2B0);
        }
        if (((Unkstruct_801202A0 *)s0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)s0)->unkD0.val, D_801AF3B0);
        }
    } else {
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_008_80181EE0.unk100 = ((Unkstruct_801202A0 *)s0)->extD.kSC06_008_80181EE0.unk100 - 1;
    }
}

void func_80181D74(s32 a0)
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

void func_80181E34(s32 a0) {

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        guess_StartActorSequence(a0, D_801AF1B0);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801AF2B0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801AF3B0);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ((Unkstruct_801202A0 *)a0)->unkFC.h - 1;
    }
}




















#define SHARED_FN func_80181ECC
#include "../shared/ov/cls_2ba2c0dcae2e.h"
#undef SHARED_FN

void func_80181EEC(a0)
s32 a0;
{

    s32 v0;

    v0 = guess_InitActorModel(a0, (s32)D_801A7D38);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801ACC70);
        }
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0xFFFFDFDF;
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_008_80182838.unkAE = 0x2100;
        guess_StartActorSequence(a0, D_801AF2B0);
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        CAST_SIGN(void *, a0, 0xBC) = D_801A7D6C;
        ((Unkstruct_801202A0 *)a0)->unkC4 = CAST_SIGN(u32, a0, 0xC4) | 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x2400;
    }
}


#define SHARED_FN func_80181FDC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181FE4(s32 a0) {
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

void func_801820B8(s32 a0)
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

#define SHARED_FN func_80182178
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN




















#define SHARED_FN func_80182198
#include "../shared/ov/cls_18c89194ffc0.h"
#undef SHARED_FN

void func_801821B8(a0)
s32 a0;
{

    s32 v0;

    v0 = guess_InitActorModel(a0, (s32)D_801A7DB0);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AD9DC);
        }
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0xFFFFDFDF;
        guess_SnapActorToGround(a0);
        CAST_SIGN(void *, a0, 0xBC) = D_801A7DE4;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_008_80182E8C.unkAE = 0x2100;
        ((Unkstruct_801202A0 *)a0)->unkC4 = CAST_SIGN(u32, a0, 0xC4) | 2;
        guess_StartActorSequence(a0, D_801AF3B0);
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x2400;
    }
}


#define SHARED_FN func_801822AC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_801822B4(s32 a0) {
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

void func_801823A8(s32 a0)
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

#define SHARED_FN func_80182468
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN

void func_80182488(void *a0) {
    D_801AFAE0[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_80185CD8(a0);
        func_80185DA8(a0);
        func_8012C0EC(a0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (135/135 ins, match_one confirmed)

void func_801824F8(s32 param_1) {

    s32 iVar1;
    u16 uVar2;

    iVar1 = guess_InitActorModel(param_1, &D_801AF8B8[CAST_SIGN(u16, param_1, 0x70) & 0xf]);
    if (iVar1 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        CAST_SIGN(u8 *, param_1, 0xbc) = D_801AFA50;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = -0x8ad;
        CAST_SIGN(u32, param_1, 0xc4) |= 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_801AF9D8;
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
                guess_StartActorSequence(param_1, &D_801C69A4);
            }
            break;
        }
        case 1:
            CAST_ALIAS(s16, param_1, 2) = 0x13;
            D_801C6E98 = 0x28;
            if (((s32)CAST_ALIAS(s16, param_1, 0x70) & 0x8000) != 0) {
                CAST_SIGN(u32, param_1, 0xe0) |= 0x400;
            }
            break;
        case 2:
            ((Unkstruct_801202A0 *)param_1)->unk2 = 0x18;
            D_801C6CF0 = 0x28;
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


#define SHARED_FN func_80182714
#include "../shared/ov/cls_3a6db20a6c4a.h"
#undef SHARED_FN



/* func_80182764 — a randomised state entry: seed the timer at 0x1C with
 * rand()%64 + 0x80, park 18000 at 0x48, then nudge the value at 0xE8 by a
 * random 0..1023 in a random direction, push the command list D_801C74C4,
 * set the state word at 0x02 to 3 and clear bit 6 of the flags at 0xE0.
 *
 * §71 sibling-first: func_8018598C (same TU, MATCHed) is the same
 * `if ((rand() & 1) == 0) v = base - off; else v = base + off;` idiom.
 */

void func_80182764(s32 param_1) {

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

    guess_StartActorSequence(param_1, D_801C74C4);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFBF;
}

void func_8018282C(s32 param_1)
{
    s32 p = param_1;
    s32 r;
    s32 s0;
    s32 s2;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    guess_SetForwardVelocity(p, 0xFFFB0000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_801860E4(p) == 0) {
        func_8018626C(p);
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

void func_80182998(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801C6A0C);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x5;
}

void func_801829D8(s32 p)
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

    func_801860E4(p);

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
        e = func_801862CC(p, 0);
        if (e == 0) {
            ((Unkstruct_801202A0 *)p)->unk2 = 8;
            return;
        }
        if (s1 < D_801D0AF0) {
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
    e = func_801862CC(p, 0);
    if (e == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 0xA;
        return;
    }
    if (D_801D0AF0 <= s1) {
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk2 = 8;
}

void func_80182B60(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 7;
    guess_StartActorSequence(param_1, &D_801C69A4);
}

void func_80182B94(s32 param_1)
{
    s32 p = param_1;

    if (func_8012BDBC(p, 0x300) != 0) {
        s32 r = guess_DistSqToPlayer(p);
        if (r < 0x100000) {
            ((Unkstruct_801202A0 *)p)->unk2 = (r < 0x6400) ? 8 : 4;
            return;
        }
    } else {
        s32 r = guess_DistSqToPlayer(p);
        if (r < 0x4000) {
            ((Unkstruct_801202A0 *)p)->unk2 = 0xF;
            return;
        }
    }

    if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 2;
    }
}


#include "common.h"

void func_80182C1C(s32 p)
{
    u32 f;

    guess_StartActorSequence(p, D_801C6AB4);
    f = CAST_SIGN(u32, p, 0xE0);
    ((Unkstruct_801202A0 *)p)->unk2 = 9;
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 = (f | 2) & ~0x10;
}

void func_80182C68(s32 p)
{

    s32 v0;
    s32 s1;

    if (func_80185BB8(p, 0x64) == 1) {
        CAST_SIGN(u32, p, 0xE0) |= 0x10;
    }

    if (((Unkstruct_801202A0 *)p)->unk90 == (s32) D_801C6AB4) {
        if (((Unkstruct_801202A0 *)p)->unk94 == 0xB) {
            ((s32 (*)())func_801888E8)(p, 0x8C0);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
            ((s32 (*)())func_801888E8)(p, 0x8C0);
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
            guess_StartActorSequence(p, D_801C73CC);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else if (s1 < 0x6400) {
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x10) == 0) {
                guess_StartActorSequence(p, D_801C73CC);
                return;
            }
            guess_StartActorSequence(p, D_801C6AB4);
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

void func_80182DA4(s32 arg0) {
    s32 t0;
    s32 t1;

    guess_StartActorSequence(arg0, D_801C73CC);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xB;
    t0 = CAST_WIDTH(s32, arg0, 0x10);
    t1 = CAST_WIDTH(s32, arg0, 0x18);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    CAST_WIDTH(s32, arg0, 0x10) = t0 * 2;
    CAST_WIDTH(s32, arg0, 0x18) = t1 * 2;
}

void func_80182DF8(s32 p)
{

    Unkstruct_801202A0 *e;

    if (func_80185BB8(p, 0x64) == 1) {
        D_80126B96 = 4;
    }

    CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, p, 0x10) * 31 / 32;
    CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, p, 0x18) * 31 / 32;
    func_801860E4(p);

    if ((u32)guess_g_FrameCounter % 6 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            *(s16 *)(e->unkCC.val + 0x18) = 0x5000;
            *(s16 *)(e->unkCC.val + 0x1A) = 0x5000;
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk94 == 8) {
        ((s32 (*)())func_801888E8)(p, 0x8C0);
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


void func_80182F48(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801C6CFC);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xD;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x28;
}

void func_80182F88(s32 p) {
    s32 buf10[2];

    guess_RotTransSVWithObjMatrix(p, D_801AF988, buf10);
    if (guess_TickWaitTimer(p) != 0 && !(D_80126B9C & 2)) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    } else if (func_80187D0C(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2 = 4;
    }
}

void func_80183004(s32 p)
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
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801B5EA0);
        guess_StartActorSequence(p, D_801C6A0C);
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
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801B26DC);
        guess_StartActorSequence(p, D_801C6A0C);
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

    func_801860E4(p);

    r = ((s32(*)(s32, s32))func_80013350)(p + 4, s1 + 4);
    if (r < 0x900) {
        if (((Unkstruct_801202A0 *)p)->unk34 == 0) {
            guess_StartActorSequence(p, D_801C790C);
        }
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
    }
}

void func_80183284(s32 a0) {
    guess_StartActorSequence(a0, D_801C69A4);
    ((Unkstruct_801202A0 *)a0)->unk2 = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = func_8012B864(a0);
}

void func_801832CC(s32 p) {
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

void func_8018338C(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801C708C);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 0x12;
}

void func_801833CC(s32 p)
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
    if (func_801860E4(p) == 0) {
        func_8018626C(p);
    }
}


void func_80183530(s32 p)
{
    extern s32 D_801AF780;

    ((Unkstruct_801202A0 *)p)->unk2 = 0x14;
    if ((CAST_SIGN(u32, p, 0xE0) & 0x400) == 0) {
        ((Unkstruct_801202A0 *)p)->unk34 = 1;
        guess_StartActorSequence(p, D_801C6D54);
    } else {
        ((Unkstruct_801202A0 *)p)->unk34 = 0;
        guess_StartActorSequence(p, &D_801AF780);
    }
}

void func_80183584(s32 p)
{

    s32 v;

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801C6D54);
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
            guess_StartActorSequence(p, D_801C7144);
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801C708C);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2 = 0x12;
        }
        break;
    }
}


void func_80183694(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x16;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE0 & 0x400) == 0) {
        guess_StartActorSequence(a0, D_801C6D54);
        ((Unkstruct_801202A0 *)a0)->unk34 = 4;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xF;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    }
}

