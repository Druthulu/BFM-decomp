#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_104.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017CA80 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017CA80__t67f11bf2.h"


#include "common.h"
#include "../shared/engine_types.h"

/* ===========================================================================
 * func_8017D960 -- 3,338 ins, ov_SC03_090 (behemoth #2).   *** MATCHED ***
 *
 * STATUS (2026-07-25, session 20, gcc-2.7.2 pinned triple):
 *   python3 tools/match_one.py func_8017D960 --c <this file> \
 *     --asm-subdir asm/ov_SC03_090/nonmatchings/ov_SC03_090_jr_8017CA80
 *   -> MATCH (3338 ins)          symcheck -> SYMS-OK, 21 symbols agree
 *   b3_align: register-MASKED 3338/3338 = 100.0%, register-KEPT 3338/3338 = 100.0%
 *   PIN-FREE (the five `register __asm__` pins of the b2 draft are GONE).
 *   match_one is the CANDIDATE gate; the whole-binary SHA1 rebuild (G3/P9) is the
 *   arbiter and has NOT been run here (the task forbade touching the build tree).
 *
 * WHAT IT IS (decoded in s18, unchanged):
 *   The *3-point volumetric-light* variant of func_8017CA80 (952 ins, MATCHED,
 *   same TU, immediately preceding it in the binary).  Identical skeleton:
 *   same 3-call prologue (func_800491EC / func_800547D8 / func_80052E38),
 *   same Part[] outer loop (stride 0x14) with the 8-corner AABB rtpt/rtpt+
 *   rtps/rtps + otz + screen-bbox reject, same Prim[] inner loop (stride 0xC)
 *   with rtpt/stflg/nclip/stopz, same OT insertion, same `D_800A5E60 = pkt`.
 *
 *   Differences vs func_8017CA80:
 *     - only prim codes 2,3 (quad) and 6,7 (tri) are drawn; 0,1,4,5 are dropped
 *       (the untextured F3/F4 cases of the sibling).
 *     - screen Y clip is -0x6E..0x6F (not -0x78..0x79).
 *     - no `code&1 ? +0x200` OT bias.
 *     - THE ADDED WORK: 3 axis-aligned "light boxes" read out of engData_801A57C0 /
 *       engData_801C6814 / engData_801C6830 ({s32 enable; u16 cx,cy,cz; s32 range}).  Per
 *       prim, each vertex is range-tested against all 3 boxes (OR-accumulated
 *       into 3 flags); then per vertex a 0..0x80 attenuation is computed per
 *       active box as a separable per-axis linear falloff over the outer 0x80
 *       of the range (axes visited x, z, y), the three summed and clamped to
 *       0x80, and the result becomes a grey gouraud vertex colour.
 *     - lit  -> POLY_GT3 (0x28, OT 0x9000000, GPU 0x34) / POLY_GT4 (0x34, OT
 *       0xC000000, GPU 0x3C)
 *       unlit -> POLY_FT3 (0x20, OT 0x7000000) / POLY_FT4 (0x28, OT 0x9000000)
 *       with rgbc = tp[0] & 0xFF000000 (i.e. black).
 *
 * Frame: 0x320 = 0x00 args | 0x10 tmpxy[4] | 0x20 box[8] | 0x60 sxy[8] |
 *   0xA0 mtx | 0xC0 g{otz,flag,opz,sz0..sz3} | 0xE0..0x2F7 spill slots |
 *   0x2F8..0x31F saved regs (s0-s7, fp, ra).
 *
 * ---------------------------------------------------------------------------
 * THE NINE LEVERS THAT TOOK b2 (3334 ins / 1806 mismatched) TO MATCH.
 * Every one is individually NECESSARY -- drop-one ablation measured, see
 * scratch:giants/s19_d960_report.md.  Eight of the nine are ALLOCNO-CLASS or
 * VARIABLE-REUSE levers (cookbook Sec.76); none is reachable by the permuter.
 *
 * L1  `u32 *otp;` DECLARED PER EMIT ARM (all four), not at function scope.
 *     3334 -> 3338 ins: THIS ALONE FIXED THE ENTIRE -4 LENGTH DRIFT.
 *     WHY: at function scope otp has 4 deaths, so local-alloc.c:472
 *     (REG_BASIC_BLOCK >= 0 && REG_N_DEATHS == 1) refuses it -> global allocno
 *     -> combine_regs (local-alloc.c:1825) cannot tie the (g.opz>>2)<<2 chain
 *     into it, otp squats in $a2, and (global.c:668-671) that hard-reg mark
 *     pushes the per-tail 0xFFFFFF constant OFF $a1 and into $a0 -- where it is
 *     free early enough to be hoisted into the FIRST tp[] load-delay slot.
 *     The target instead materialises 0xFFFFFF in $a1 only AFTER tp ($a1) dies,
 *     so its first load-delay slot stays a real `nop`.  4 emit tails x 1 nop
 *     = the whole -4.  (The prior "one fold OR-chain error left" reading of the
 *     -4 was wrong: the drift was never in the colour chain.)
 * L2  NO REGISTER PINS.  The five b2 pins ($25/$17/$19/$20/$21 on r1/r2/r0lo/
 *     r1lo/r2lo) are removed; gcc reproduces the target light-box allocation on
 *     its own once L1..L9 are in place.  (A pin is a PREFERENCE, not a
 *     reservation -- cookbook Sec.72.)
 * L3  `u32 vw, vzw;` -- DEDICATED vertex-word temps instead of reusing w/wz.
 *     w/wz are also the prim-word and part->zz temps; reusing them inflates
 *     their allocno_compare ref count (global.c:594, refs counted x loop depth
 *     = x3 here) so they outrank the scratch pool and the vertex word lands in
 *     $a1/$a0 instead of the target's $v0/$a1.  106 vs 190 mismatched.
 * L4  RC-15 ZERO-BYTE REF DIAL on `mny`, first statement inside the TRI cull
 *     block.  Same lever as func_8017F510 L4: `mny` is defined FIRST but has the
 *     LONGER live range, so allocno_compare ranks `my` above it and `my` takes
 *     the lower $a2; the dial adds reg_n_refs += 3 (loop depth 3) to `mny` and
 *     flips the grant to the target's mny->$a2 / my->$a3.  Emits only
 *     #APP/#NO_APP.  Placement is load-bearing (Sec.RC-11): at a cull-block head
 *     it is byte-free; inside the box-build statement stream it costs +9.
 *     67 vs 106 mismatched; in BOTH cull blocks it is 70 (worse) -- tri only.
 * L5  `base = guess_g_RenderWork;` HOISTED TO THE FIRST STATEMENT of the function
 *     (before the three calls), as in the matched sibling func_8017F510.
 *     Makes the address a call-crossing allocno -> callee-saved $s0 (target)
 *     instead of $v1, and fixes the D_800A6610 / `sw $s7` emission order.
 * L6  `f2 = 0; f1 = 0; f0 = 0;` -- the three box flags cleared in REVERSE
 *     source order (2 x 2 ins: $s2/$t6 init order).
 * L7  `u32 cb;` -- ONE shared "colour base" holding BOTH the poly tag constant
 *     in the lit arms (`cb = 0x34000000` / `0x3C000000`) AND `tp[0]&0xFF000000`
 *     in the unlit arms; the lit chain is `rgbw = (c | cb) | (c<<8) | (c<<16)`.
 *     TWO separate effects:
 *       (a) STRUCTURE.  With a literal tag, gcc-2.7.2 `fold`'s associate: block
 *           (fold-const.c, split_tree) hoists the constant OUT of the first
 *           `|`: `(c|K)|(c<<8)|(c<<16)` is rewritten to `c | ((c<<8)|K) |
 *           (c<<16)` -- 5 ins in the wrong operand shape, at all 7 sites, in
 *           EVERY parenthesisation tried (7 measured, see report).  A VARIABLE
 *           tag is opaque to fold, so the target's `or acc,c,cb / sll t,c,8 /
 *           or / sll t,c,16 / or` falls out.
 *       (b) ALLOCATION.  cb also carrying the unlit rgbc raises its ref count
 *           enough to take $a0 there (`and $a0,$v0,$a2`), which the target has
 *           and a dedicated single-purpose temp never gets.
 * L8  `u32 rgbw;` -- ONE shared function-scope temp for the lit rgb word,
 *     written then stored.  Routing the result through a MULTI-death variable
 *     stops local-alloc tying the whole chain into one high-priority qty
 *     (qty_compare, local-alloc.c:1579: floor_log2(refs)*refs/(death-birth) =
 *     2*6/5 = 24000 for the tied chain vs 20000 for each `sll` temp), so the
 *     temp is granted first and takes $v0, leaving the accumulator $v1 -- the
 *     target's assignment.  33 vs 54 mismatched.  (Same lever as f510 L3.)
 * L9  `s32 za, zb;` DECLARED PER CASE (inside both innermost cull blocks), as
 *     in the matched sibling func_8017CA80.  Last 8 ins: it flips the quad
 *     z-max grant from za->$v1 / sz1-temp->$a0 to the target's za->$a0 /
 *     sz1-temp->$v1.  8 -> 0.
 *
 * TEMPLATES TO (all 3,338 ins, identical global-symbol shape; only the three
 * light-descriptor symbols change):
 *   func_8017D960 @ ov_SC03_089, ov_SC03_104
 *   func_8017E778 @ ov_SC03_091 (D_801D25B8 / D_801D25D4 / D_801D25F0)
 *   func_8017CD9C @ ov_SC03_102 (D_801B9B00 / D_801B9B1C / D_801B9B38)
 * =========================================================================== */













/* ---- the two gouraud-textured packet layouts this function emits ---------- */
                                      /* 0x28 */

                                      /* 0x34 */

/* ---- the three light-volume descriptors ---------------------------------- */
extern s32 engData_801A57CC;

/* ---- the box-containment test for one vertex against one light box ------- */
#define BOXTEST(F, X, Y, Z, LX, HX, LY, HY, LZ, HZ) \
    if ((LX) < (X) && (X) < (HX) && (LY) < (Y) && (Y) < (HY) && (LZ) < (Z) && (Z) < (HZ)) F = 1

/* ---- the separable per-axis falloff, visited in x, z, y order ------------ */
#define ATTEN(A, F, X, Y, Z, CX, CY, CZ, R, RLO)                \
    A = 0;                                                      \
    if (F) {                                                    \
        d = (X) - (CX);   if (d < 0) d = (CX) - (X);            \
        if (d < (R)) { A = 0x80; if (d >= (RLO)) A = (R) - d; } \
        d = (Z) - (CZ);   if (d < 0) d = (CZ) - (Z);            \
        if ((R) < d) A = 0;                                     \
        else if ((RLO) < d) A = (A * ((R) - d)) >> 7;           \
        d = (Y) - (CY);   if (d < 0) d = (CY) - (Y);            \
        if ((R) < d) A = 0;                                     \
        else if ((RLO) < d) A = (A * ((R) - d)) >> 7;           \
    }

#define CLAMP80(C, A0, A1, A2)  C = (A0) + (A1) + (A2); if ((C) > 0x80) C = 0x80

void func_8017D960(s32 arg0)
{

    extern u8 *D_800A5E60;

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 j;
    u32 i;
    u8 *vd;
    u32 ot;
    u8 *pkt;
    s16 x3, z3, y3;
    Prim_SC03_104_8017D960 *prim;
    u32 nprim;
    u8 *vtx;
    s32 nparts;
    Part *part;
    s16 lo0x, hi0x, lo0y, hi0y, lo0z, hi0z;
    s16 lo1x, hi1x, lo1y, hi1y, lo1z, hi1z;
    s16 lo2x, hi2x, lo2y, hi2y, lo2z, hi2z;
    s16 cx0, cy0, cz0, cx1, cy1, cz1, cx2, cy2, cz2;
    s16 r0;
    s16 r1;
    s16 r2;
    s16 r0lo;
    s16 r1lo;
    s16 r2lo;
    u8 *va, *vb, *vc;
    u32 w; s32 code;
    u32 vw, vzw;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;
    u8 *base;
    s32 f0, f1, f2;
    s16 x0, y0, z0, x1, y1, z1, x2, y2, z2;
    s32 a0v, a1v, a2v;
    s32 d;
    s32 c0, c1, c2, c3;
    u32 *tp;
    u32 uvw;
    u32 cb;
    u32 rgbw;

    base = ((u8 *)guess_g_RenderWork);
    lim = func_800491EC() + ((Unkstruct_8017D960_3 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    r2lo = 0;
    r1lo = 0;
    r0lo = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0;

    if (engData_801A57C0[0].f0) {
        cx0 = engData_801A57C4;
        cy0 = engData_801A57C6;
        r0lo = engData_801A57CC - 0x80;
        r0 = engData_801A57CC;
        cz0 = engData_801A57C8;
    } else {
        cz0 = 0x6000;
        cy0 = 0x6000;
        cx0 = 0x6000;
    }
    if (engData_801C6814) {
        cx1 = engData_801C6818;
        cy1 = engData_801C681A;
        r1 = engData_801C6820;
        r1lo = engData_801C6820 - 0x80;
        cz1 = engData_801C681C;
    } else {
        cz1 = 0x6000;
        cy1 = 0x6000;
        cx1 = 0x6000;
    }
    if (engData_801C6830) {
        cx2 = engData_801C6834;
        cy2 = engData_801C6836;
        r2 = engData_801C683C;
        r2lo = engData_801C683C - 0x80;
        cz2 = engData_801C6838;
    } else {
        cz2 = 0x6000;
        cy2 = 0x6000;
        cx2 = 0x6000;
    }

    lo0x = cx0 - r0;  hi0x = cx0 + r0;
    lo0y = cy0 - r0;  hi0y = cy0 + r0;
    lo0z = cz0 - r0;  hi0z = cz0 + r0;
    lo1x = cx1 - r1;  hi1x = cx1 + r1;
    lo1y = cy1 - r1;  hi1y = cy1 + r1;
    lo1z = cz1 - r1;  hi1z = cz1 + r1;
    lo2x = cx2 - r2;  hi2x = cx2 + r2;
    lo2y = cy2 - r2;  hi2y = cy2 + r2;
    lo2z = cz2 - r2;  hi2z = cz2 + r2;

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017D960_6 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017D960_3 *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(((Unkstruct_8012956C *)base)->unkA3D2) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[7].vx = mx; box[7].vy = my;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
            t32 = sxy[2].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    nprim = part->nprim;
                    prim = (Prim_SC03_104_8017D960 *)part->unk10.v0.prim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        gte_ldv3(va, vb, vc);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    /* ---------------- TRI (FT3 / GT3) ---------------- */
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (tmpxy[0].vx > tmpxy[1].vx) { mx = tmpxy[0].vx; mn = tmpxy[1].vx; }
                                    else { mn = tmpxy[0].vx; mx = tmpxy[1].vx; }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (tmpxy[0].vy > tmpxy[1].vy) { my = tmpxy[0].vy; mny = tmpxy[1].vy; }
                                        else { mny = tmpxy[0].vy; my = tmpxy[1].vy; }
                                        if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                        else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za, zb;
                                            if (g.sz0 > g.sz1) { za = g.sz0; if (za < g.sz2) za = g.sz2; }
                                            else { za = g.sz1; if (za < g.sz2) za = g.sz2; }
                                            g.opz = za;

                                            f2 = 0; f1 = 0; f0 = 0;

                                            vw = *(u32 *)va;
                                            vzw = *(u32 *)(va + 4);
                                            x0 = vw; y0 = vw >> 16; z0 = vzw;
                                            BOXTEST(f0, x0, y0, z0, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                            BOXTEST(f1, x0, y0, z0, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                            BOXTEST(f2, x0, y0, z0, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                            vw = *(u32 *)vb;
                                            vzw = *(u32 *)(vb + 4);
                                            x1 = vw; y1 = vw >> 16; z1 = vzw;
                                            BOXTEST(f0, x1, y1, z1, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                            BOXTEST(f1, x1, y1, z1, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                            BOXTEST(f2, x1, y1, z1, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                            vw = *(u32 *)vc;
                                            vzw = *(u32 *)(vc + 4);
                                            x2 = vw; y2 = vw >> 16; z2 = vzw;
                                            BOXTEST(f0, x2, y2, z2, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                            BOXTEST(f1, x2, y2, z2, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                            BOXTEST(f2, x2, y2, z2, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);

                                            if (f0 | f1 | f2) {
                                            u32 *otp;
                                                ATTEN(a0v, f0, x0, y0, z0, cx0, cy0, cz0, r0, r0lo);
                                                ATTEN(a1v, f1, x0, y0, z0, cx1, cy1, cz1, r1, r1lo);
                                                ATTEN(a2v, f2, x0, y0, z0, cx2, cy2, cz2, r2, r2lo);
                                                CLAMP80(c0, a0v, a1v, a2v);
                                                ATTEN(a0v, f0, x1, y1, z1, cx0, cy0, cz0, r0, r0lo);
                                                ATTEN(a1v, f1, x1, y1, z1, cx1, cy1, cz1, r1, r1lo);
                                                ATTEN(a2v, f2, x1, y1, z1, cx2, cy2, cz2, r2, r2lo);
                                                CLAMP80(c1, a0v, a1v, a2v);
                                                ATTEN(a0v, f0, x2, y2, z2, cx0, cy0, cz0, r0, r0lo);
                                                ATTEN(a1v, f1, x2, y2, z2, cx1, cy1, cz1, r1, r1lo);
                                                ATTEN(a2v, f2, x2, y2, z2, cx2, cy2, cz2, r2, r2lo);
                                                CLAMP80(c2, a0v, a1v, a2v);

                                                *(u32 *)&((PolyGT3 *)pkt)->unk8.v0.unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((PolyGT3 *)pkt)->unk14.v0.unk14.v0.x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((PolyGT3 *)pkt)->unk20.v0.unk20.v0.x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                cb = 0x34000000;
                                                rgbw = (c0 | cb) | (c0 << 8) | (c0 << 16);
                                                ((PolyGT3 *)pkt)->unk4.v0.rgb0 = rgbw;
                                                rgbw = (c1 | cb) | (c1 << 8) | (c1 << 16);
                                                ((PolyGT3 *)pkt)->unk10.v0.rgb1 = rgbw;
                                                rgbw = (c2 | cb) | (c2 << 8) | (c2 << 16);
                                                ((PolyGT3 *)pkt)->unk1C.v0.rgb2 = rgbw;
                                                ((PolyGT3 *)pkt)->unkC.v0.unkC.v0.uv0 = tp[1];
                                                ((PolyGT3 *)pkt)->unk18.v0.unk18.v0.uv1 = tp[2];
                                                ((PolyGT3 *)pkt)->unk24.v0.uv2 = tp[3];
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
                                            } else {
                                            u32 *otp;
                                                *(u32 *)&((PolyFT3 *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((PolyFT3 *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((PolyFT3 *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                cb = tp[0] & 0xFF000000;
                                                ((PolyFT3 *)pkt)->unk4.v0.rgbc = cb;
                                                ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                                ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                                ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x20;
                                            }
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    /* ---------------- QUAD (FT4 / GT4) ---------------- */
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) { mx = tmpxy[0].vx; mn = tmpxy[1].vx; }
                                    else { mn = tmpxy[0].vx; mx = tmpxy[1].vx; }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) { my = tmpxy[0].vy; mny = tmpxy[1].vy; }
                                    else { mny = tmpxy[0].vy; my = tmpxy[1].vy; }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                        if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                        else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                            else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;

                                                f2 = 0; f1 = 0; f0 = 0;

                                                vw = *(u32 *)va;
                                                vzw = *(u32 *)(va + 4);
                                                x0 = vw; y0 = vw >> 16; z0 = vzw;
                                                BOXTEST(f0, x0, y0, z0, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x0, y0, z0, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x0, y0, z0, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                vw = *(u32 *)vb;
                                                vzw = *(u32 *)(vb + 4);
                                                x1 = vw; y1 = vw >> 16; z1 = vzw;
                                                BOXTEST(f0, x1, y1, z1, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x1, y1, z1, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x1, y1, z1, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                vw = *(u32 *)vc;
                                                vzw = *(u32 *)(vc + 4);
                                                x2 = vw; y2 = vw >> 16; z2 = vzw;
                                                BOXTEST(f0, x2, y2, z2, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x2, y2, z2, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x2, y2, z2, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                vw = *(u32 *)vd;
                                                vzw = *(u32 *)(vd + 4);
                                                x3 = vw; y3 = vw >> 16; z3 = vzw;
                                                BOXTEST(f0, x3, y3, z3, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x3, y3, z3, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x3, y3, z3, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);

                                                if (f0 | f1 | f2) {
                                                u32 *otp;
                                                    ATTEN(a0v, f0, x0, y0, z0, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x0, y0, z0, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x0, y0, z0, cx2, cy2, cz2, r2, r2lo);
                                                    CLAMP80(c0, a0v, a1v, a2v);
                                                    ATTEN(a0v, f0, x1, y1, z1, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x1, y1, z1, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x1, y1, z1, cx2, cy2, cz2, r2, r2lo);
                                                    CLAMP80(c1, a0v, a1v, a2v);
                                                    ATTEN(a0v, f0, x2, y2, z2, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x2, y2, z2, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x2, y2, z2, cx2, cy2, cz2, r2, r2lo);
                                                    CLAMP80(c2, a0v, a1v, a2v);
                                                    ATTEN(a0v, f0, x3, y3, z3, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x3, y3, z3, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x3, y3, z3, cx2, cy2, cz2, r2, r2lo);
                                                    CLAMP80(c3, a0v, a1v, a2v);

                                                    *(u32 *)&((PolyGT4 *)pkt)->x0.s = *(u32 *)&tmpxy[0];
                                                    *(u32 *)&((PolyGT4 *)pkt)->x1.s = *(u32 *)&tmpxy[1];
                                                    *(u32 *)&((PolyGT4 *)pkt)->x2.s = *(u32 *)&tmpxy[2];
                                                    gte_stsxy((long *)&((PolyGT4 *)pkt)->unk2C.v0.x3);
                                                    tp = (u32 *)prim->unk0.v0.a;
                                                    cb = 0x3C000000;
                                                    rgbw = (c0 | cb) | (c0 << 8) | (c0 << 16);
                                                    ((PolyGT4 *)pkt)->unk4.v0.rgb0 = rgbw;
                                                    rgbw = (c1 | cb) | (c1 << 8) | (c1 << 16);
                                                    ((PolyGT4 *)pkt)->unk10.v0.rgb1 = rgbw;
                                                    rgbw = (c2 | cb) | (c2 << 8) | (c2 << 16);
                                                    ((PolyGT4 *)pkt)->unk1C.v0.rgb2 = rgbw;
                                                    rgbw = (c3 | cb) | (c3 << 8) | (c3 << 16);
                                                    ((PolyGT4 *)pkt)->unk28.v0.rgb3 = rgbw;
                                                    ((PolyGT4 *)pkt)->unkC.v0.uv0 = tp[1];
                                                    ((PolyGT4 *)pkt)->unk18.v0.uv1 = tp[2];
                                                    uvw = tp[3];
                                                    ((PolyGT4 *)pkt)->unk24.v0.uv2 = uvw;
                                                    ((PolyGT4 *)pkt)->unk30.v0.uv3 = uvw >> 16;
                                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0xC000000;
                                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                    pkt += 0x34;
                                                } else {
                                                u32 *otp;
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                    tp = (u32 *)prim->unk0.v0.a;
                                                    cb = tp[0] & 0xFF000000;
                                                    LOWU(((POLY_FT4 *)pkt)->r0) = cb;
                                                    LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                    LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                    uvw = tp[3];
                                                    LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                    LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                    pkt += 0x28;
                                                }
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}

#define SHARED_FN func_80180D88
#define SHARED_SLOT D_8018EA00
#define SHARED_SLOT_B D_8018EB7C
#define SHARED_SLOT_C func_80181774
#include "../shared/ov/set_801274C8_pair_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN


void func_80180DC8(void) {

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018EB90;
    D_801274CC = (void *)&D_8018EC1C;
    func_80181774(1);
    D_8012704C = 1;
}

#define SHARED_FN func_80180E14
#define SHARED_SLOT D_8018E7A4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180E50
#define SHARED_SLOT func_80181188
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180E94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80180EB8
#define SHARED_SLOT D_8018E7AC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180EF4
#define SHARED_SLOT func_801811B0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180F34
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80180FB0
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_80180FD0
#define SHARED_SLOT D_8018E7B8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018100C
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_80181080
#define SHARED_SLOT D_8018E7C4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_801810BC(s32 arg0)
{
  s32 temp_v0;
 do { temp_v0++; temp_v0--; arg0 += 0; ((void (*)(void *))func_801812B0)(arg0); } while (temp_v0 = 0);
  temp_v0 = (*((u8 *) (arg0 + 0x15))) + (1 & 0xFFFFFFFF);
  temp_v0 = 0;
  *((u8 *) (arg0 + 0x15)) = (*((u8 *) (arg0 + 0x15))) + (1 & 0xFFFFFFFF);
  return temp_v0;
}

#define SHARED_FN func_801810F8
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#define SHARED_FN func_80181100
#include "../shared/ov/cls_30e9e720d3d3.h"
#undef SHARED_FN

#define SHARED_FN func_80181168
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_80181188
#define SHARED_SLOT D_8018E7D4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801811B0
#define SHARED_SLOT D_8018E7D8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801811D8
#define SHARED_SLOT D_8018E7E4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181214(int param_1)
{
    s32 s0;

    s0 = param_1;
    func_80171990((u8 *)param_1);
    guess_SpawnSmallObjectAtOrigin(0x19, s0, 0x6920693, 0);
    func_8018125C(s0);
}

#define SHARED_FN func_8018125C
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

#define SHARED_FN func_801812B0
#define SHARED_SLOT D_8018E7DC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_801812D8(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181404, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181404((void *)((u8 *)guess_g_MainCamera));
}


void func_8018136C(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x35;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x73;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181404, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181404((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_80181404
#define SHARED_SLOT D_8018E7EC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80181440(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_80181440 sp10;
    u8 t;
    s16 v0, v1, lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_8018E7F4[t];
    }
    sp10 = *(Blk8_80126940_80181440 *)guess_g_CameraFollowPos;

    lim = -0x40;
    v0 = sp10.vx;
    if (v0 < lim) {
        sp10.vx = lim;
    }

    v1 = sp10.vx;
    lim = 0x40;
    if (lim < v1) {
        sp10.vx = lim;
    }

    v1 = sp10.vz;
    lim = 0x4A0;
    if (lim < v1) {
        sp10.vz = lim;
    }

    func_801815DC(a0, &sp10.vx);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_80181528(s32 a0) {
    s16 buf[4];
    s32 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_8018E7F8[t];
    }

    *(ElemK *)buf = *(ElemK *)guess_g_CameraFollowPos;
    buf[0] = 0;
    buf[1] = -0x82;
    buf[2] = -0x5A0;
    func_801815DC(a0, buf);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_801815DC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_104 objdump */
int func_80181774(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018E7FC + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}




#define SHARED_FN func_801817A4
#include "../shared/ov/cls_7ae4c97baa87.h"
#undef SHARED_FN

#define SHARED_FN func_801817C4
#define SHARED_SLOT D_80199DC0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181800
#include "../shared/ov/cls_4a25fe83f23c.h"
#undef SHARED_FN

void func_80181858(s32 a0) {

    s32 i;
    s32 v1;
    s32 val1;
    s32 val2;
    u8 *cur;
    u8 *best1;
    u8 *best2;
    s32 flag;
    s32 t;
    s32 pad[2];

    best1 = 0;
    best2 = 0;
    flag = 0;
    t = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (t != 0) {
        func_80181AD0(t + 4, 0);
    } else {
        func_8013B7AC(0);
    }

    cur = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, cur += 0x10C) {
        if (func_80181A2C((s32)cur) == 1) {
            val1 = func_8012BD14((s32)cur);
            best1 = cur;
            flag = 1;
            break;
        }
    }
    if (!flag) {
        func_8013B7AC(1);
        func_8013B7AC(2);
        return;
    }

    flag = 0;
    for (; i < 0x60; i++, cur += 0x10C) {
        if (func_80181A2C((s32)cur) == 1) {
            val2 = func_8012BD14((s32)cur);
            best2 = cur;
            flag = 1;
            break;
        }
    }
    if (!flag) {
        func_80181A84((s32)best1, 1);
        func_8013B7AC(2);
        return;
    }

    for (; i < 0x60; i++, cur += 0x10C) {
        if (func_80181A2C((s32)cur) == 1) {
            v1 = func_8012BD14((s32)cur);
            if (v1 < val1) {
                best2 = best1;
                best1 = cur;
                val2 = val1;
                val1 = v1;
            } else if (v1 < val2) {
                best2 = cur;
                val2 = v1;
            }
        }
    }
    func_80181A84((s32)best1, 1);
    func_80181A84((s32)best2, 2);
}


s32 func_80181A2C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x1E8 || ((Unkstruct_801202A0 *)a0)->unk0 == 0x19E ||
        (((Unkstruct_801202A0 *)a0)->unk0 == 0x178 && *(s32 *) (((Unkstruct_801202A0 *)a0)->unk20.p + 4) >= 0)) {
        return 1;
    }
    return ((Unkstruct_801202A0 *)a0)->unk0 == 0x1AA;
}

void func_80181A84(s32 a0, s32 a1) {
    u16 v = ((Unkstruct_801202A0 *)a0)->unk0;
    if (v != 0x178 && v != 0x1E8) {
        func_80181AD0(a0 + 4, a1);
    } else {
        ((void (*)(s32, s32, s32))func_80181B14)(a0 + 4, a1, 0xC0);
    }
}

#define SHARED_FN func_80181AD0
#include "../shared/ov/cls_90253c91f7aa.h"
#undef SHARED_FN

#define SHARED_FN func_80181B14
#include "../shared/ov/cls_b96e19cf2ca6.h"
#undef SHARED_FN


#define SHARED_FN func_80181B58
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181B60(void *a0) {

    D_80199E4C[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 & 0xF) == 0) {
            func_8018282C(a0);
        }
    }
}


void func_80181BDC(void *arg0)
{

    if (((s32 (*)(s32, void *))guess_InitActorModel)((s32)arg0, &D_80199DD8)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4 = -1;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_80199E1C;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 = -((rand() % 8 + 8) << 16);
        guess_StartActorSequence((s32)arg0, D_8019C84C);
        ((Unkstruct_801202A0 *)arg0)->unkCC.a =
            guess_SpawnActor(0x178, ((Unkstruct_801202A0 *)arg0)->unk70, (s32)arg0);
        if (CAST_SIGN(u16, (char *)arg0, 0x70) & 1) {
            ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        }
    }
}




#define SHARED_FN func_80181CA8
#include "../shared/ov/cls_640487f29081.h"
#undef SHARED_FN



/* func_80181D58 — ov_SC03_090, 82 ins.
 * Banked twin (seed_ref): ov_SC02_035:func_801834BC (0.7356 sim) — same opening block
 * (func_8018271C out-buffer copy, sh 0x10, guess_GetAngleStepToward damage calc, sh/lhu accumulate
 * at 0x12, guess_SetForwardVelocity, func_8012CBF4). This target diverges from the twin after that:
 *   - guess_SetForwardVelocity's second arg reads *(s32*)(a0+0xE0), NOT a0+0xE4 (twin's field).
 *   - the guard chain is guess_TickWaitTimer -> func_80182898 -> func_801827EC -> func_8012BE54,
 *     not the twin's guess_TickWaitTimer -> (a0+0xE0==0) -> func_80183F14.
 *   - the tail (on func_8012BE54(a0) > 0x8000) sets a0+0x1C = rand()%60+0x78 and
 *     a0+0xFE = rand()%32+0xA, matching the sibling func_80183394's else-branch pattern
 *     (rand()%60+0x78) and func_8018362C's *(a0+0xFE)=rand()%32+10 pattern verbatim, just
 *     spelled with the target's own magic-multiply (0x88888889) codegen for %60.
 *   - otherwise (<=0x8000) it sets a0+0x2 = 8 (state) and returns.
 *
 * Declarations: none of func_8018271C/guess_GetAngleStepToward/guess_SetForwardVelocity/func_8012CBF4/
 * guess_TickWaitTimer/func_80182898/func_801827EC/func_8012BE54 have a FILE-SCOPE declaration
 * before this function's INCLUDE_ASM position (line 5601) in the destination TU, so all
 * are declared block-scope here using the canonical forms found used LATER in the same TU:
 *   func_8018271C  -> src/ov_SC03_090/..._8017CA80.c:5646 `void func_8018271C(s32 out, s32 a1, s32 a2)`
 *   guess_GetAngleStepToward  -> :5123/5201/6380  `s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2)`
 *   guess_SetForwardVelocity  -> :5643/6087/6377  `void guess_SetForwardVelocity(s32 a0, s32 a1)`
 *   func_8012CBF4  -> :5638/6601       `void func_8012CBF4(s32 a0)` (canonical void; cast at use site when $v0 is read — not needed here)
 *   guess_TickWaitTimer  -> :5640/6381/6603  `s32 guess_TickWaitTimer(s32 a0)`
 *   func_8012BE54  -> project-canonical (ov_SC03_099 etc, and THIS TU at :6518) `void func_8012BE54(s32 a0)`,
 *                     with the return value recovered via a function-pointer cast AT THE CALL SITE —
 *                     the exact pattern already used in this same TU at :6539
 *                     `((s32 (*)(s32))func_8012BE54)(ent)`.
 *   func_80182898  -> DEFINED further down THIS SAME TU (:5788) as `s32 func_80182898(void)`
 *                     (it ignores its incoming register — the body only reads a global). The
 *                     target's call site still loads $a0=s0 before the jal, so the call-site
 *                     declaration must NOT be the real (void) prototype (that would drop the
 *                     arg-setup instruction and lose an instruction) — declared here K&R
 *                     no-prototype `extern s32 func_80182898();` so `func_80182898(a0)` still
 *                     compiles and still emits the $a0 move, byte-identical to the (void)
 *                     definition once linked (index_gap: this K&R-vs-void split for an
 *                     ignored-but-still-passed argument, inside the SAME TU as the real def).
 *   func_801827EC  -> INCLUDE_ASM in this TU only (:5758), no prototype anywhere else in the
 *                     tree; typed by use: pointer arg, s32 return compared against 1.
 */

void func_80181D58(s32 a0)
{
    extern s32 *func_8018271C(s32 out, s32 a1, s32 a2);

    s32 sp10[2];
    s32 t;
    s32 r;

    func_8018271C(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                       ((Unkstruct_801202A0 *)a0)->unkFE.h);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        if (func_80182898(a0) != 1) {
            if (func_801827EC(a0) == 1) {
                if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x8000) {
                    ((Unkstruct_801202A0 *)a0)->unk2 = 8;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 60 + 0x78;
                    ((Unkstruct_801202A0 *)a0)->unkFE.h = rand() % 32 + 0xA;
                }
            }
        }
    }
}

extern s32 func_80013478(s32 a0, s32 a1);

#define SHARED_FN func_80181EA0
#include "../shared/ov/cls_373bf7de560b.h"
#undef SHARED_FN

void func_80181EF4(s32 param_1) {
    if (((s32 (*)(s32))func_8012BE54)(param_1) <= 0x40000 && D_80126CBA == 0 && func_80182898(param_1) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
    }
}


void func_80181F54(s32 a0)
{
    s32 vin;
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *func_8018271C(s32 out, s32 a1, s32 a2);

    s16 sp10[4];
    s32 sp18[2];
    s32 t;
    s32 u;

    func_8012B0B4((unsigned int *)sp18,
                  guess_g_PlayerModelPtr->head.unk10.w.unk12.s + 0x800,
                  (s16)(((s16)vin) % 128) + 0x100);

    t = sp18[0];
    sp10[1] = -0x20;
    sp10[0] = t;
    sp10[2] = t >> 16;
    func_8018271C(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2 = 6;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
}

