#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_039.h"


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
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern u8 D_80126B5C;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D0C48(s32 a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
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

void func_8017CD9C(void *a0) {
    D_80182B38[((Dst *)a0)->unk15]();
}


#include "../shared/ov/func_8017CDD8__ca104e40.h"



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#include "../shared/ov/func_8017CE40__f2216456.h"



#define SHARED_FN func_8017CE80
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEFC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CF1C(void *a0) {
    D_80182B4C[((Dst *)a0)->unk15]();
}




#define SHARED_FN func_8017CF58
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017CFCC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182B58, 0x1000000);
}

void func_8017CFF4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182B64, 0x1000000);
}


void func_8017D01C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D0D4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D0D4((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801A0C88 = D_801269E8;
}

void func_8017D0D4(void *a0) {
    D_80182B78[((Unkstruct_80126948 *)a0)->unk4]();
}




extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017D110(s32 param_1)
{
    SVECTOR sp10;
    SVECTOR sp18;
    u8 t;
    s32 r;
    s32 sh;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0x14) = D_80182BC4[t];
    }
    sp10 = guess_g_CameraFollowPos;

    r = rsin(guess_g_PlayerModelPtr->head.unk10.w.unk12.s);
    if (r < 0) {
        r += 0x7F;
    }
    sp18.vx = sp10.vx - (r >> 7);

    r = rcos(guess_g_PlayerModelPtr->head.unk10.w.unk12.s);
    if (r < 0) {
        r += 0x7F;
    }
    sh = r >> 7;
    sp18.vz = sp10.vz - sh;
    sp18.vy = sp10.vy;

    *(s16 *)(param_1 + 0xA0) = KR_AS(s32, func_8017D484)(&D_80182B7C, &sp10.vx, &sp18.vx);

    if (sp10.vy > 0) {
        sp10.vy = 0;
    }
    if (sp10.vz >= -0x7F) {
        sp10.vz = -0x80;
    }
    if (*(s16 *)(param_1 + 0xA0) >= 0xB81) {
        *(s16 *)(param_1 + 0xA0) = 0xB80;
    }
    if (*(s16 *)(param_1 + 0xA0) < 0x480) {
        *(s16 *)(param_1 + 0xA0) = 0x480;
    }
    D_801A0C88 = func_80012DBC(D_801A0C88, *(s16 *)(param_1 + 0xA0), 4, 1);
    func_8017D2B8(param_1, D_801A0C88, &sp10.vx);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017D2B8(s32 param_1, s32 param_2, s16 *param_3) {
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
    func_8017D930(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


#include "common.h"

#include "../shared/ov/func_8017D484__c0e31b07.h"


/* func_8017D5F4 — ov_SC02_039 / ov_SC02_039_jr_8017BEBC   (46 ins, MATCH)
 *
 * 2D bounding-box reject on the segment (param_1 -> param_2) against the query
 * point param_3 (x at [0], y at [2]), then a GTE cross-product sign test:
 * func_800495EC is the handwritten `mtc2 SXY0/SXY1/SXY2` NCLIP wrapper at
 * 0x800495EC, so each argument is a packed (u16)x | (y << 16) screen point.
 * Returns 1 when the point is on the "reject" side of a bbox edge, 0 when it is
 * outside the span, else the sign of the NCLIP result (~r >> 31 == r >= 0).
 *
 * LOAD-BEARING CONSTRUCTS — do not "clean up" without re-running match_one:
 *  - s16 locals assigned from the s16 loads: store_expr into a PROMOTE_MODE
 *    pseudo emits `lh <temp>` + `addu <var>,<temp>,$zero`; the compares use the
 *    temp, the packing uses the copy. That copy pair is 6 of the 46 insns.
 *  - `(u16)ay << 16` (not `(s32)ay << 16`): the unsigned conversion of a signed
 *    promoted short forces the widening copy for the y terms too; the signed
 *    form lets combine fold it into the sll and loses 3 insns.
 *  - `do { ... } while (0)` around the tail: the loop note bumps loop_depth, so
 *    flow.c's `reg_n_refs += loop_depth` reweights the K2 density priorities.
 *    A bare `{ ... }` block instead permutes $t1..$t4 (11 mismatches).
 *  - the two zero-byte `__asm__` re-ties (cookbook §30 / gcc-2.7.2-map regalloc):
 *    the first makes the pinned $t0/$a3/$v1 conflict with the cx load temp
 *    (pushing it to $t1); the second keeps the ax/bx/cx copies live past their
 *    own `andi` so the mask does not reuse the dying source register.
 *    They emit no instructions; they only move the allocation.
 *  - the $8/$7/$3 pins on la/lb/lc (cookbook §17): local-alloc otherwise hands
 *    the three masks $v0/$v1/$a3 and the whole global assignment shifts down.
 *  - `s32 pad[2]`: dead locals for the target's 0x50 frame (vars=56).
 */

#include "../shared/ov/func_8017D5F4__014cbc20.h"









#include "../shared/ov/func_8017D6AC__703b5fd0.h"

#define SHARED_FN func_8017D764
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN



/* func_8017D76C — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017D7D0((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017D76C(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017D7D0)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017D7D0(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8017DBD0(s0);
    sin_val = func_8017DB14(s0);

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

void func_8017D930(void *a0, void *a1) {
    u16 *r = (u16 *)a0;
    s16 *m = (s16 *)a1;
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8017DBD0(r[0] & 0xFFF);
    sx = func_8017DB14(r[0] & 0xFFF);
    cy = func_8017DBD0(r[1] & 0xFFF);
    sy = func_8017DB14(r[1] & 0xFFF);
    cz = func_8017DBD0(r[2] & 0xFFF);
    sz = func_8017DB14(r[2] & 0xFFF);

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



/* func_8017DB14 — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_80199D38 == D_8019AD38 - 0x1000: gcc folded the `- 0x800`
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


s16 func_8017DB14(u32 a0)
{

    if (a0 < 0x400) {
        return D_8019AD38[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_8019AD38[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_8019AD38[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_8019AD38[0xFFF - a0];
    }
}



/* func_8017DBD0 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_8019AD38); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_8019AD38)[a - 0x400]  ->  base ((s16 *)D_8019AD38)-0x800 = D_8019A538, index a*2
 *   ((s16 *)D_8019AD38)[a - 0xC00]  ->  base ((s16 *)D_8019AD38)-0x1800 = D_80199538, index a*2
 * so no extra externs are needed for D_8019A538 / D_80199538.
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


s32 func_8017DBD0(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_8019AD38)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_8019AD38)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_8019AD38)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_8019AD38)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}


#include "common.h"

extern u16 D_80126CAC;

void func_8017DC7C(s32 a0)
{
    s16 t;
    s16 temp;
    s16 vol;

    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - D_80126CAC;
    if (t < 0) {
        t = -t;
    }

    if (t >= 0x801) {
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.s |= 0x80000000;
    } else {
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.s &= 0x7FFFFFFF;
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u += D_8019B568[CAST_SIGN(s16, a0, 0x70)];
    }

    temp = t - 0x140;
    if (temp < 0) {
        vol = 0x7F;
    } else if (temp >= 0x200) {
        vol = 0;
    } else {
        vol = 0x7F - (temp >> 2);
    }

    if (vol == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            func_8002D59C(4, 0x6DD, ((Unkstruct_801202A0 *)a0)->unk70.u);
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
        }
    } else {
        func_8002D59C(0x6DD, (vol | 0x1000) & 0xFFFF, ((Unkstruct_801202A0 *)a0)->unk70.u);
        ((Unkstruct_801202A0 *)a0)->unk84.s = 1;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_8017DDB0(int param_1)
{

    D_8019B574[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))guess_UpdateActorModelMatrix)(param_1);
    return;
}

void func_8017DE00(a0p)
s32 a0p;
{
    s32 s0;
    s32 s1;
    s32 s2;
    s32 v0;
    s32 v1;
    register s32 a0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
    register s32 a1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
    s32 a2;

    s1 = a0p;
    s0 = 0;
    s2 = (s32)D_8019B538;
    do {
        a0 = s0 << 10;
        v0 = s0 << 1;
        v1 = ((Unkstruct_801202A0 *)s1)->unk70.s;
        s0 = s0 + 1;
        v1 = (v1 << 3) + s2;
        v0 = v0 + v1;
        a1 = *(u16 *)v0;
        a2 = s1;
        a1 = a1 + a0;
        a1 = a1 << 16;
        a0 = 0x199;
        guess_SpawnActor(a0, a1 >> 16, a2);
    } while (s0 < 4);
}


#include "common.h"

/* §183 SIGNATURE-cast-at-call: house style (3240 sites) is the void spelling,
 * called through an (s32(*)(void)) cast.  Adopted to agree with the sibling
 * draft func_8017EA20 landing in the same TU.  Byte-neutral (re-verified). */

void func_8017DE84(void *a0)
{
    void *s0 = a0;
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();

    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        s32 mode = CAST_SIGN(u16, (u8 *)s0, 0x70) & 3;
        s32 v1;
        s32 e;
        s32 argmode;
        s32 callarg0;

        ((Unkstruct_801202A0 *)s0)->unkFE.s = mode;
        v1 = mode;
        __asm__("" : "=r"(v1) : "0"(v1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-fold

        if (v1 == 1)
            goto case1;
        if (v1 >= 2)
            goto check4;
        if (v1 == 0)
            goto case0;
        goto tail;

    check4:
        if (v1 >= 4)
            goto tail;
        goto case23;

    case0:
        func_8001C810(((Unkstruct_801202A0 *)s0)->unk20.p, (s32)D_8019CDBC);
        callarg0 = 0x199;
        e = ((Unkstruct_801202A0 *)s0)->unk20.p;
        argmode = 2;
        goto shared;

    case1:
        func_8001C810(((Unkstruct_801202A0 *)s0)->unk20.p, (s32)D_8019D81C);
        callarg0 = 0x199;
        e = ((Unkstruct_801202A0 *)s0)->unk20.p;
        __asm__("" : "=r"(e) : "0"(e));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-fold
        argmode = 3;

    shared:
        {
            s32 t = CAST_WIDTH(s32, e, 4);
            t |= 0x8040;
            CAST_WIDTH(s32, e, 4) = t;
            guess_SpawnActor(callarg0, argmode, (s32)s0);
        }
        goto tail;

    case23:
        func_8001C2C4(((Unkstruct_801202A0 *)s0)->unk20.p);
        v0 = ((Unkstruct_801202A0 *)s0)->unk64;
        func_8001C1E4(((Unkstruct_801202A0 *)s0)->unk20.p, *(s32 *)(v0 + 0x20));
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0x90;
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_8019B57C | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x4400;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk75 = 4;

    tail:
        v0 = CAST_SIGN(u16, (u8 *)s0, 0x70) & 0xFF0;
        ((Unkstruct_801202A0 *)s0)->extD.kSC02_039_8017DFE8.unk100 = v0;
        e = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = CAST_WIDTH(s32, e, 4) | 0x8000;
        CAST_WIDTH(s32, e, 4) = v0;
        func_8012AD50(s0);
    }
}

void func_8017DFE8(void *a0) {
    D_8019B58C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* ------------------------------------------------------------------------------------------
 * func_8017E024  (ov_SC02_039, TU src/ov_SC02_039/ov_SC02_039_jr_8017BEBC.c)
 *
 * Skeleton twin of the BANKED ov_SC03_112:func_8017EBE4 (sim 0.9627,
 * src/ov_SC03_112/ov_SC03_112_jr_8017C294.c:4189).  Shape copied, symbols re-spelled from
 * THIS target's own .s relocation lines (law 1):
 *   - the lwl/lwr source block is D_8019F93C (not D_801AB984)
 *   - the second-half scalar is a plain `lh D_8019B584` -- NO xori/sltiu row index here,
 *     so no boolean-in-a-local trick is needed
 *   - the `>= -255` guard the twin has is ABSENT; the 0x102 byte test branches directly
 *   - guess_g_PlayerActor / D_80126B5C are identical addresses and this TU declares them with the
 *     same spellings the twin's TU used (lines 55 / 363), so they are adopted verbatim.
 *
 * Struct tags are FUNCTION-UNIQUE (…_8017E024) so this draft pastes into the TU with zero
 * declaration reconciliation (wave law 8).
 * ------------------------------------------------------------------------------------------ */
   /* 32 bytes -- PsyQ MATRIX  */
     /*  8 bytes -- PsyQ SVECTOR */
     /* 16 bytes -- PsyQ VECTOR  */

/* callees -- every name read off the target .s relocation lines (law 1 / 1c) */

/* data -- guess_g_PlayerActor / D_80126B5C adopted VERBATIM from the destination TU (lines 55 / 363);
 * the rest declared in the rawest form and cast at the use site (law 4). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

/* --- GTE inline-asm macros (project-standard spelling) -------------------------------------- */






void func_8017E024(s32 a0)
{
    /* Declaration ORDER is load-bearing: MIPS frames grow upward from
     * STARTING_FRAME_OFFSET == outgoing_args_size (0x10) and expand_decl assigns slots in
     * declaration order, so this list reproduces the target's exact sp offsets
     * (0x20 sv, 0x28 vin, 0x38 vout, 0x48 res, 0x58 m, 0x78 flag; frame 0x90). */
    Vec_8017E024  unused;   /* sp+0x10 -- dead 16-byte slot the target's frame reserves */
    SVec_8017E024 sv;       /* sp+0x20 */
    Vec_8017E024  vin;      /* sp+0x28 */
    Vec_8017E024  vout;     /* sp+0x38 */
    Vec_8017E024  res;      /* sp+0x48 */
    Mtx_8017E024  m;        /* sp+0x58 */
    s32 flag;                      /* sp+0x78 */
    s32 *g;
    s32 owner;

    /* 32-byte aligned block move: 8x lw/sw in two groups of four (MAX_MOVE_REGS == 4).
     * The pseudo holding &m survives as $s1 and is reused for the three uses below. */
    m = *(Mtx_8017E024 *)(((Unkstruct_8017E024 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x34);
    g = &guess_g_PlayerActor;

    if (*(u16 *)(a0 + 0xFE) < 2) {
        /* D_8019F93C is a byte symbol, so this 8-byte struct copy has alignment 2 (< 4) and
         * output_block_move takes the lwl/lwr + swl/swr path, plus the `la` of the constant
         * source address (mips.c:2494 "global or static addresses" case). */
        sv = *(SVec_8017E024 *)D_8019F93C;
        RotMatrixZ(*(s16 *)(a0 + 0x100), &m);
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        gte_ldv0(&sv);
        gte_rtv0tr();
        gte_stlvnl(&vout);
        gte_stflg(&flag);
        *(s16 *)(a0 + 0x6) = vout.a;
        *(s16 *)(a0 + 0xA) = vout.b;
        *(s16 *)(a0 + 0xE) = vout.c;
    } else {
        if (*(u8 *)(a0 + 0x74)) {
            vin.a = aD80126B5C_w;   /* TU declares D_80126B5C as u8 -- cast at the use */
            vin.b = D_80126B60;
            vin.c = D_80126B64;
            func_8012F0BC((s32 *)(*(s32 *)(a0 + 0x20) + 0x34), (s32 *)&vin, (s32 *)&res);
            if (*(u8 *)(a0 + 0x102) == 0) {
                owner = *(s32 *)(a0 + 0x64);
                ((Unkstruct_8017E024 *)owner)->blkDC.f.extC.kSC02_039_8017DDB0.unkE0 += res.a >> 2;
            }
        }
        func_80132784(a0, *(s32 *)(a0 + 0x64), 0);
        if (*(u8 *)(a0 + 0x74)) {
            res.b = (D_8019B584 - 1) << 16;
            func_8012F1A4((s32 *)(*(s32 *)(a0 + 0x20) + 0x34), (s32)&res, (s32 *)&vout);
            g[1] = vout.a;
            g[2] = vout.b;
            g[3] = vout.c;
        }
    }
}


#include "common.h"
void func_8017E25C(s32 a0)
{
    s16 t;
    s32 v1;
    s32 v0;

    t = *(s16 *)(a0 + 0xDE);
    if (t < -2) {
        *(s32 *)(a0 + 0xE0) += 0x20000;
    } else if (t >= 3) {
        *(s32 *)(a0 + 0xE0) -= 0x20000;
    }

    v1 = *(s32 *)(a0 + 0xE0);
    if (v1 < 0) {
        v0 = v1 + 0x8000;
        *(s32 *)(a0 + 0xE0) = v0;
        if (v0 > 0) {
            *(s32 *)(a0 + 0xE0) = 0;
        }
    } else if (v1 > 0) {
        v0 = v1 - 0x8000;
        *(s32 *)(a0 + 0xE0) = v0;
        if (v0 < 0) {
            *(s32 *)(a0 + 0xE0) = 0;
        }
    }

    *(s32 *)(a0 + 0xDC) += *(s32 *)(a0 + 0xE0);
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.s = *(u16 *)(a0 + 0xDE);
}


#include "common.h"

s32 func_8017E2F4(s32 a0, s32 a1) {
    Vec4h_8017E2F4 p1;
    Vec4h_8017E2F4 p2;
    s32 p2addr;
    s16 avg;

    p2addr = (s32)&p2;
    p1.vx = p2.vx = CAST_SIGN(u16, a1, 0x4);
    p1.vy = p2.vy = ((Unkstruct_80135EB0 *)a1)->unk8.u - 0x10;
    p1.vz = ((Unkstruct_80135EB0 *)a1)->unkC.u;
    p2.vz = ((Unkstruct_80135EB0 *)a1)->unkE.u;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    avg = (((Unkstruct_80135EB0 *)a1)->unk4.s + ((Unkstruct_80135EB0 *)a1)->unk6.s) >> 1;
    p1.vx = p2.vx = avg;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = (((Unkstruct_80135EB0 *)a1)->unk4.s + avg) >> 1;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = (((Unkstruct_80135EB0 *)a1)->unk6.s + avg) >> 1;
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }

    p1.vx = p2.vx = CAST_SIGN(u16, a1, 0x6);
    if (func_8012DEB8(a0, (s32)&p1, p2addr)) {
        return 1;
    }
    return 0;
}


#include "common.h"

/* --- callees (spelled from asm/ov_SC02_039/nonmatchings/.../func_8017E428.s;
 *      guess_AllocModelObject/CAE4/C810/AD50 reuse the verbatim decls from the
 *      func_8017DE84 block above) --- */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* --- data (raw forms, cast at use site — law 4) --- */

void func_8017E428(s32 param_1) {
    s32 obj;
    s32 obj2;

    /* §194-F: separate statements keep ONE pseudo in $v0 all the way down to
     * the func_8001C810 argument copy (`addu $a0,$v0,$zero` in the jal slot). */
    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    func_8001C810(obj, (s32)&D_8019CA6C);
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) | 0x8040;
    /* the store killed the base (§193-E): this statement reloads 0x20($s1) */
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x28) = 0x1800180;

    obj2 = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj2 != 0) {
        guess_InitModelObject(obj2, (s32)&D_8019DEE0);
        *(u16 *)(obj2 + 8)   = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        *(u16 *)(obj2 + 0xA) = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0xC0;
        *(u16 *)(obj2 + 0xC) = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0xB0;
    }

    func_8017DE00(param_1);
    func_8012AD50((void *)param_1);
}

extern u16 D_80126CAC;

void func_8017E500(s32 a0)
{
    s16 t;

    if (*(u16 *)(a0 + 0xFE) < 2) {
        t = *(u16 *)(a0 + 6) - D_80126CAC;
        if (t < 0)
            t = -t;
        if (t >= 0x801) {
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.s |= 0x80000000;
        } else {
            func_8017E25C(a0);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.s &= 0x7FFFFFFF;
            func_8017E024(a0);
        }
    } else if (*(s32 *)(((Unkstruct_8017E024 *)*(s32 *)(a0 + 0x64))->unk20.p + 4) < 0) {
        *(s16 *)(a0 + 0x5C) = 0;
    } else {
        *(u16 *)(a0 + 0x5C) |= 0x4400;
        func_8017E024(a0);
        if (*(s16 *)(a0 + 0xFE) == 3 && func_8017E2F4(a0, (s32)D_8019B57C)) {
            D_80126B96 = 0x4007;
            D_80126B98 = 0x20;
        }
        *(u8 *)(a0 + 0x102) = *(u8 *)(a0 + 0x74);
    }
}


#include "common.h"

void func_8017E640(void *a0) {
    s32 v1;
    u8 a1;
    u8 t;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        func_8017E794(a0);
    }

    if (guess_TickWaitTimer((s32)a0)) {
        v1 = D_8019B594[((Unkstruct_801202A0 *)a0)->unkFE.s * 2];
        if (v1 == 0xFF) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        }

        a1 = D_8019B594[((Unkstruct_801202A0 *)a0)->unkFE.s * 2];

        if (a1 & 4) {
            t = rand() & 1;
            if (t) {
                a1 = t | 0x40;
            } else {
                a1 = t | 0x80;
            }
        }

        v1 = D_8019B595[((Unkstruct_801202A0 *)a0)->unkFE.s * 2];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;

        if ((u16)(CAST_SIGN(u16, (s32)a0, 0x100) + 0xFF) < 0x1FF) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_039_8017E758.unkE0 < 0x150) {
                guess_SpawnActor(0x1A9, a1, (s32)a0);
            }
        }

        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, (s32)a0, 0xFE) + 1;
    }
}

void func_8017E758(void *a0) {
    D_8019B5A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E794(void *a0)
{
    s32 i;
    u8 *p;
    u8 *best;
    s16 min_abs;
    s16 best_val;
    u16 counter;

    min_abs = 0x7FFF;
    best_val = 0x7FFF;
    best = 0;
    p = guess_g_ObjectTable;

    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1A8) {
            s16 absdelta;

            func_8017E910(p);
            absdelta = ((Unkstruct_801202A0 *)p)->extD.kSC02_039_8017E794.unk100;
            if (absdelta < 0) {
                absdelta = -absdelta;
            }
            if (min_abs > absdelta) {
                best_val = CAST_SIGN(u16, p, 0x100);
                min_abs = absdelta;
                best = p;
            }
        }
        p += 0x10C;
    }

    counter = CAST_SIGN(u16, (u8 *)a0, 0x84);
    counter = counter + 1;
    ((Unkstruct_801202A0 *)a0)->unk84.s = counter;

    if (min_abs < 0xA0) {
        if (((Unkstruct_801202A0 *)best)->blkDC.f.extC.kSC02_039_8017E794.unkE0 < 0x150) {
            if ((counter & 3) == 0) {
                s32 quotient;
                s32 qc;
                s32 pan;

                quotient = (best_val + 0xA0) / 20;
                pan = 0x7F - (min_abs >> 1);
                qc = (quotient << 8) | 0x3000;
                guess_RequestSound(0x6DA, (pan | qc) & 0xFFFF);
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_039_8017E758.unk102 = 1;
                return;
            } else {
                return;
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_039_8017E758.unk102 == 1) {
        guess_RequestSound(4, 0x6DA);
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_039_8017E758.unk102 = 0;
    }
}


#include "common.h"

/* §193-A banked twin: ov_SC03_024:func_80186C20 (sim 0.7188) establishes the
 * `m = D_800AE620;` Blk20 (8-word) struct-copy idiom for this exact symbol,
 * RotMatrixY's angle arg read as `*(s16*)(*(s32*)((s32)a0+0x20)+0x12)`, and
 * the m.w[5]/w[6]/w[7] overwrite-with-s16-fields-from-a0 pattern (this
 * target uses offsets 0x6/0xA/0xE instead of the twin's 0xFE/0xA/0x100, but
 * the structural order w5,w6,w7 matches exactly). SetRotMatrix,
 * SetTransMatrix and RotTransSV are already declared file-scope in this TU
 * (~L2656-2658) and are reused verbatim (law 2).
 *
 * Beyond the twin's tail (which stops after one RotTransSV call), this
 * target adds a RotTransPers projection step. The `struct { s32 flag;
 * u16 xy[2]; s32 sp1c; } out;` field ORDER (not the RotTransPers call-arg
 * order) is what reproduces the target's sp+0x38/0x3C/0x40 layout -- this
 * mirrors src/ov_SC03_099/ov_SC03_099_jr_8016AB6C.c:2081's
 * `struct { s16 xy[2]; s32 sp1c; s32 flag; } out;` + `RotTransPers((s32)
 * input, (s32)out.xy, &out.sp1c, &out.flag)` sibling almost verbatim,
 * just with the struct's declared field order permuted to match this
 * target's sp offsets (flag before xy before sp1c). The tail is a
 * store-then-conditional-clamp: `bgez flag` skips a delay-slot store that
 * already landed unconditionally, so the natural C is "always store,
 * then override on flag<0" -- not an if/else.
 */


void func_8017E910(void *a0)
{
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

    u16 input[3];
    Mat32_8017E910 m;
    s32 flag;
    s32 sxy;
    s32 p;

    m = D_800AE620;

    m.t[0] = CAST_SIGN(s16, (s32)a0, 0x6);
    m.t[1] = CAST_SIGN(s16, (s32)a0, 0xA);
    m.t[2] = CAST_SIGN(s16, (s32)a0, 0xE);

    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), &m);

    SetRotMatrix(&m);
    SetTransMatrix(&m);

    RotTransSV(&D_8019B5AC, input, &flag);

    func_8012E32C();

    do { ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_039_8017E910.unkE0 = RotTransPers((s32)input, (s32)&sxy, &p, &flag); } while (0);  // !FAKE: do-while — scheduling barrier: keeps the sxy/flag stack loads after the unkE0 store (the Out_8017E910 struct reads did; T21.c21 permuter)

    {
        u16 xy0 = sxy;
        s32 flagval = flag;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_039_8017E910.unk100 = xy0;
        if (flagval < 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_039_8017E910.unk100 = -0x3E7;
        }
    }
}


#include "common.h"

/* --- callees (spelled from asm/ov_SC02_039/nonmatchings/.../func_8017EA20.s) --- */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* --- data (raw forms, cast at use site — law 4) --- */

void func_8017EA20(s32 param_1) {
    s32 obj;
    s32 n;

    /* §194-F: the COMBINED `*p = obj = f()` form is a store_expr pseudo SPLITTER and
     * costs an extra `move $a0,$v0` in bb0.  Separate statements keep ONE pseudo in
     * $v0 all the way down to the guess_InitModelObject argument copy. */
    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(obj, (s32)&D_8019E298);

    n = CAST_SIGN(u16, param_1, 0x70) & 0xF;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102 = n;
    if (n != 0) {
        /* §186c: block-local => local_alloc owns it => the rand result stays in $v0 */
        s32 r = rand() & 0xFF;
        s32 h = D_8019B5C0[((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102][0];
        s32 o;
        /* first CSE interval: read+write of 0x2C shares one base load */
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        /* the store killed the base (§193-E); second interval is named */
        o = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(s16, o, 0x1C) = h + r;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk1A.u = h + r;
        ((Unkstruct_8001C9D0 *)o)->head.unk18.w.unk18.u = h + r;
    }

    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x18000;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk100 = 0x1000 / D_8019B5E6[((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102][0];

    {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x18);
        /* branch sense: target jumps to the (0x1400-t)>>4 arm, so THAT is the else */
        if (t >= 0x1000) {
            ((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk100 = 0x40;
        } else {
            ((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk100 = (0x1400 - t) >> 4;
        }
    }

    /* branch sense: target `beq` jumps to the (rand&1) arm, so THAT is the else */
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102 != 2) {
        s32 r = rand() & 0xFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            CAST_NONSTRUCT(u16, ((Unkstruct_801202A0 *)param_1)->unk64->unk20.p, 0x12) + r - 0x80;
    } else {
        s32 r = rand() & 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            CAST_NONSTRUCT(u16, ((Unkstruct_801202A0 *)param_1)->unk64->unk20.p, 0x12) + r * 0x1C0 - 0xE0;
    }

    guess_UpdateActorModelMatrix(param_1);
    ApplyMatrixLV(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34,
                  (s32)D_8019B5B4[((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102],
                  param_1 + 0x10);

    {
        s32 r = rand();
        ((Unkstruct_801202A0 *)param_1)->unk58.s = ((u32)D_8019B624 | 0x20000000) | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC000;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - (r & 0x1F);
    }
    func_8012AD50((void *)param_1);
}


#include "common.h"

/* func_8017EC34 (ov_SC02_039, 154 ins) — byte-MATCH.
 *
 * Levers that closed it (all four were the residual, in order of discovery):
 *
 *  1. §194-H in-place `v &= K`: the guard is `if (v1 != 0) { v1 &= 0x2000; ... }`,
 *     NOT `if (v1 & 0x2000)`. The in-place AND reuses v1's hard reg and is the
 *     only form dbr will speculate into the guard's delay slot
 *     (`beqz $v1,.L8017EE68 / andi $v1,$v1,0x2000`); the out-of-place form lands
 *     in a fresh reg, dbr emits a nop, and everything after shifts by one.
 *
 *  2. §3-T2 statement order at `p`: the LONG dependency chain (`p->0xA +=
 *     D_8019B5E6[..]`) must come FIRST in the source, before the 1-cycle
 *     `p->0x34 = s1 + 1`. sched1 is free to swap the two `sh`s (distinct
 *     constant offsets off one base => no memref conflict), and putting the
 *     long chain first is what (a) gives the `beqz $a1` a genuine nop delay
 *     slot — dbr will not speculate the leading `lh` because `may_trap_p` is
 *     true for a MEM — and (b) frees $a0 for the table value so the load-use
 *     nop before `addu $v1,$v1,$a0` disappears.
 *
 *  3. The range test must live in HImode: `q` is declared `u16` and tested as
 *     `q >= 0x2F && q < 0x80` (fold => `(u16)(q - 0x2F) < 0x51`), which emits
 *     addiu/andi/sltiu. With `s32 q` and an explicit `(u16)` cast gcc PROVES
 *     the mask redundant from q's derivable range (q = 0x7F +/- (s16 x >> 1))
 *     and drops the `andi` — a real -1 length drift, not a schedule.
 *
 *  4. The second argument is built INLINE in the call, not in a preceding
 *     `u16 code = ...;` statement. As a separate statement its sll/ori/or
 *     chain outranks the `move $a0,$s1` in sched priority and steals the
 *     `beqz` delay slot; inlined, expand_call emits the $a0 copy first and
 *     dbr takes it for the slot. (The `(u16)` cast, not `& 0xFFFF`, keeps the
 *     truncation to the single `andi $a1` that fills the jal delay slot.)
 */

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* field ORDER (not the call-arg order) reproduces sp+0x18/0x1C/0x20, exactly
 * as in the func_8017E910 sibling two definitions up in this TU. */

void func_8017EC34(s32 param_1)
{
    s32 v1;
    s32 s1;

    if (((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102 == 0) {
        v1 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)D_8019B5E4);
    } else {
        v1 = ((s32 (*)(s32, s32))func_8012CC40)(
                 param_1, (s32)&D_8019B5E4[((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102 * 8]);
    }

    if (CAST_SIGN(s16, param_1, 0xA) >= -0x200) {
        guess_FreeActor((void *)param_1);
        return;
    }

    if (v1 != 0) {
        v1 &= 0x2000;                                   /* lever 1 */
        s1 = D_8019B5EA[((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102][0];

        if (v1 != 0) {
            *(s16 *)(param_1 + 0x16) = -*(u16 *)(param_1 + 0x16);
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFE.s = ((Unkstruct_801202A0 *)param_1)->unkFE.s + 1;
                *(s16 *)(param_1 + 0x16) = *(u16 *)(param_1 + 0x16) - 8;
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
            *(s16 *)(param_1 + 0x16) = -4;
            if (((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102 < 2) {
                if ((rand() & 0x7FFF) < (s16)s1) {
                    guess_SpawnActor(0x1A9, 2, param_1);
                }
            }
        }

        if (s1 != 0) {
            Unkstruct_8011DB30 *p = func_80132EF4(param_1, 0x22);
            if (p != 0) {
                /* lever 2: long chain first; sched1 restores the 0x34/0xA
                 * store order on its own. */
                p->unk8.i.hi.s = p->unk8.i.hi.u +
                    *(u16 *)&D_8019B5E6[((Unkstruct_801202A0 *)param_1)->extD.kSC02_039_8017EE9C.unk102][0];
                p->unk34.i.lo.s = s1 + 1;
            }
        }

        s1 = (CAST_SIGN(u16, param_1, 0x70) & 0x80) ? 0x6DC : 0;
        if (CAST_SIGN(u16, param_1, 0x70) & 0x40) {
            s1 = 0x6DB;
        }

        if (s1 != 0) {
            u16 input[3];
            Out_8017EC34 out;
            s16 x;
            s32 r;
            u16 q;                                      /* lever 3 */

            input[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            input[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
            input[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;

            func_8012E32C();
            RotTransPers((s32)input, (s32)out.xy, &out.sp1c, &out.flag);

            x = out.xy[0];
            r = (x + 0xA0) / 20;
            if (x < 0) {
                q = (x >> 1) + 0x7F;
            } else {
                q = 0x7F - (x >> 1);
            }
            if ((u16)r < 0x10 && q >= 0x2F && q < 0x80) {
                /* lever 4: the arg word is built INLINE, and truncated with a
                 * (u16) cast rather than `& 0xFFFF`. */
                guess_RequestSound(s1, (u16)(((r << 8) | 0x3000) | q));
            }
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x100);
    func_8017EED8(param_1);
}

void func_8017EE9C(void *a0) {
    D_8019B634[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017EED8(s32 a0in) {
    s32 param_1;
    s32 s1;

    param_1 = a0in;
    do { s1 = D_8019B618[*(s16 *)(param_1 + 0x102)]; } while (0);
    if (s1 != 0) {
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        if (func_8017EF5C(param_1, s1) != 0) {
            D_80126B96 = ((Vec3s *)s1)->z;
            D_80126B98 = CAST_ALIAS(s16, s1, 6);
        }
    }
}


#include "common.h"
#include "../shared/engine_prelude.h"

/* func_8012DEB8: shared engine-core collision-probe routine, verified sig at
 * src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:3492 (also used TU:375,6408,6479). */

/* a1 is a "hit-list" record: u16 count @0x0, u16 half-width @0x2, u16
 * arr[count] @0x8 (fields @0x4/@0x6 exist per the caller in
 * asm/ov_SC02_039/nonmatchings/ov_SC02_039_jr_8017BEBC/func_8017EED8.s but
 * are untouched here, so left un-named / raw-offset). */
s32 func_8017EF5C(s32 a0, s32 a1) {
    s16 half;
    V4_8017FAC0_8017D708 p1;
    V4_8017FAC0_8017D708 p2;
    s32 i, j;
    s32 val;

    half = (u16)((Vec3s *)a1)->y >> 1;
    p2.vx = half;
    p1.vx = -half;

    for (i = 0; i < (u16)((Vec3s *)a1)->x; i++) {
        val = *(u16 *)(a1 + 0x8 + i * 2);
        p2.vy = val;
        p1.vy = val;
        for (j = 0; j < (u16)((Vec3s *)a1)->x; j++) {
            val = *(u16 *)(a1 + 0x8 + j * 2);
            p2.vz = val;
            p1.vz = val;
            if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}


#include "common.h"

void func_8017F050(void *a0)
{
    void *s0;
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s32 p;
    s0 = a0;

    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        s32 t;

        func_8001C2C4(v0);
        t = ((Unkstruct_801202A0 *)s0)->unkFC.s;
        p = (s32)s0 + 0;
        *(s16 *)(p + 0xFE) = 0;
        *(s16 *)(p + 0x102) = 0;
        *(s32 *)(p + 0x1C) = t;
        func_8012AD50((void *)p);
    }
}





