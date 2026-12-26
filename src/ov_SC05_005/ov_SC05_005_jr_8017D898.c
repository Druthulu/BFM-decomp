#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_005.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern s32 func_80012A60(s32 a0, s32 a1);
extern u8 D_80126B5C;
extern s32 func_80013328(s32 a0, s32 a1);
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D0C48(s32 a0);
extern void func_800D1FC8(s32 a0, s32 a1);
extern s32  RotMatrixX(s32 a0, void *a1);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017D898 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017D898__t67f11bf2.h"

void func_8017E778(void *a0) {
    D_80186014[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017E7B4__db514c4d.h"



#define SHARED_FN func_8017E7F8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E81C__1834ba2f.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E85C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E8D8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E8F8(void *a0) {
    D_80186028[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E934
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017E9A8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186034, 0x1000000);
}

void func_8017E9D0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186040, 0x1000000);
}




void func_8017E9F8(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EAB0, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EAB0((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801B1EB8 = D_801269E8;
}

void func_8017EAB0(void *a0) {
    D_80186054[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

/* func_8017EAEC — ov_SC05_005 / ov_SC05_005_jr_8017D898   (107 ins, MATCH)
 *
 * Per-frame camera driver for this scene: every 4th tick (guess_GetPadPressed & 3)
 * it flips the 1-bit phase at +5 and reloads the +0x14 field from the 2-entry
 * table D_801860AC, then copies the 8-byte camera aggregate guess_g_CameraFollowPos onto the
 * stack, clamps it, offsets a second copy by sin/cos of the player angle, asks
 * func_8017EE64 for a yaw and hands both to func_8017EC98.
 *
 * Levers:
 *   §48-C2 — guess_g_CameraFollowPos is an 8-byte, 2-BYTE-ALIGNED aggregate, so the plain
 *     struct assign `sp10 = guess_g_CameraFollowPos;` is what emits the lwl/lwr + swl/swr
 *     block copy (same typedef shape the rest of this family uses).
 *   base+offset — `lw $v0, 0x20($s1)` reads guess_g_PlayerModelPtr through the SAME $s1 that
 *     holds &guess_g_PlayerActor for the guess_GetPadPressed call, so it must be spelled off
 *     that base (`base[8]`), never as its own %hi(guess_g_PlayerModelPtr) fold.
 *   /128 — `bgez / addiu 0x7F / sra 7` is a signed divide by 128, not `>> 7`.
 *   §286 — THE ONLY RESIDUAL (closeness 4). Written as a plain statement,
 *     `*(s16 *)(a0 + 0xA0) = r;` is emitted BEFORE the argument setup, so the
 *     `li $a3,1` wins the jal's delay slot and the sh lands 4 insns early.
 *     Folding the store into a comma-expression in an ARGUMENT position places
 *     its RTL after the last arg move, and the sh takes the delay slot: 4 -> 0.
 */

/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017EAEC(s32 a0) {

    extern Blk8_80126940_8017D6D0_8017EAEC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

    Blk8_80126940_8017D6D0_8017EAEC sp10;
    Blk8_80126940_8017D6D0_8017EAEC sp18;
    s32 *base;
    u8 t;
    s32 r;

    base = &guess_g_PlayerActor;
    if (guess_GetPadPressed(base) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_801860AC[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vx < -0x1440) {
        sp10.vx = -0x1440;
    }
    if (sp10.vy > -0x200) {
        sp10.vy = -0x200;
    }
    if (sp10.vx > 0x1100) {
        if (sp10.vz > -0x80) {
            sp10.vz = -0x80;
        }
    }
    sp18.vx = sp10.vx - rsin(((s16 *)base[8])[9]) / 128;
    sp18.vz = sp10.vz - rcos(((s16 *)base[8])[9]) / 128;
    sp18.vy = sp10.vy;
    r = KR_AS(s32, func_8017EE64)(D_80186058, &sp10.vx, &sp18.vx);
    /* §286: the store must ride the jal's delay slot -- see header. */
    D_801B1EB8 = func_80012DBC(D_801B1EB8, (s16)r, 4, (*(s16 *)(a0 + 0xA0) = r, 1));
    func_8017EC98(a0, D_801B1EB8, &sp10.vx);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017EC98(s32 param_1, s32 param_2, s16 *param_3) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[4];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_3[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_3[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_3[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_2;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_8017F448(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}

s32 func_8017EE64(u8 *param_1, s16 *param_2, s16 *param_3, u32 a3) {
    while (1) {
        switch (param_1[0]) {
            case 0:
                a3 = func_8017EFF4((s16 *)(param_1 + 2), (s16 *)(param_1 + 6), param_2);
                break;
            case 1:
                a3 = func_8017F0AC((s16 *)(param_1 + 2), (s16 *)(param_1 + 6), param_2);
                break;
            case 2:
                a3 = func_8017F164((s16 *)(param_1 + 2), (s16 *)(param_1 + 6), param_2);
                break;
            case 0xFF:
                a3 = 0;
                break;
        }
        if (a3 != 0) {
            param_1 += 0xE;
            continue;
        }
        switch (param_1[1]) {
            case 0:
                return ratan2(param_3[0] - ((Unkstruct_8013D53C *)param_1)->unkA, param_3[2] - ((Unkstruct_8013D53C *)param_1)->unkC) & 0xFFF;
            case 1:
                return ratan2(((Unkstruct_8013D53C *)param_1)->unkA - param_3[0], ((Unkstruct_8013D53C *)param_1)->unkC - param_3[2]) & 0xFFF;
            case 2:
                a3 = 0x800;
                return a3;
            case 3:
                a3 = 0x400;
                return a3;
            case 4:
                a3 = 0xB00;
                return a3;
            case 5:
                a3 = 0x480;
                return a3;
        }
        param_1 += 0xE;
    }
}



/* func_8017EFF4 — ov_SC02_039 / ov_SC02_039_jr_8017BEBC   (46 ins, MATCH)
 *
 * 2D bounding-box reject on the segment (param_1 -> param_2) against the query
 * point param_3 (x at [0], y at [2]), then a GTE cross-product sign test:
 * func_800495EC is the handwritten `mtc2 SXY0/SXY1/SXY2` NCLIP wrapper at
 * 0x800495EC, so each argument is a packed (u16)x | (y << 16) screen point.
 * Returns 1 when the point is on the "reject" side of a bbox edge, 0 when it is
 * outside the span, else the sign of the NCLIP result (~r >> 31 == r >= 0).
 *
 * LOAD-BEARING CONSTRUCTS — do not "clean up" without re-running match_one:
 *  - three register unions {struct{s16 x,y} v; s32 sxy} a,b,c: the field
 *    stores a.v.x = ax .. become the andi/sll/or packing, and the unions give
 *    the target's 0x50 frame; `return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;`.
 *    func_8017F0AC below uses the same spelling (P40 T10: replaced its pins
 *    $8/$7/$3, two keepalives, `s32 pad[2]` and do-while(0); lever-free).
 */

u32 func_8017EFF4(s16 *param_1, s16 *param_2, s16 *param_3) {
    union {
        struct {
            s16 x, y;
        } v;
        s32 sxy;
    } a, b, c;
    s16 ax, ay, bx, by, cx, cy;

    ax = param_1[0];
    cx = param_3[0];
    if (cx < ax) {
        return 0;
    }
    bx = param_2[0];
    if (bx < cx) {
        return 1;
    }
    by = param_2[1];
    cy = param_3[2];
    if (cy < by) {
        return 0;
    }
    ay = param_1[1];
    if (ay >= cy) {
        a.v.x = ax;
        a.v.y = ay;
        b.v.x = bx;
        b.v.y = by;
        c.v.x = cx;
        c.v.y = cy;
        return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;
    }
    return 1;
}

u32 func_8017F0AC(s16 *param_1, s16 *param_2, s16 *param_3) {
    union {
        struct {
            s16 x, y;
        } v;
        s32 sxy;
    } a, b, c;
    s16 ax, ay, bx, by, cx, cy;

    cx = param_3[0];
    bx = param_2[0];
    if (cx < bx) {
        return 0;
    }
    ax = param_1[0];
    if (ax < cx) {
        return 1;
    }
    cy = param_3[2];
    ay = param_1[1];
    if (cy > ay) {
        return 0;
    }
    by = param_2[1];
    if (cy >= by) {
        a.v.x = ax;
        a.v.y = ay;
        b.v.x = bx;
        b.v.y = by;
        c.v.x = cx;
        c.v.y = cy;
        return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;
    }
    return 1;
}




#define SHARED_FN func_8017F164
#include "../shared/ov/cls_10c85564bc6b.h"
#undef SHARED_FN

#define SHARED_FN func_8017F1BC
#include "../shared/ov/cls_b6f074caa951.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F1F8(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_801860B0 | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


void func_8017F274(void) {
}


#define SHARED_FN func_8017F27C
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN



/* func_8017F284 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017F2E8((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F284(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017F2E8)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017F2E8(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8017F6E8(s0);
    sin_val = func_8017F62C(s0);

    /* Build rotation matrix on stack */
    v1 = 0x7FF8;
    ((MATRIX *)matrix_stack)->m[0][2] = sin_val;
    ((MATRIX *)matrix_stack)->m[0][0] = cos_val;
    ((MATRIX *)matrix_stack)->m[0][1] = 0;
    ((MATRIX *)matrix_stack)->m[1][0] = 0;
    ((MATRIX *)matrix_stack)->m[1][1] = v1;
    ((MATRIX *)matrix_stack)->m[1][2] = 0;
    ((MATRIX *)matrix_stack)->m[2][0] = -sin_val;
    ((MATRIX *)matrix_stack)->m[2][1] = 0;
    ((MATRIX *)matrix_stack)->m[2][2] = cos_val;

    gte_lwx2_ctc2x2_lwx3_ctc2x3_2c4d(s1, s1);
}



void func_8017F448(u16 *r, s16 *m)
{
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8017F6E8(r[0] & 0xFFF);
    sx = func_8017F62C(r[0] & 0xFFF);
    cy = func_8017F6E8(r[1] & 0xFFF);
    sy = func_8017F62C(r[1] & 0xFFF);
    cz = func_8017F6E8(r[2] & 0xFFF);
    sz = func_8017F62C(r[2] & 0xFFF);

    cxsz = (cx * sz) >> 15;
    cxcz = (cx * cz) >> 15;
    sxsy = (sx * sy) >> 15;

    m[0] = (cz * cy) >> 15;
    m[1] = ((sxsy * cz) >> 15) - cxsz;
    m[2] = ((cxcz * sy) >> 15) + ((sx * sz) >> 15);
    m[3] = (sz * cy) >> 15;
    m[4] = ((sxsy * sz) >> 15) + cxcz;
    m[5] = ((cxsz * sy) >> 15) - ((sx * cz) >> 15);
    m[6] = -sy;
    m[7] = (cy * sx) >> 15;
    m[8] = (cy * cx) >> 15;
}



/* func_8017F62C — quadrant-folded sine lookup over a 0x400-entry u16 table.
 *
 * asm evidence:
 *   Q0 (a<0x400)          : lh   tbl[a]
 *   Q1 (a-0x400 < 0x400)  : lh   tbl[0x7FF - a]
 *   Q2 (a-0x800 < 0x400)  : lhu  tbl[a - 0x800], negu, sll/sra 16
 *   Q3 (a-0xC00 < 0x400)  : lhu  tbl[0xFFF - a],  negu, sll/sra 16
 *   else                  : NO value is produced at all (see below)
 *
 * The `lhu` + `negu` + 16-bit sign-extend in Q2/Q3 pins BOTH types:
 *   - the table element is UNSIGNED (zero-extending load feeding the negate), and
 *   - the result is truncated back to 16 bits => the function returns s16.
 * (An s16 table would give `lh`; an s32 return would drop the sll/sra pair.)
 *
 * Q2's base is D_801A4838 == D_801A5838 - 0x1000: gcc folded the `- 0x800`
 * element offset into the symbol addend and indexes with the raw parameter
 * (`sll $v0, $a0, 1`). Writing `tbl[a0 - 0x800]` reproduces that exactly.
 *
 * LOAD-BEARING: there is deliberately NO trailing `return 0;`.  The original
 * falls off the end of a non-void function, so the out-of-range path returns
 * whatever `$v0` happens to hold — which is the failing `sltiu` result, i.e. 0.
 * That is why the target's last test is `beqz $v0, .L8018BA04` + a bare `nop`
 * delay slot (gcc may not clobber $v0 on the taken edge) with no `move $v0,
 * $zero` anywhere.  Adding `return 0;` costs 2 instructions AND lets
 * find_cross_jump tail-merge the Q2/Q3 `negu; sll; sra` tails (cookbook §5a):
 * 45 ins / 19 mismatched instead of MATCH.
 */


s16 func_8017F62C(u32 a0)
{

    if (a0 < 0x400) {
        return D_801A5838[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801A5838[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801A5838[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801A5838[0xFFF - a0];
    }
}



/* func_8017F6E8 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801A5838); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801A5838)[a - 0x400]  ->  base ((s16 *)D_801A5838)-0x800 = D_801A5038, index a*2
 *   ((s16 *)D_801A5838)[a - 0xC00]  ->  base ((s16 *)D_801A5838)-0x1800 = D_801A4038, index a*2
 * so no extra externs are needed for D_801A5038 / D_801A4038.
 *
 * Types: the positive quadrants return the `lh` value straight through (already
 * sign-extended, no sll/sra); the negative quadrants take an explicit (s16) cast on
 * the negation, which forces the truncate -> the return's sign-extend becomes the
 * `sll 16 / sra 16` pair, and combine downgrades those loads to `lhu`.  Writing the
 * arms as four flat `return`s (not one shared s16 local) keeps the extension OFF the
 * positive quadrants; cross-jump then merges the two `sll/sra` tails.
 *
 * The tail has NO `return 0`.  A trailing `return 0` costs an extra `move $v0,$zero`
 * block AND lets dbr steal `sll $v0,$a0,1` into the final beqz delay slot (target has
 * a `nop` there).  Falling off the end keeps `expand_function_end`'s `(use $v0)` live
 * over the epilogue, so the delay slot stays empty and the branch lands straight on
 * the shared `jr $ra` with the `sltiu` zero already in $v0 — which IS the 0 the
 * caller observes.  Same shape as the sibling func_8018B950.
 */


s32 func_8017F6E8(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801A5838)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801A5838)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801A5838)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801A5838)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}


void func_8017F794(void *a0) {
    s32 temp;

    D_801A6190[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801AB144) {
            temp = ((Unkstruct_801202A0 *)a0)->unk94.s;
            if (temp == 10) {
                func_80181DE4((s32)a0, 0x7F9);
            } else if (temp == 15) {
                func_80181DE4((s32)a0, 0x7F8);
            }
        }
        func_8018093C(a0);
        func_8012C0EC((s32)a0);
    }
}

void func_8017F840(void *a0) {

    s16 flag;

    if (guess_InitActorModel((s32)a0, (s32)(D_801A6068 + (CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A6140;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0xFFFF5FFF;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;

    func_8001C97C(D_801A60D8[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_005_8017F840.unkAE = -0x81;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        flag = ((Unkstruct_801202A0 *)a0)->unk70.s;

        if ((flag & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
            return;
        }
        if ((flag & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
            return;
        }
        if ((flag & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SnapActorToGround((u8 *)a0);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_005_8017F840.unkAE = 0xC;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    func_80143994((s32)a0, 0x4000);
}

void func_8017F988(void *arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801AB1CC);
    ((Unkstruct_8017F2D0 *)arg0)->unk2.s = 0x2;
}

#define SHARED_FN func_8017F9C0
#include "../shared/ov/cls_078b92a94665.h"
#undef SHARED_FN

void func_8017FA1C(s32 param_1) {
    s32 r;

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_005_8017FA1C.unkE0 = r % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = r % 32 + 0x40;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_005_8017FA1C.unkE4 &= ~1;
    guess_ClearVelocityAndSetGravity(param_1);
    guess_StartActorSequence(param_1, (s32)&D_801AB144);
}



/* callee spellings adopted from the ov_SC05_003 sibling TUs / src/shared canon (law 2) */

void func_8017FABC(s32 param_1) {
    s32 p = param_1;
    s32 t;
    s32 n;
    s32 off;
    s32 base;
    s32 nv;

    /* 0x20 -> sub-object, +0x12 = u16 angle/timer */
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u +=
        guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE0, 0xA);
    guess_SetForwardVelocity(p, 0xFFF80000);

    if ((((s32 (*)(s32))func_8012CBA4)(p) & 0xFF00) != 0x2000) {
        func_8012ADE4((u8 *)p);
        n = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE8 + 1;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE8 = n;
        if (n >= 0x80) {
            func_80180F60(p);
        } else {
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE4 |= 1;
        }
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE8 = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE4 &= ~1;
    }

    t = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE4;
    if (t & 2) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 5;
        *(s32 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x24) = D_801A60D8[CAST_SIGN(u16, p, 0x70) & 0xF];
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE4 &= ~2;
    } else if ((t & 1) == 0) {
        if ((guess_g_FrameCounter & 0x3F) == 0) {
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE0 += guess_TurnStepToTarget(p, 8);
        }
        if (guess_TickWaitTimer(p) == 1) {
            off = rand() % 1024;
            base = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE0;
            if ((rand() & 1) != 0) {
                nv = base + off;
            } else {
                nv = base - off;
            }
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE0 = nv;
            ((Unkstruct_801202A0 *)p)->unk1C.s = rand() % 32 + 0x40;
        }
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_005_8017FABC.unkE0 += 0x21;
    }
}

void func_8017FCA4(s32 param_1) {

    if (func_8012BDBC(param_1, 0x400) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x24) = D_801A60D0[CAST_SIGN(u16, param_1, 0x70) & 0xF];
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(param_1, 8);
    guess_SetForwardVelocity(param_1, 0xFFF80000);
    if (((s32 (*)(s32))func_8012CBA4)(param_1) != 0x2000) {
        func_8012ADE4((u8 *)param_1);
    }
}

extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ

void func_8017FD44(s32 a0) {
    s16 sp10[3];
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = CAST_SIGN(u16, a0, 0xFC);
    guess_StartActorSequence(a0, (s32)&D_801AB144);
    sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    if (func_80134510((s32)sp10)) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp10[1];
        CAST_ALIAS(u16, a0, 0xE) = sp10[2];
        CAST_WIDTH(s16, a0, 0xE8) = guess_g_BoxHitNormalX.vx;
        *(s16 *)(a0 + 0xEA) = guess_g_BoxHitNormalY;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_005_8017FD44.unkEC = guess_g_BoxHitNormalZ;
        func_80180E78(a0, a0 + 0xE8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    }
}

void func_8017FE10(s32 a0) {
    Vec3s sp10;
    s32 v1;

    v1 = ((s32 (*)(void *, void *, s32))func_80180C0C)((void *)a0, D_800D3918, 1);
    if ((v1 & 0xE000) == 0) {
        ((void (*)(s32, void *, void *))func_80180F3C)(a0, &D_801A60E8[0], &sp10);
        v1 = func_801809F0(a0, &sp10, 1, 1);
        if ((v1 & 0xE000) == 0) {
            guess_FreeActor((void *)a0);
            return;
        }
    }
    {
        void *tbl = (void *)&guess_g_BoxHitNormalX;
        if (v1 & 0xC000) {
            tbl = (void *)&D_801152B0;
        }
        ((void (*)(s32, void *, s32))func_80180DF0)(a0, tbl, 4);
    }
    guess_SetForwardVelocity(a0, 0xFFF80000);
}

void func_8017FEC8(void *a0) {
    s32 ptr;
    unsigned short v0;

    guess_StartActorSequence((s32)a0, (s32)&D_801AB144);

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(unsigned short *)((s32)a0 + 0xDC);
    *(unsigned short *)(ptr + 0x10) = v0;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(unsigned short *)((s32)a0 + 0xDE);
    *(unsigned short *)(ptr + 0x12) = v0;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801A6058 | 0x40000000 | 0x20000000;
    guess_UpdateActorModelMatrix((s32)a0);

    guess_SetForwardVelocity((s32)a0, 0xFFF80000);

    *(unsigned short *)((s32)a0 + 0x2) = 9;
}

void func_8017FF4C(s32 arg0) {
    s32 sp10[2];
    s32 ret;
    s32 v1;

    ((void (*)(vecr *))guess_ApplyAccelAndVelocity)((vecr *)arg0);
    ((void (*)(s32, void *, void *))func_80180F3C)(arg0, &D_801A60E8[0], &sp10);
    ret = func_801809F0(arg0, &sp10, 1, 1);
    v1 = ret & 0xFF;
    if (v1 == 0x1A || v1 == 0x1C || ret == 0) {
        guess_FreeActor((void *)arg0);
    }
}

void func_8017FFC8(s32 a0) {
    s32 ptr;
    u16 v0;
    u16 f70;

    guess_StartActorSequence(a0, (s32)&D_801AB144);

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = CAST_WIDTH(u16, a0, 0xDC);
    ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk10.u = v0;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(u16 *)(a0 + 0xDE);
    ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = v0;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A6048 | 0x40000000 | 0x20000000;

    f70 = CAST_SIGN(u16, a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)D_801A6100 + ((f70 & 0xF0) << 1);
    guess_UpdateActorModelMatrix(a0);

    guess_SetForwardVelocity(a0, 0xFFF80000);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}




/* func_80180068 — 4-state handler on the u16 state word at +0x34.
 * Symbols spelled from asm/ov_SC05_003/nonmatchings/ov_SC05_003_jr_8017BEBC/func_80180068.s
 *
 * TU-adopted declarations (law 2):
 *   guess_ApplyAccelAndVelocity / guess_FreeActor / guess_EaseToward / func_80180F3C come from
 *   src/ov_SC05_003/ov_SC05_003_jr_8017BEBC.c verbatim; func_80180F3C is
 *   DEFINED there with one parameter, so its 3-arg use is a call-site cast
 *   (same idiom the TU already uses for ApplyMatrixSV / func_8012CBCC).
 */

extern s32  func_80013478(s32 a0, s32 a1);   /* 2nd arg is the +0xCC record: the
                                              * copy-suggestion that puts it in $a1
                                              * (see the note at the use site) */


void func_80180068(s32 a0) {

    SV3_8012CC88 sp10;   /* sp+0x10, 8 bytes -> 0x28 frame */
    s32 r;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
        ((void (*)(s32, void *, void *))func_80180F3C)(a0, &D_801A60E8[0], &sp10);
        func_801809F0(a0, &sp10, 1, 1);
        ((void (*)(s32, void *, void *))func_80180F3C)(a0, &D_801A60E8[0x10], &sp10);
        if (func_80180D4C(a0, &sp10, 1) & 0x2000) {
            func_8012B21C((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    /* case 1: the second read of *(s32 *)(a0 + 0xCC) is ALSO func_80013478's
     * arg1.  local-alloc's copy-suggestion then homes that pseudo in $a1 and
     * deletes the redundant `move $a1,$a1`, which is why the target loads
     * `lw $a1, 0xCC($s1)` and the `lh` lands in $v1 instead of reusing the base.
     * Writing the call with one argument compiles to 152/152 with those exact
     * two instructions in $v1 (only a `register __asm__("$5")` pin recovers it,
     * and a pin would forfeit the h_seq family). */
    case 1:
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 6) != -1) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                guess_EaseToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), 0, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
                guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4),
                                            (void *)((Unkstruct_801202A0 *)a0)->unkCC.val),
                              8);
        }
        guess_SetForwardVelocity(a0, 0xFFF80000);
        r = ((s32 (*)(s32))func_8012CBA4)(a0) & 0x8000;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 6) != -1) {
            if (func_80013478(a0 + 4, ((Unkstruct_801202A0 *)a0)->unkCC.val) < 0x100) {
                ((Unkstruct_801202A0 *)a0)->unkCC.val = ((Unkstruct_801202A0 *)a0)->unkCC.val + 8;
            }
        } else if (r != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            guess_EaseToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), -0x400, 8);
        guess_SetForwardVelocity(a0, 0xFFF80000);
        func_8012CBCC(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x21) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    case 3:
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
        ((void (*)(s32, void *, void *))func_80180F3C)(a0, &D_801A60E8[0], &sp10);
        if ((func_801809F0(a0, &sp10, 1, 1) & 0xE000) == 0) {
            guess_FreeActor((void *)a0);
        }
        break;
    }
}

void func_801802C8(s32 *a0) {
    s32 *s0 = a0;
    s32 v0;
    s32 v1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xD;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    guess_SpawnActorNoArg(0x24F, (s32)s0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0 = D_801A60D8[CAST_SIGN(u16, (char *)s0, 0x70) & 0xF];
    CAST_WIDTH(s32, v1, 0x24) = v0;
    guess_StartActorSequence((s32)s0, (s32)&D_801AB214);
}

void func_80180338(s32 arg0) {

    s32 v0;
    s32 p;
    u16 mode;
    s32 idx;
    s32 q;

    v0 = func_8012B864(arg0);
    v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), v0 + 0x800, 10);
    p = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;

    mode = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (mode) {
        case 0:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                guess_StartActorSequence(arg0, (s32) &D_801AB264);
                v0 = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = v0;
            }
            break;
        case 1:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = v0;
                if (v0 >= 4) {
                    guess_StartActorSequence(arg0, (s32) &D_801AB2EC);
                    ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
                }
            }
            break;
        case 2:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                guess_StartActorSequence(arg0, (s32) &D_801AB1CC);
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
                ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
            }
            break;
        case 3:
            if (guess_TickWaitTimer(arg0) != 0) {
                idx = CAST_SIGN(u16, arg0, 0x70) & 0xF;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                q = ((Unkstruct_801202A0 *)arg0)->unk20.p;
                CAST_WIDTH(s32, q, 0x24) = D_801A60D0[idx];
            }
            break;
    }
}

void func_801804C0(s32 param_1) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 a2;
    s32 p;
    s32 ret;

    func_8012E9C0(param_1);
    s0 = param_1;

    v0 = (s32)((Unkstruct_801202A0 *)s0)->unk78;
    v1 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk60.s;
    v0 = *(s16 *)(v0 + 0x30);
    a2 = v1 * v0;
    v0 = a2 >> 12;
    do { v1 = v0; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    if ((s16)v0 <= 0) {
        v1 = 1;
    }

    v0 = CAST_SIGN(u16, s0, 0x76) - v1;
    ((Unkstruct_801202A0 *)s0)->unk76.s = v0;

    v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0xFFFE;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0;
    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    }

    v1 = CAST_SIGN(u16, s0, 0x70);
    if (v1 & 1) {
        if ((v1 & 0xE000) != 0) {
            goto label_468;
        }
        v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk62;
        p = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = (v0 + 0x800) & 0xFFF;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = v0;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v0 + 0x14) = 0;
    *(s16 *)(v0 + 0x10) = 0;
    guess_UpdateActorModelMatrix(s0);

label_468:
    guess_ClearVelocityAndSetGravity(s0);

    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        func_80131E00(s0, 0xC);
    } else {
        ret = guess_StartActorSequenceById(s0, 4);
        if (ret != 0) {
            ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkC2.u = 1;
            ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
        }
    }
}

void func_801805D4(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s1;

    s1 = 0;
    v1 = ((s32 (*)(s32))func_8012CBCC)(a0) & 0xFF;
    if (v1 == 2) {
        func_80131E00(a0, 0x12);
    } else if (v1 == 0x1A) {
        ((void (*)(s32))func_80180900)(a0);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unkC2.u != 0) {
            v0 = guess_TickWaitTimer(a0);
        } else {
            v0 = ((Unkstruct_801202A0 *)a0)->unk72 & 0x4000;
        }
        if (v0 != 0) {
            s1 = 1;
        }
        if (s1 != 0) {
            func_801808A4(a0);
        }
    }
}


#define SHARED_FN func_8018068C
#include "../shared/ov/cls_75102f207960.h"
#undef SHARED_FN

void func_801806A0(s32 param_1) {
    guess_StartActorSequence(param_1, (s32)&D_801AB3AC);
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    guess_RequestSound(0x84D, 0);
}

/* a0 = actor base (state u16 at +0x34, mode s32 at +0x1C).
 * case 0/1/2 dispatch on the actor's state field; case 0 additionally spawns
 * a sub-object via func_80132EF4(a0, 0x50) and, depending on flag bits
 * returned by func_80180D4C, aims it using a table entry (D_801152B0 /
 * guess_g_BoxHitNormalX) via ratan2 + func_80047D3C (hypot-like). */
void func_801806EC(s32 a0) {

    s32 state;
    Unkstruct_8011DB30 *s2;
    void *s1;
    s16 buf[4];
    s32 flags;
    s32 v0;
    s32 t0;
    s32 t1;
    s16 tmp;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        s2 = func_80132EF4(a0, 0x50);
        if (s2 == 0) {
            return;
        }
        s1 = 0;
        ((void (*)())func_80180F3C)(a0, D_801A60E8, buf);
        flags = func_80180D4C(a0, buf, 1);
        if (flags & 0xC000) {
            s1 = &D_801152B0;
        } else if (flags & 0x2000) {
            s1 = &guess_g_BoxHitNormalX;
        }
        if (s1 != 0) {
            v0 = ratan2(*(s16 *)((u8 *)s1 + 4), *(s16 *)((u8 *)s1 + 2));
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk10.u = v0 + 0x400;
            tmp = *(s16 *)((u8 *)s1 + 4);
            t0 = tmp * tmp;
            tmp = *(s16 *)((u8 *)s1 + 2);
            t1 = tmp * tmp;
            v0 = func_80047D3C(t0 + t1);
            v0 = ratan2(*(s16 *)((u8 *)s1 + 0), -v0);
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk12.u = v0;
        } else {
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk10.u = 0x400;
        }
        return;
    case 1:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    case 2:
        func_8012E8C4(a0);
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        func_80130D48(a0);
        ((void (*)(s32))func_80180900)(a0);
        return;
    default:
        return;
    }
}


void func_801808A4(s32 param_1)
{
    s32 ptr;
    u16 flags;

    ptr = (void *)((Unkstruct_801202A0 *)param_1)->unk78;
    flags = ((Unkstruct_801202A0 *)param_1)->unk70.u;
    ((Unkstruct_801202A0 *)param_1)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = *(u16 *)(ptr + 2);
    if (flags & 1) {
        if (flags & 0x8000) {
            ((Unkstruct_801202A0 *)param_1)->unk2.u = 6;
            return;
        }
        if (flags & 0x4000) {
            ((Unkstruct_801202A0 *)param_1)->unk2.u = 8;
            return;
        }
        if (flags & 0x2000) {
            ((Unkstruct_801202A0 *)param_1)->unk2.u = 0xA;
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 3;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
    }
}

void func_80180900(u8 *a0) {
    func_8002AC00(0x19);
    ((s32 (*)(u8 *))func_8002A04C)(a0);
    ((void (*)(u8 *))func_8012C098)(a0);
}

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_8018093C(void *a0) {
    SVECTOR buf1;
    SVECTOR buf2;

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_801A61C8, (s32)&buf1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_801A61C8 + 8, (s32)&buf2);
    if (func_80135888(((Unkstruct_801202A0 *)a0)->unk20.p, ((Unkstruct_801202A0 *)a0)->unk58.s, (s32)&buf1, (s32)&buf2) != 0) {
        guess_SetPlayerHit(1, 1, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x20, (s32)&buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

s32 func_801809F0(s32 a0, s32 a1, s32 a2, s32 a3) {
    u16 sp10[4];
    u16 sp18[4];
    s32 v0;

    if (a3 == 0) {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }

    sp18[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp18[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp18[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    sp18[0] += *(u16 *)(a1 + 0);
    sp18[1] += *(u16 *)(a1 + 2);
    sp18[2] += *(u16 *)(a1 + 4);

    v0 = func_80133784((s32)(s16)a2, sp10, (s32)sp18);
    if ((v0 & 0xE000) == 0) {
        sp10[0] = sp18[0];
        sp10[1] = sp18[1] + 8;
        sp10[2] = sp18[2];
        v0 = func_80133784((s32)(s16)a2, sp18, (s32)sp10);
        if ((v0 & 0xE000) == 0) {
            sp18[0] = sp10[0] + *(u16 *)(a1 + 0);
            sp18[1] = sp10[1] + *(u16 *)(a1 + 2);
            sp18[2] = sp10[2] + *(u16 *)(a1 + 4);
            v0 = func_80133784((s32)(s16)a2, sp10, (s32)sp18);
            if ((v0 & 0xE000) == 0) {
                sp18[0] = sp10[0] - *(u16 *)(a1 + 0);
                sp18[1] = sp10[1] - *(u16 *)(a1 + 2);
                sp18[2] = sp10[2] - *(u16 *)(a1 + 4);
                v0 = func_80133784((s32)(s16)a2, sp10, (s32)sp18);
            }
            v0 |= *(u8 *)((char *)sp18 + 6);
            CAST_ALIAS(u16, a0, 0x06) = sp18[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18[2];
            goto done;
        }
        v0 |= *(u8 *)((char *)sp10 + 6);
        CAST_ALIAS(u16, a0, 0x06) = sp10[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp10[2];
        goto done;
    }
    v0 |= *(u8 *)((char *)sp18 + 6);
    CAST_ALIAS(u16, a0, 0x06) = sp18[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18[2];
done:
    return v0;
}

#define SHARED_FN func_80180C0C
#include "../shared/ov/cls_f6b5c26f40b2.h"
#undef SHARED_FN


s32 func_80180D4C(Unkstruct_801202A0 *a0, u8 *a1, s32 a2) {
    u16 sp10[3];
    u16 sp18[4];

    sp10[0] = a0->unk4.i.hi.u;
    sp10[1] = a0->unk8.i.hi.u;
    sp10[2] = a0->unkC.i.hi.u;

    sp18[0] = a0->unk4.i.hi.u;
    sp18[1] = a0->unk8.i.hi.u;
    sp18[2] = a0->unkC.i.hi.u;

    sp18[0] += *(u16 *)(a1 + 0x0);
    sp18[1] += *(u16 *)(a1 + 0x2);
    sp18[2] += *(u16 *)(a1 + 0x4);

    return func_80133784((s16)a2, sp10, sp18) | *(u8 *)((u8 *)sp18 + 6);
}

void func_80180DF0(s32 a0, s32 a1, s32 a2) {
    s32 s1;
    s1 = (s16)a2;
    CAST_WIDTH(s16, a0, 0xE8) = guess_EaseToward(CAST_WIDTH(s16, a0, 0xE8), *(s16 *)a1, s1);
    *(s16 *)(a0 + 0xEA) = guess_EaseToward(*(s16 *)(a0 + 0xEA), *(s16 *)(a1 + 2), s1);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_005_80180DF0.unkEC = guess_EaseToward(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_005_80180DF0.unkEC, *(s16 *)(a1 + 4), s1);
    func_80180E78(a0, a0 + 0xE8);
}


#define SHARED_FN func_80180E78
#include "../shared/ov/cls_6f9410f401e1.h"
#undef SHARED_FN


extern void ApplyMatrixSV(void*, void*, void*);
    void func_80180F3C(void * arg0) {
        ((void (*)(s32 *))ApplyMatrixSV)(*(void **)((char *)arg0 + 0x20) + 0x34);
    }


void func_80180F60(Unkstruct_801202A0 *arg) {
    u16 sp10[4];
    u16 sp18[4];
    s32 sp20;
    s32 s1;
    s32 s2;
    s32 v0;
    s32 v1;

    sp10[1] = arg->unk8.i.hi.u;
    s1 = ((RenderHead *)*(s32 *)((u8 *)arg + 0x20))->unk10.w.unk12.s;
    for (s2 = 0; s2 < 0x20; s2++) {
        func_8012B0B4(&sp20, s1, 0x10);
        v1 = sp20;
        sp10[0] = sp18[0] = arg->unk4.i.hi.u + v1;
        sp10[2] = sp18[2] = arg->unkC.i.hi.u + (v1 >> 16);
        sp18[1] = arg->unk8.i.hi.u + 8;
        if (func_80133784(1, sp10, sp18) & 0x2000) {
            arg->unk4.i.hi = sp18[0];
            arg->unk8.i.hi = sp18[1];
            arg->unkC.i.hi = sp18[2];
            arg->blkDC.f.extC.kSC05_003_80180E58.unkE0 = s1;
            ((RenderHead *)*(s32 *)((u8 *)arg + 0x20))->unk10.w.unk12.s = s1;
            break;
        }
        s1 += 0x80;
    }
    arg->blkDC.f.extC.kSC05_003_80180E58.unkE8 = 0;
}

void func_8018104C(void) {
    guess_AllocRenderWorkRecord(D_801A61D8[guess_g_FrameCounter % 14]);
    guess_AllocRenderWorkRecord(D_801A6210[guess_g_FrameCounter % 14]);
    guess_AllocRenderWorkRecord(D_801A6248[guess_g_FrameCounter & 0xF]);
}

void func_80181128(void *a0) {
    D_801A6294[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_80181164(s32 arg0)
{
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);

    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;

        guess_InitModelObjectKind3((void *)v0, D_801A6288);

        *(u16 *)((u8 *)(((Unkstruct_801202A0 *)arg0)->unk20.p) + 0x2C) |= 0x10;

        *(s16 *)((u8 *)(((Unkstruct_801202A0 *)arg0)->unk20.p) + 0x18) =
            ((s32)*(u16 *)((u8 *)(((Unkstruct_801202A0 *)arg0)->unk20.p) + 0x18) << 16) >> 17;

        *(s16 *)((u8 *)(((Unkstruct_801202A0 *)arg0)->unk20.p) + 0x1A) =
            ((s32)*(u16 *)((u8 *)(((Unkstruct_801202A0 *)arg0)->unk20.p) + 0x1A) << 16) >> 17;

        ((Unkstruct_801202A0 *)arg0)->unkFE.s =
            *(u16 *)((u8 *)(((Unkstruct_801202A0 *)arg0)->unk64) + 0x36);

        func_801815E0(arg0, 2);

        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    }
}

void func_80181224(void *a0) {
    s32 a2 = ((Unkstruct_801202A0 *)a0)->unk64;
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    s32 a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;

    if (v1 != *(s16 *)((u8 *)a2 + 0x36) || *(s32 *)((u8 *)a2 + 0x90) == &D_801AB374) {
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    } else {
        u16 m18 = ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u;
        u16 t1a = ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u;

        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = m18 + 0x40;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = t1a + 0x40;
        if (CAST_SIGN(s16, (u8 *)a1, 0x18) >= 0x1801 || (s16)(t1a + 0x40) >= 0x1801) {
            ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = 0x1800;
        }

        a1 = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)a1)->unk90 == &D_801AB2EC && ((Unkstruct_801202A0 *)a1)->unk94.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        }
        func_801815E0(a0, 2);
    }
}


void func_801812F4(s32 a0) {
    extern u8 D_80126B5C;
    extern s32 func_80013328(s32 a0, s32 a1);
    s16 t;
    s32 vec[4];

    t = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)a0)->unk64)->unk20.p + 0x12);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = t + 0x800;
    guess_UpdateActorModelMatrix(a0);
    vec[0] = 0;
    vec[1] = 0xFFF00000;
    vec[2] = -((func_80013328(&D_80126B5C, a0 + 4) << 0x10) / 0x22);
    guess_SetLocalVelocity(a0, (s32)vec);
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
    func_8012CBF4(a0);
    func_80181DE4(a0, 0x7FA);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
}



/* Callees / globals — spelled exactly as this TU's own declarations
 * (law 2/2b). See src/ov_SC05_003/ov_SC05_003_jr_8017BEBC.c for the
 * canonical spellings this draft adopted:
 *   - D_801270C0  : extern u16 D_801270C0;   (line 1129)  read via *(s16*)& cast
 *                   (idiom seen at src/ov_SC03_006/ov_SC03_006_jr_80140608.c:1778)
 *   - D_801152B0  : extern s16 D_801152B0;   (line 405)
 *   - guess_g_BoxHitNormalX  : extern u8 guess_g_BoxHitNormalX[];  (line 600/635)
 *   - guess_FreeActor : extern void guess_FreeActor(void *a0);  (line 4730, used by
 *                     the in-TU neighbour func_80182470 at line 4739)
 *   - func_8012CBF4 : canonical decl is `void func_8012CBF4(s32 a0)` (see
 *                     src/shared/engine_core.h DEFINE_func_8012CBF4); callers
 *                     that need its $v0 side value cast the call, e.g.
 *                     src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4793.
 *   - func_80132EF4 : extern s32 func_80132EF4(void *a0, s32 a1); (used earlier
 *                     in this same TU, e.g. line 4553/4586).
 *   - ratan2, func_80047D3C : per this TU's own externs (lines 247/270 area).
 *   - func_80181DE4 : DEFINED earlier in this same TU (line 4454) as
 *                     `s32 func_80181DE4(s32 a0, s32 a1)`.
 *   - func_8012D5E4 : extern s32 func_8012D5E4(s32 a0, s32 a1, s32 a2, s32 a3);
 *                     (repo-wide idiom `(s32)D_x, (s32)D_x + 8` — e.g.
 *                     src/ov_SC04_007/ov_SC04_007_jr_8017BEBC.c:6765).
 *   - D_80126B96  : not declared in this TU yet; repo-wide canonical is
 *                     `extern u16 D_80126B96;`.
 *   - D_801A62A8  : brand-new symbol (no other TU references it). Declared
 *                     raw array per the func_8012D5E4-table idiom
 *                     `extern u8 D_x[];`.
 */

void func_801813B4(s32 a0) {

    extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
    s32 obj = a0;
    s16 v1;
    s16 *s1 = 0;
    Unkstruct_8011DB30 *s0;
    s32 i;
    s32 pad[2]; /* dead-local frame pad (cookbook §162i1); target frame is 8
                 * bytes larger than this body's live locals account for. */

    if (CAST_SIGN(s16, obj, 0xA) >= 0x10) {
        guess_FreeActor((void *)a0);
        return;
    }

    if (aD801270C0_s == 2) {
        return;
    }

    v1 = ((s32 (*)(s32))func_8012CBF4)(obj);
    if (v1 & 0xC000) {
        s1 = &D_801152B0;
    } else if (v1 & 0x2000) {
        s1 = (s16 *)&guess_g_BoxHitNormalX;
    }

    if (s1 != 0) {
        for (i = 0; i < 6; i++) {
            func_80132EF4(obj, 0x51);
        }
        s0 = func_80132EF4(obj, 0x50);
        if (s0 != 0) {
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk10.u =
                ratan2(s1[2], s1[1]) + 0x400;
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk12.u =
                ratan2(s1[0], -func_80047D3C(s1[2] * s1[2] + s1[1] * s1[1]));
            *(s16 *)(s0->unk20.val + 0x14) = 0;
        }
        func_80181DE4(obj, 0x7FB);
        guess_FreeActor((void *)obj);
    } else {
        if (func_8012D5E4(obj, (s32)D_801A62A8, (s32)D_801A62A8 + 8, 0x18) == 1) {
            D_80126B96 = 0x4014;
        }
    }
}

void func_80181540(s32 a0) {
    s32 obj = a0;
    Unkstruct_8011DB30 *s0;
    s32 i;

    if (CAST_SIGN(s16, obj, 0xA) >= 0x10) {
        guess_FreeActor((void *)obj);
        return;
    }

    if (((s32 (*)(s32))func_8012CBF4)(obj) & 0x6000) {
        s0 = func_80132EF4(obj, 0x50);
        if (s0 != 0) {
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk10.u = 0x400;
        }
        for (i = 0; i < 3; i++) {
            func_80132EF4(obj, 0x51);
        }
        func_80181DE4(obj, 0x7FB);
        guess_FreeActor((void *)obj);
    }
}


#include "common.h"

void func_801815E0(s32 arg0, s32 arg1) {
    s32 buf[8];
    u16 out[4];

    func_8012EC04(((Unkstruct_801202A0 *)arg0)->unk64, arg1, buf);
    guess_RotTransSVWithMatrix(buf, D_801A62B8, out);
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out[1];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out[2];
}

void func_80181648(void *a0) {

    D_801A62CC[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_80181828(a0);
    }
}


void func_801816A8(void *arg0) {
    s32 val = 0x0C000040;
    u8 *p = *(u8 **)((s32)arg0 + 0x20);

    p[0x26] = 0x80;
    p[0x25] = 0x80;
    p[0x24] = 0x80;
    ((Unkstruct_800B5BD8 *)p)->head.unk0.u = 2;
    ((Unkstruct_800B5BD8 *)p)->head.unk2.u = 2;
    ((Unkstruct_800B5BD8 *)p)->head.unk28.w.unk28.u = 0x2F0;
    ((Unkstruct_800B5BD8 *)p)->head.unk28.w.unk2A.u = 0x100;
    ((Unkstruct_800B5BD8 *)p)->head.unk20.s = (s32)&D_801A62C0;
    *(volatile u16 *)(p + 0x2C) = 0;
    ((Unkstruct_800B5BD8 *)p)->head.unk2C.u = 0xC006;
    p[0x27] = 0x51;
    ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = 0;
    ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = 0;
    ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = 0;
    ((Unkstruct_800B5BD8 *)p)->head.unk2E.u = 0;
    ((Unkstruct_800B5BD8 *)p)->unk30.u = 0;
    ((Unkstruct_800B5BD8 *)p)->unk32.u = 0;
    ((Unkstruct_800B5BD8 *)p)->unk34.s = 0;
    ((Unkstruct_800B5BD8 *)p)->head.unk4.s = val;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0xC00;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0xC00;
    (((Unkstruct_8011DB30 *)arg0)->unk2.u)++;
}

void func_80181740(void *a0)
{
    s32 p;

    p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    *(u16 *)(p + 0x18) += 0x20;
    *(u16 *)(p + 0x1A) += 0x20;
    if (++((Unkstruct_8011DB30 *)a0)->unk1C.s >= 0x80) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011DB30 *)a0)->unk2.u += 1;
    }
}


#define SHARED_FN func_80181798
#include "../shared/ov/cls_aab1c011bad7.h"
#undef SHARED_FN

#define SHARED_FN func_801817CC
#include "../shared/ov/cls_8826a7a3cc21.h"
#undef SHARED_FN


/* Handwritten function (the target .s itself is splat-flagged handwritten) -- a bare-jr/mult/GTE
 * shape no -O2 C reaches -- cookbook section 265 verbatim-asm lane, file-scope form, precedented by
 * VectorNormal/func_8017D810 in src/800b.c). Transcribed 1:1 from
 * asm/ov_SC05_005/nonmatchings/ov_SC05_005_jr_8017D898/func_80181828.s.
 *
 * Recovered C semantics: squared-XZ-distance + Y-band gate against the actor at a0; on pass,
 * normalizes the XZ/0/Z-ish diff vector via VectorNormal and fires guess_SetPlayerHit(1,0x4014,0,
 * 0x18,&xy,&diff16) (an effect/sound-ish call), returning 1; otherwise returns 0.
 */
/* func_80181828 (ov_SC05_003, 87 ins) — MATCH.
 * Callees / globals spelled from THIS target's own relocation lines (law 1) and
 * typed per the destination TU's existing decls (law 2):
 *   D_801270C0 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ : extern u16, read via (s16)
 *     (the TU already declares all four u16 — lines 1129 / 3992 / body of
 *      func_8017F1AC; the `lh %lo(...)` in the .s is the (s16) cast, not s16 decl)
 *   guess_SetPlayerHit : extern void guess_SetPlayerHit(s32 x6)  (TU line 4650 / 5662)
 *   VectorNormal  : the .s says `jal VectorNormal` (NOT the TU's VectorNormalSS);
 *                   repo idiom is the empty-param `extern void VectorNormal();`
 *                   (src/md_SC07_004/md_SC07_004.c:4167).
 *
 * Two levers were needed on top of the neighbour shape (func_8017F1AC, §194-E):
 *  1. cookbook §197-A — `lh $a1,0x18($v0) ; sra $a1,$a1,7` was coming out as
 *     `lhu ; sll 16 ; sra 23` (LENGTH-DRIFT +1). The zero-byte asm re-tie
 *     `__asm__("" : "=r"(h) : "0"(h))` takes the shift's operand out of the
 *     sign-extension's equivalence class and restores the 2-instruction form.
 *  2. §193-C cross-jumping — with plain `return 0;` in both arms of the
 *     ±10 window test, gcc merged the common `slti ; bnez` suffix (-4 ins).
 *     Routing the negative arm through `goto ret0;` (the same idiom the in-TU
 *     neighbour func_8017F1AC uses) splits the two exits and reproduces the
 *     target's bltz / j / beqz .L80181868 layout exactly.
 * Statement order raw[0],raw[1],raw[2],vx,vy,vz is load-bearing: it fixes the
 * $a0/$v1 roles of the 0x6 and 0xE halfwords (sched1 birth order).
 */

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

s32 func_80181828(void *arg0) {
    VEC3L v;
    s16 raw[4];
    s16 buf[4];
    s32 r;
    s32 d;
    s32 h;

    if (aD801270C0_s == 2) {
        return 0;
    }

    h = ((RenderHead *)*(s32 *)((s32)arg0 + 0x20))->unk18.w.unk18.s;
    r = (s16)h >> 7;
    raw[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    raw[1] = CAST_SIGN(u16, (s32)arg0, 0xA);
    raw[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    v.vx = (s16)guess_g_PlayerPosX - raw[0];
    v.vy = 0;
    v.vz = (s16)guess_g_PlayerPosZ - raw[2];

    /* gte SQR on the XZ difference vector (in place) */
    gte_lwc2x3_sqr_swc2x3_c9fc(&v);

    if (r * r <= v.vx + v.vz) {
        return 0;
    }

    d = (s16)guess_g_PlayerPosY - ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s;
    if (d < 0) {
        if (9 < ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s - (s16)guess_g_PlayerPosY) {
            goto ret0;
        }
    } else if (9 < d) {
        return 0;
    }

    VectorNormal(&v, &v);
    buf[0] = v.vx;
    buf[1] = v.vy;
    buf[2] = v.vz;
    guess_SetPlayerHit(1, 0x4014, 0, 0x18, (s32)raw, (s32)buf);
    return 1;
ret0:
    return 0;
}

void func_80181984(void *a0) {
    D_801A62E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801819C0(s32 arg0) {

    s32 p;
    s32 tmp;
    s32 t2, t3, t4, t5;
    s32 rem128;
    s32 signed_rem;
    SVECTOR sv;
    MATRIX m;
    VECTOR v;

    p = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    ((Unkstruct_801819C0 *)p)->head.unk20.s = (s32)&D_801A62DC;
    ((Unkstruct_801819C0 *)p)->head.unk24.b.unk27.u = 0x52;
    ((Unkstruct_801819C0 *)p)->head.unk28.w.unk28.u = 0x2D0;
    ((Unkstruct_801819C0 *)p)->head.unk28.w.unk2A.u = 0x100;

    tmp = rand() % 0x1000 + 0x800;
    ((Unkstruct_801819C0 *)p)->head.unk18.w.unk1A.u = tmp;
    ((Unkstruct_801819C0 *)p)->head.unk18.w.unk18.u = tmp;

    t2 = rand();
    rem128 = t2 % 128;

    t3 = rand();
    if (!(t3 & 1)) {
        signed_rem = -rem128 - 0x300;
    } else {
        signed_rem = rem128 - 0x300;
    }
    sv.vx = signed_rem;

    t4 = rand();
    sv.vy = t4 % 0x1000;

    sv.vz = 0;
    v.vy = 0;
    v.vx = 0;

    t5 = rand();
    v.vz = -0x60000 - ((t5 % 4) << 16);

    RotMatrixZYX((s32)&sv, (s32)&m);
    ApplyMatrixLV((s32)&m, (s32)&v, arg0 + 0x10);

    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0x2D;
    ((Unkstruct_8011DB30 *)arg0)->unk2.u = ((Unkstruct_8011DB30 *)arg0)->unk2.u + 1;
}

void func_80181B10(s32 a0) {
    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_801292C8((u8 *)a0);
        return;
    }
    if (func_80181BB4(a0, (s32)D_800D3918, 0x11) & 0x6000) {
        func_801292C8((u8 *)a0);
        return;
    }
    ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
    if (((Unkstruct_8011DB30 *)a0)->unk1C.s < 0x23) {
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x10000;
    }
}

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_80181BB4
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN

void func_80181D08(void *arg0) {
    struct {
        u16 u06;
        u16 u0A;
        u16 u0E;
        u16 unk16;
        u16 u70;
        u16 zero1A;
        u16 unk1C;
        u16 unk1E;
        s32 unk20;
    } sp;
    s32 var;

    var = (((Unkstruct_801202A0 *)arg0)->unk1C.s)++;
    if ((var % (s32)((Unkstruct_801202A0 *)arg0)->unkFC.s) != 0) {
        return;
    }
    if (((s32 (*)(s32))func_8012BE54)((s32)arg0) <= 0x240000) {
        sp.u06 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        sp.u0A = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        sp.u0E = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        sp.unk16 = 0x1FB;
        sp.u70 = ((Unkstruct_801202A0 *)arg0)->unk70.u;
        sp.zero1A = 0;
        sp.unk1E = ((Unkstruct_801202A0 *)arg0)->unk68->unkC.u;
        sp.unk20 = ((Unkstruct_801202A0 *)arg0)->blkDC.w[0];
        sp.unk1C = 0x7FFF;
        func_8012C51C(&sp, (s32)arg0);
    }
}

s32 func_80181DE4(s32 a0, s32 a1) {
    SVec_80181CDC_80181DE4 pos;
    SVec_80181CDC_80181DE4 out;
    s32 val;
    s16 lvl;
    s32 t;
    s32 arg;

    val = 0x7F;
    lvl = 7;
    arg = a1;
    pos.vx = CAST_SIGN(s16, a0, 0x6);
    pos.vy = CAST_SIGN(s16, a0, 0xA);
    pos.vz = CAST_SIGN(s16, a0, 0xE);
    ((void (*)(void *, void *))guess_WorldToScreenFlag)(&pos, &out);

    t = out.vx;
    if (t < 0) { t = -t; }
    if (t >= 0xC9) { return 0; }

    if (out.vy >= 0 ? out.vy >= 0xA1 : -out.vy >= 0xA1) { return 0; }

    val -= ((((s32 (*)(s32))func_8012BD14)(a0) - 0x1000) * 0x7F) / 0xFF000;
    lvl += out.vx / 0x19;
    if (lvl < 0) { lvl = 0; }
    else if (lvl > 0xF) { lvl = 0xF; }
    guess_RequestSound(arg & 0xFFFF, (u16)(val | ((lvl << 8) | 0x3000)));
    return 1;
}

void func_80181F48(void *a0) {
    D_801ABAB4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181F84(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_80181FCC(a0);
    guess_NextStep((void *)a0);
}

extern s32 func_80012A60(s32 a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80181FCC(s32 a0)
{
    s32 s1;
    s32 s0;

    s1 = a0;
    guess_StartPadVibration(D_80062BF4);
    func_80149020((s32 *)s1);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s1);
    if ((s16)func_80012A60(((Unkstruct_80126B58 *)s1)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_80126B58 *)s1)->unkF4.s) >= 0x401) {
        guess_SetAnimScript((s32 *)s1, (s32)&D_800D5880);
    } else {
        guess_SetAnimScript((s32 *)s1, (s32)&D_800D58AC);
    }
    s0 = 1;
    guess_SetTexAnim(s1, 0x16);
    func_80149020((s32 *)s1);
    guess_SpawnSmallObjectAtOrigin(0x42, s1, 0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0x20, 0, 0, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0, 0, 0x20, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, -0x20, 0, 0, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0, 0, -0x20, s0, 0);
    guess_NextStep((void *)s1);
}

void func_80182120(s32 arg0)
{
    func_80149020(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        func_80182194(arg0);
        func_80159B3C(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D5880) {
            ((void (*)(s32, s32, s32))func_801542DC)(arg0, (s32)D_800D46E4, 0xE);
        }
        func_80165718(arg0);
    }
}

#define SHARED_FN func_80182194
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN

void func_801821D4(void *a0) {
    D_801ABB1C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182210(s32 param_1)
{
    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
    *(s32 *)(param_1 + 0x20) = iVar1;
    func_8001CC3C(iVar1, (s32)D_801ABAC0, 0x270, 0x100);
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x9B;
    CAST_WIDTH(u32, iVar1, 4) = CAST_WIDTH(u32, iVar1, 4) | 0x50000000;
    if (*(s32 *)(param_1 + 0x2C) == 0) {
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x3000;
    }
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0xC0;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0x40;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0x40;
    guess_StartPairSequence(iVar1, param_1 + 0x24, (s32)D_801ABACC);
    *(s32 *)(param_1 + 0x14) = 0xfffc0000;
    func_801823AC(param_1);
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}

void func_801822E8(void *a0)
{
    s32 self;
    s32 obj;

    obj = *(s32 *)(a0 + 0x20);
    if (guess_StepPairSequence(obj, (s32 *)(a0 + 0x24)) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    } else {
        *(s32 *)(a0 + 0x14) += -0x8000;
        *(s32 *)(a0 + 0x8) += *(s32 *)(a0 + 0x14);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u += 0x500;
        if (*(s32 *)(a0 + 0x2C) == 0) {
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u += 0x300;
        } else {
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u += 0x600;
        }
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk26 -= 4;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk24.u = ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk26;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk25.u -= 8;
    }
}


void func_801823AC(s32 arg0)
{
    guess_TransformPosByObjMatrix(((Unkstruct_8011D030 *)arg0)->unk34.val, arg0 + 4);
    if (((Unkstruct_8011D030 *)arg0)->unk2C.val.s == 0) {
        func_800D1FC8(arg0, 5);
    }
}





