#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_090.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80078EC1[];
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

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
 *     - THE ADDED WORK: 3 axis-aligned "light boxes" read out of D_801CBC68 /
 *       D_801CBC84 / D_801CBCA0 ({s32 enable; u16 cx,cy,cz; s32 range}).  Per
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
extern s32 D_801CBC68;
extern s32 D_801CBC74;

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
    Prim_SC03_090_8017D960 *prim;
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
    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    r2lo = 0;
    r1lo = 0;
    r0lo = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0;

    if (D_801CBC68) {
        cx0 = D_801CBC6C;
        cy0 = D_801CBC6E;
        r0lo = D_801CBC74 - 0x80;
        r0 = D_801CBC74;
        cz0 = D_801CBC70;
    } else {
        cz0 = 0x6000;
        cy0 = 0x6000;
        cx0 = 0x6000;
    }
    if (D_801CBC84) {
        cx1 = D_801CBC88;
        cy1 = D_801CBC8A;
        r1 = D_801CBC90;
        r1lo = D_801CBC90 - 0x80;
        cz1 = D_801CBC8C;
    } else {
        cz1 = 0x6000;
        cy1 = 0x6000;
        cx1 = 0x6000;
    }
    if (D_801CBCA0) {
        cx2 = D_801CBCA4;
        cy2 = D_801CBCA6;
        r2 = D_801CBCAC;
        r2lo = D_801CBCAC - 0x80;
        cz2 = D_801CBCA8;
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
    nparts = ((Unkstruct_8017FA5C *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017FA5C *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_090_8017D960 *)part->unk10.v0.prim;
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

void func_80180D88(void) {

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)&D_8018F898;
    D_801274CC = (void *)&D_8018F9B0;
    func_80181ED0(0);
}

void func_80180DC8(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F9C4;
    D_801274CC = D_8018FA8C;
    func_80181ED0(1);
}

void func_80180E08(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018FAA0;
    D_801274CC = D_8018FB54;
    func_80181ED0(2);
}

void func_80180E48(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018FB68;
    D_801274CC = D_8018FCBC;
    func_80181ED0(3);
}

void func_80180E88(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018FCD0;
    D_801274CC = D_8018FDD4;
    func_80181ED0(4);
}

void func_80180EC8(void *a0) {
    D_8018F6F0[((Dst *)a0)->unk15]();
}

s32 func_80180F04(s32 a0) {
    func_801812F4();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80180F48
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_80180F6C(void *a0) {
    D_8018F6F8[((Dst *)a0)->unk15]();
}

s32 func_80180FA8(s32 a0) {
    func_8018131C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_80180FE8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80181064
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_80181084(void *a0) {
    D_8018F704[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_801810C0
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_80181134(void *a0) {
    D_8018F710[((Dst *)a0)->unk15]();
}

s32 func_80181170(s32 a0) {
    func_80181450();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_801811B4
#include "../shared/ov/cls_0af86c3955a3.h"
#undef SHARED_FN

void func_801811F4(void *a0) {
    D_8018F718[((Dst *)a0)->unk15]();
}

s32 func_80181230(s32 arg0)
{
  s32 temp_v0;
 do { func_80181550(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_8018126C
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#define SHARED_FN func_80181274
#include "../shared/ov/cls_b4e82ef46be8.h"
#undef SHARED_FN

#define SHARED_FN func_801812D4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_801812F4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F728, 0x1000000);
}

void func_8018131C(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F72C, 0x1000000);
}

void func_80181344(void *a0) {
    D_8018F740[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_80181380(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_801813C8)((void *)a0);
}


void func_801813C8(void) {
}

#define SHARED_FN func_801813D0
#include "../shared/ov/cls_f20862023f44.h"
#undef SHARED_FN

#define SHARED_FN func_80181414
#include "../shared/ov/cls_fd3a6b2bfe1f.h"
#undef SHARED_FN

void func_80181450(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F738, 0x1000000);
}

void func_80181478(void *a0) {
    D_8018F758[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_801814B4(s32 a0) {
    func_80171990((u8 *)a0);
    guess_SpawnSmallObjectAtOrigin(0x19, a0, 0x6920693, 0);
    func_801814FC((void *)a0);
}

#define SHARED_FN func_801814FC
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

void func_80181550(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F750, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC03_090/nonmatchings/ov_SC03_090_jr_8017CA80/func_80181578.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80181578(void) {
    D_80126954 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_80181874, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_80181874)(&guess_g_MainCamera);
}

void func_80181614(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181874, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181874(((u8 *)guess_g_MainCamera));
}

void func_801816AC(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181874, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181874(((u8 *)guess_g_MainCamera));
}

void func_80181744(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181874, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181874(((u8 *)guess_g_MainCamera));
}

void func_801817DC(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181874, 4);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181874(((u8 *)guess_g_MainCamera));
}

void func_80181874(void *a0) {
    D_8018F760[((Unkstruct_80126948 *)a0)->unk4]();
}




void func_801818B0(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80181C80 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80181C80 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F774[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Set sp10.v[0] */
    v1 = -0x340;
    sp10.vx = v1;

    /* Clamp sp10.v[2] */
    v0 = -0x740;
    if (sp10.vz < v0) {
        sp10.vz = v0;
    }

    func_80181D30(a0, &sp10.vx);
}


#include "common.h"

// @class: regalloc
// @stuck: none — MATCH (76 ins). Skeleton twin: ov_SC06_024:func_8017D474 (0.8244 sim);
//   direct siblings in THIS TU are func_80181AA0 / func_80181C80 (same guess_g_PlayerActor/
//   guess_GetPadPressed toggle, same 8-byte guess_g_CameraFollowPos lwl/lwr struct copy (§48-C2), same
//   func_80181D30 tail) — their declarations are adopted verbatim (law 2).
//   Residual that took two passes: the three post-call clamps store their bound from
//   $a0 in the target; plain literals land in $v1 and a plain shared s16 local lands in
//   $v0 (both measured). Fix = the documented $a0 pin (cf. ov_SC03_099.c:175 "register
//   __asm__(\"$4\") forces the a0 allocation, gcc otherwise picks v0") applied to ONE
//   shared store-value local across ALL THREE clamps — pinning only the two failing
//   clamps drifts the length, because the middle clamp's own literal then re-competes
//   for $a0. Compare-bound spelling is orthogonal and stays per §189-E: clamps 1/3 want
//   the constant verbatim + natural order (named local -> `slti x,CST`), clamp 2 wants
//   the bound materialised first (`li $v0,-0x540 ; slt $v0,$v0,$v1`).

/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2)
   §183 COSMETIC-TYPEDEF reconcile: the destination TU already declares guess_g_CameraFollowPos with the
   sibling's name (ov_SC03_090_jr_8017CA80.c:4408, `Blk8_80126940_8017D6D0_80181C80`, defined
   in src/shared/engine_types.h:1517-1519 as the IDENTICAL `{ s16 v[4]; }`).  Adopted that
   name verbatim -- same name, same body, so §183.1's name/shape trap is not tripped; the
   overlay gate's cdecl.strip_provided_typedefs drops this standalone copy at bank time.
   Re-verified MATCH (76 ins) after the rename. */


void func_80181970(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80181C80 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80181C80 sp10;
    u8 t;
    s16 v1;
    register s16 c __asm__("$4"); /* clamp store value — target stores every bound from $a0 */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F778[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 < -0x6FF) {
        if (v1 < -0x7BF) {
            ((Unkstruct_80126948 *)a0)->unk2E = 0;
        } else {
            ((Unkstruct_80126948 *)a0)->unk2E = -0x7C0 - v1;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
    }

    ((Unkstruct_80126948 *)a0)->unk28 = (s16)func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);

    {
        s16 lo = -0x800;
        if (sp10.vx < lo) {
            c = -0x800;
            sp10.vx = c;
        }
    }
    {
        s16 lim = -0x540;
        if (lim < sp10.vx) {
            c = -0x540;
            sp10.vx = c;
        }
    }
    {
        s16 lo2 = -0x3C0;
        if (sp10.vz < lo2) {
            c = -0x3C0;
            sp10.vz = c;
        }
    }

    func_80181D30(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_80181AA0(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80181AA0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80181AA0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F77C[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = -0x800;
    sp10.vz = 0x3F0;
    func_80181D30(a0, &sp10.vx);
}


#include "common.h"

void func_80181B50(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80181C80 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80181C80 sp10;
    u8 t;
    s16 v1;
    register s16 c __asm__("$4"); /* clamp store value — target stores every bound from $a0 */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F780[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 < -0x43F) {
        if (v1 < -0x4FF) {
            ((Unkstruct_80126948 *)a0)->unk2E = 0;
        } else {
            ((Unkstruct_80126948 *)a0)->unk2E = -0x500 - v1;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
    }

    ((Unkstruct_80126948 *)a0)->unk28 = (s16)func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);

    {
        s16 lo = -0x580;
        if (sp10.vx < lo) {
            c = -0x580;
            sp10.vx = c;
        }
    }
    {
        s16 lim = -0x380;
        if (lim < sp10.vx) {
            c = -0x380;
            sp10.vx = c;
        }
    }
    {
        s16 lo2 = 0xC0;
        if (sp10.vz < lo2) {
            c = 0xC0;
            sp10.vz = c;
        }
    }

    func_80181D30(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_80181C80(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80181C80 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80181C80 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F784[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = -0x340;
    sp10.vz = 0x780;
    func_80181D30(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_80181D30
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_80181EC8(int arg0) {
}

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_090 objdump */
int func_80181ED0(int param_1)
{
    int iVar1;
    iVar1 = *(int *)(D_8018F7A8 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_80181F00(u8 *parent)
{
    switch (*(s16 *)(parent + 0x70)) {
    case 0:
        func_8013B598(1, (u16 *)D_8018F788);
        func_8013B598(2, (u16 *)(D_8018F788 + 8));
        break;
    case 1:
        func_8013B598(1, (u16 *)D_8018F798);
        D_801CBC90 = 0x140;
        func_8013B598(2, (u16 *)(D_8018F798 + 8));
        break;
    }
}




#define SHARED_FN func_80181F84
#include "../shared/ov/cls_7ae4c97baa87.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801A0B2C / D_801A0B54 / D_801A0B7C are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A0BA4 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_80181FA4(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_80181FA4 p1;
    V4_8017FAC0_80181FA4 p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.vy = y;
    p2.vy = y;

    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A0B2C[i];
        p1.vz = D_801A0B2C[i + 1];
        p2.vx = D_801A0B2C[i + 2];
        p2.vz = D_801A0B2C[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A0B54[i];
        p1.vz = D_801A0B54[i + 1];
        p2.vx = D_801A0B54[i + 2];
        p2.vz = D_801A0B54[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A0B7C[i];
        p1.vz = D_801A0B7C[i + 1];
        p2.vx = D_801A0B7C[i + 2];
        p2.vz = D_801A0B7C[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A0BA4[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_8018223C -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A0BF0 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8018223C(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8018223C unused[2];
    V4_8017FD58_8018223C pos;
    V4_8017FD58_8018223C tmp;
    V4_8017FD58_8018223C dst;
    Ent_8017FD58_8018223C *p;
    Ent_8017FD58_8018223C *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8018223C *)arg0;
    D_801A0BF0[p->unk2.u](p);
    e = (Ent_8017FD58_8018223C *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.s < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.vx -= rsin(ang) >> 8;
            pos.vz -= rcos(ang) >> 8;
            tmp.vx = e->unk4.i.hi.u;
            tmp.vy = e->unk8.i.hi.u;
            tmp.vz = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58.s, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}


#include "common.h"

void func_801823C4(s32 a0) {

    s32 v0;
    s16 sVar1;
    Unkstruct_801202A0 *uVar3;
    u32 uVar5;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_ClearVelocityAndSetGravity((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A0E94[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801A0E96[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A0E98[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0BF8);
        guess_StartActorSequence(a0, (s32)D_801A0CB8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0D40);
        guess_StartActorSequence(a0, (s32)D_801A0E00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801A0EE4;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_090_80182DB4.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801A0F08;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801A0BBC;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0BF8);
        guess_StartActorSequence(a0, (s32)D_801A0CB8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0D40);
        guess_StartActorSequence(a0, (s32)D_801A0E00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0EF4);
        guess_StartActorSequence(a0, (s32)D_801A0F00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0BF8);
        guess_StartActorSequence(a0, (s32)D_801A0CB8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_090_80182DB4.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk70.s;
        if (sVar1 == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x60) - 0x60;
            sVar1 = (rand() % 0x60) - 0x40;
        } else {
            if (sVar1 != 6) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x20) - 0x20;
            sVar1 = (rand() % 0x60) - 0x50;
        }
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = sVar1;
    }
    uVar5 = rand();
    ((Unkstruct_801202A0 *)a0)->unk94.s = uVar5 & 0xF;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
}

#define SHARED_FN func_80182870
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_80182A04(void *a0)
{
    u16 sv0[4];
    u16 sv1[4];
    s32 flag[4];
    s32 cnt;
    s32 tmp;
    s32 m;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x36)) {
        if ((((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_035_80181E98.unk100.u & 0x4000) == 0) {
            goto low;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u - 0x200;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u - 0x200;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) >= 0x200) {
            goto tail;
        }
        guess_SpawnActorType1C((s32)a0, 0);
    }
    guess_FreeActor(a0);
    return;

low:
    cnt = CAST_SIGN(u16, (s32)a0, 0x100) - 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_090_80182DB4.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_090_80182DB4.unk100 = 0x18;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_090_80182DB4.unk100;
    if (tmp < 0x10) {
        s32 g1;                       /* per-arm local: §5a cross-jump barrier, see header */
        g1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk1A.u = tmp * 0x300;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk18.u = tmp * 0x300;
    } else {
        s32 g2;                       /* per-arm local: §5a cross-jump barrier, see header */
        g2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk1A.u = (0x20 - tmp) * 0x300;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk18.u = (0x20 - tmp) * 0x300;
    }

tail:
    {
        s32 msk;
        msk = 0x80000000;             /* HOISTED OUT OF THE ARM ON PURPOSE — see header (3) */
        if (*(s32 *)(*(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x4) < 0) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= msk;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) &= 0x7FFFFFFF;
        }
    }

    CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x4);
    CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x8);
    CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xC);

    sv0[0] = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    sv0[1] = *(u16 *)((s32)a0 + 0x16);
    sv0[2] = ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u;

    m = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}

void func_80182DB4(void *a0) {

    s32 t;
    u16 *q;

    D_801A0F18[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x1c, 0xa) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
                    guess_SpawnActor(0x12f, 3, (s32)a0);
                }
            }
        }
    }
}

void func_80182EA0(void *a0) {
    D_801A0FC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182EDC(void *a0) {
    D_801A1078[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



void func_80182F18(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xc800;
    }

void func_80182F30(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018BDB4[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801A0AF8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A0AD8;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_8018BDB4);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_80182FD4(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_80182FF0(void *a0) {

    extern u8 D_8018BDB4[];
    if (guess_InitActorModel((s32)a0, (s32)D_801A0BBC) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A0AD8;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_8018BDB4);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_80183074
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_801830B0(void *a0)
{
    u16 v = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (v != 0x1D) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}

void func_801830E0(s32 a0) {
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((void (*)(void*, s32, s32))func_8012E688)((void *)a0, 0xBA2, 0);
        } else {
            void *p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_8001C9D0 *)p)->head.unk4.s |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
    }
}

void func_80183164(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A0E88);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_80183228(void *a0) {

    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        CAST_WIDTH(u32, (s32)a1, 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A0E94[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801A0E96[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A0E98[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_80183308
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_80183378(s32 a0) {

    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B70C(sp10, (s16 *)(a0 + 0x88)), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A0E88);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_80183454(void) {
}


/* func_8018345C — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8018345C
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_80183514(s32 a0) {

    extern u8 D_8018BDB4[];
    if (guess_InitActorModel(a0, (s32)D_801A0F50) != 0) {
        guess_StartActorSequence(a0, (s32)D_8018BDB4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A0F84[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801A0F86[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A0F88[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801A0F8A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_801835D8(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    func_8012DFD4((u8 *)a0);
}

void func_8018362C(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801A0F8A[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_801836A8(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A0FD0);
        guess_StartActorSequence(param_1, (s32)D_801A1030);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        if ((u32)(CAST_SIGN(u16, param_1, 0x70) - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.s = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}

void func_8018378C(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_80183858(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_801202A0 *)a0)->unk70.s = rand() & 0x77FF;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}

void func_80183930(void *a0) {
    D_801A2EF8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018396C(s32 a0) {
    s32 i;
    s32 s1 = a0;

    for (i = 0; i < 3; i++) {
        func_8013B7AC(i);
    }

    ((Unkstruct_801202A0 *)s1)->unk2.u += 1;
    ((Unkstruct_801202A0 *)s1)->unkCC.val = 0;
}

void func_801839C4(s32 a0) {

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
        func_80183C3C(t + 4, 0);
    } else {
        func_8013B7AC(0);
    }

    cur = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, cur += 0x10C) {
        if (func_80183B98((s32)cur) == 1) {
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
        if (func_80183B98((s32)cur) == 1) {
            val2 = func_8012BD14((s32)cur);
            best2 = cur;
            flag = 1;
            break;
        }
    }
    if (!flag) {
        func_80183BF0((s32)best1, 1);
        func_8013B7AC(2);
        return;
    }

    for (; i < 0x60; i++, cur += 0x10C) {
        if (func_80183B98((s32)cur) == 1) {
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
    func_80183BF0((s32)best1, 1);
    func_80183BF0((s32)best2, 2);
}


s32 func_80183B98(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk0 == 0x1E8) {
        return 1;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk0 == 0x19E) {
        return 1;
    }
    if ((((Unkstruct_801202A0 *)arg0)->unk0 == 0x178) && (*(s32 *) (((Unkstruct_801202A0 *)arg0)->unk20.p + 4) >= 0)) {
        return 1;
    }
    return ((Unkstruct_801202A0 *)arg0)->unk0 == 0x1AA;
}

void func_80183BF0(s32 a0, s32 a1) {
    u16 type;
    type = ((Unkstruct_801202A0 *)a0)->unk0;
    if (type != 0x178 && type != 0x1E8) {
        func_80183C3C(a0 + 4, a1);
    } else {
        func_80183C80(a0 + 4, a1, 0xC0);
    }
}

#define SHARED_FN func_80183C3C
#include "../shared/ov/cls_90253c91f7aa.h"
#undef SHARED_FN

void func_80183C80(s32 a0, s32 a1, s32 a2) {
    u16 sp[3];
    sp[0] = HIHU(((VECTOR *)a0)->vx);
    sp[1] = HIHU(((VECTOR *)a0)->vy);
    sp[2] = HIHU(((VECTOR *)a0)->vz);
    func_8013B6A0(a1, sp, a2);
}


void func_80183CC4(void) {
}

void func_80183CCC(void *a0) {

    D_801A2F84[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 & 0xF) == 0) {
            func_80184998(a0);
        }
    }
}

void func_80183D48(void *a0) {
    Unkstruct_801202A0 *r;

    if (guess_InitActorModel((s32)a0, (s32)D_801A2F10) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)a0, 0xBC) = &D_801A2F54;
        CAST_SIGN(u32, (char *)a0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 = -(((rand() % 8) + 8) << 16);
        guess_StartActorSequence((s32)a0, (s32)D_801A5984);
        r = guess_SpawnActor(0x178, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = r;
        if (CAST_SIGN(u16, (char *)a0, 0x70) & 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        }
    }
}


#define SHARED_FN func_80183E14
#include "../shared/ov/cls_640487f29081.h"
#undef SHARED_FN


#include "common.h"

/* func_80183EC4 — ov_SC03_090, 82 ins.
 * Banked twin (seed_ref): ov_SC02_035:func_801834BC (0.7356 sim) — same opening block
 * (func_80184888 out-buffer copy, sh 0x10, guess_GetAngleStepToward damage calc, sh/lhu accumulate
 * at 0x12, guess_SetForwardVelocity, func_8012CBF4). This target diverges from the twin after that:
 *   - guess_SetForwardVelocity's second arg reads *(s32*)(a0+0xE0), NOT a0+0xE4 (twin's field).
 *   - the guard chain is guess_TickWaitTimer -> func_80184A04 -> func_80184958 -> func_8012BE54,
 *     not the twin's guess_TickWaitTimer -> (a0+0xE0==0) -> func_80183F14.
 *   - the tail (on func_8012BE54(a0) > 0x8000) sets a0+0x1C = rand()%60+0x78 and
 *     a0+0xFE = rand()%32+0xA, matching the sibling func_80183394's else-branch pattern
 *     (rand()%60+0x78) and func_8018362C's *(a0+0xFE)=rand()%32+10 pattern verbatim, just
 *     spelled with the target's own magic-multiply (0x88888889) codegen for %60.
 *   - otherwise (<=0x8000) it sets a0+0x2 = 8 (state) and returns.
 *
 * Declarations: none of func_80184888/guess_GetAngleStepToward/guess_SetForwardVelocity/func_8012CBF4/
 * guess_TickWaitTimer/func_80184A04/func_80184958/func_8012BE54 have a FILE-SCOPE declaration
 * before this function's INCLUDE_ASM position (line 5601) in the destination TU, so all
 * are declared block-scope here using the canonical forms found used LATER in the same TU:
 *   func_80184888  -> src/ov_SC03_090/..._8017CA80.c:5646 `void func_80184888(s32 out, s32 a1, s32 a2)`
 *   guess_GetAngleStepToward  -> :5123/5201/6380  `s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2)`
 *   guess_SetForwardVelocity  -> :5643/6087/6377  `void guess_SetForwardVelocity(s32 a0, s32 a1)`
 *   func_8012CBF4  -> :5638/6601       `void func_8012CBF4(s32 a0)` (canonical void; cast at use site when $v0 is read — not needed here)
 *   guess_TickWaitTimer  -> :5640/6381/6603  `s32 guess_TickWaitTimer(s32 a0)`
 *   func_8012BE54  -> project-canonical (ov_SC03_099 etc, and THIS TU at :6518) `void func_8012BE54(s32 a0)`,
 *                     with the return value recovered via a function-pointer cast AT THE CALL SITE —
 *                     the exact pattern already used in this same TU at :6539
 *                     `((s32 (*)(s32))func_8012BE54)(ent)`.
 *   func_80184A04  -> DEFINED further down THIS SAME TU (:5788) as `s32 func_80184A04(void)`
 *                     (it ignores its incoming register — the body only reads a global). The
 *                     target's call site still loads $a0=s0 before the jal, so the call-site
 *                     declaration must NOT be the real (void) prototype (that would drop the
 *                     arg-setup instruction and lose an instruction) — declared here K&R
 *                     no-prototype `extern s32 func_80184A04();` so `func_80184A04(a0)` still
 *                     compiles and still emits the $a0 move, byte-identical to the (void)
 *                     definition once linked (index_gap: this K&R-vs-void split for an
 *                     ignored-but-still-passed argument, inside the SAME TU as the real def).
 *   func_80184958  -> INCLUDE_ASM in this TU only (:5758), no prototype anywhere else in the
 *                     tree; typed by use: pointer arg, s32 return compared against 1.
 */

void func_80183EC4(s32 a0)
{

    s32 sp10[2];
    s32 t;
    s32 r;

    func_80184888(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                       ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        if (func_80184A04(a0) != 1) {
            if (func_80184958(a0) == 1) {
                if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x8000) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 60 + 0x78;
                    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 0xA;
                }
            }
        }
    }
}

extern s32 func_80013478(s32 a0, s32 a1);

void func_8018400C(s32 a0) {
    func_8012CBF4(a0);
    if (func_80013478(a0 + 4, a0 + 0x88) < 0x101) {
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10) = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    }
}


void func_80184060(s32 a0)
{

    if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x40000 && D_80126CBA == 0 && func_80184A04(a0) == 0) {
        *(s16 *)(a0 + 0x2) = 5;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801840C0(s32 a0) {
    s32 rin;
    s16 sp10[3];
    s32 sp18[2];
    s32 t;
    s32 u;

    func_8012B0B4((unsigned int *)sp18,
                  guess_g_PlayerModelPtr->head.unk10.w.unk12.s + 0x800,
                  ((s16)rin % 128) + 0x100);

    t = sp18[0];
    sp10[1] = -0x20;
    sp10[0] = t;
    sp10[2] = t >> 16;
    func_80184888((s32)sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((u8 *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x20000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}



/* func_801841A4 — ov_SC03_089 (ov_SC03_089_jr_8017CA80), 154 ins, jtbl_801C53E4 (5 entries,
 * minval 0 / maxval 4 — `lhu` + `sltiu 5`, so the switch expression is UNSIGNED and neither
 * §162a2's leading nor §162a1/§162a3's trailing empty-case tell applies).
 *
 * Decl provenance (§161c) — forms copied VERBATIM from the destination TU where it already
 * declares the callee ABOVE this function's INCLUDE_ASM (src/…/ov_SC03_089_jr_8017CA80.c:5332):
 *   guess_RequestSound   TU:59 / 3984 / 4018   `extern void guess_RequestSound(s32 a0, s32 a1);`   (visible)
 *   guess_UpdateActorModelMatrix   TU:2523 / 4913        `extern void guess_UpdateActorModelMatrix(s32 a0);`           (visible)
 *   guess_SetForwardVelocity   TU:5635 (BELOW)       same canonical form, so it agrees, not conflicts
 *   func_8018485C   TU:5351 (BELOW)       DEFINED `s32 func_8018485C(s32 arg0)` — agrees
 *   func_80184888   TU:5356 (BELOW)       INCLUDE_ASM only, no decl to conflict with
 * func_8012CBF4 / guess_TurnStepToTarget / guess_TickWaitTimer / func_8012B200 / func_8012B77C / D_801A2F4C
 * are not declared anywhere in the host TU; the forms below are the project-canonical ones
 * (ov_SC03_099_jr_8012ACE0.c:1688, :353, ov_SC03_099_jr_801380E0.c:272, …).
 *
 * THE SHAPE THAT COSTS THE MATCH — the shared `.L801846F4` tail is a CROSS-JUMP, not a `break`.
 * Case 0 (both arms) and case 3 each end `lhu $v0,0x34; addiu $v0,$v0,1` and only the STORE
 * `sh $v0,0x34($s0)` is shared. Spelling that with a switch-scope `s16 nv; … break;` + a single
 * post-switch `*(s16*)(a0+0x34) = nv;` compiles to 152 ins / 113 mismatched: one shared pseudo
 * makes case 3's `lhu` land in $v1 (`addu $2,$3,1`), which breaks jump.c's minimum=1 path
 * (find_cross_jump(insn, JUMP_LABEL(insn), 1) — jump.c:1978) against case 3's trailing `addiu`,
 * so the minimum=2 jump_chain path fires instead and welds case-0 arm1 into arm2 (a 3-insn tail
 * at a new label) — a merge the target does not have. Written LONGHAND (each arm stores 0x34
 * itself and `return`s), every arm gets its own single-block temp, all of them land in $v0, and
 * the compiler makes exactly the target's merge. Cf. §162h's floor law read from the other side:
 * here the source-level factoring is what has to be REMOVED. */

void func_801841A4(s32 a0) {

    s32 sp10[4];   /* 0x10: the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer shared by func_80184888 and func_8012B77C */
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            return;
        } else {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_089_80183FF0.unk100 >= CAST_SIGN(s16, a0, 0xA)) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC03_089_80183FF0.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            return;
        }

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 6);
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        func_8012B200((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_RequestSound(0x6FF, 0);
        return;

    case 2:
        func_80184888((s32)sp20, a0, (s32)D_801A2F4C);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x80000);
        func_8012CBF4(a0);
        if (func_8018485C(a0) != 1) {
            if (guess_TickWaitTimer(a0) == 0) {
                return;
            }
        }
        CAST_ALIAS(s16, a0, 0x34) = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        *(s16 *)((s32)sp10 + 0x2) = ((Unkstruct_801202A0 *)a0)->unk88.u;
        *(s16 *)((s32)sp10 + 0x6) = CAST_ALIAS(u16, a0, 0x8A);
        *(s16 *)((s32)sp10 + 0xA) = CAST_ALIAS(u16, a0, 0x8C);
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x80000);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        return;

    case 3:
        func_8012CBF4(a0);
        if (guess_TickWaitTimer(a0) == 0) {
            if (CAST_SIGN(s16, a0, 0xA) >= CAST_SIGN(s16, a0, 0x8A)) {
                return;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;

    case 4:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        /* fall through */
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        return;
    }
}

#include "common.h"

/* Declarations copied VERBATIM from the destination TU (src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c)
 * where they are already established for the near-identical sibling func_801841A4's case 2
 * (same sp10[4]/sp20[2] shared-buffer idiom, same func_8012B77C "to" record):
 *   guess_TickWaitTimer   TU:5640   extern s32  guess_TickWaitTimer(s32 a0);
 *   guess_UpdateActorModelMatrix   TU:5644 / 2523 / 4913   extern void guess_UpdateActorModelMatrix(s32 a0);
 *   guess_SetForwardVelocity   TU:5643 / 5635   extern void guess_SetForwardVelocity(s32 a0, s32 a1);
 *   func_8012B77C   TU:5645   extern s32  func_8012B77C(s32 out, s32 from, s32 to);
 *   func_8012B0B4   TU:6779   extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
 *   guess_ShowObjectModel   TU:6520   extern void guess_ShowObjectModel(u8 *a0);
 *   guess_StartActorSequence   TU:7157   extern void guess_StartActorSequence(s32 a0, s32 a1);
 * D_801A5984 is not declared in this TU; other overlays (ov_SC03_113) know it as a 10-entry
 * s32/fnptr array, but here only its ADDRESS is taken (passed through as an opaque s32/void*
 * to guess_StartActorSequence), so it is declared in the rawest form per law 4, matching this TU's own
 * D_801A0CB8 idiom at line 4670 (`extern u8 D_801A0CB8[];` ... `(s32)D_801A0CB8`).
 */

void func_8018440C(s32 a0) {
    s32 sp10[4];   /* 0x10: the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer shared by func_8012B0B4 and func_8012B77C */
    s32 t;
    s32 r;

    if (guess_TickWaitTimer(a0) == 0) {
        return;
    }

    if (CAST_SIGN(u16, a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        r = rand();
        func_8012B0B4((unsigned int *)sp20, r % 0x1000, 0x100);
        t = sp20[0];
        CAST_ALIAS(s16, a0, 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + t;
        CAST_ALIAS(s16, a0, 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x100;
        CAST_ALIAS(s16, a0, 0xE) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (t >> 16);
        *(s16 *)((s32)sp10 + 0x2) = ((Unkstruct_801202A0 *)a0)->unk88.u;
        *(s16 *)((s32)sp10 + 0x6) = CAST_ALIAS(u16, a0, 0x8A);
        *(s16 *)((s32)sp10 + 0xA) = CAST_ALIAS(u16, a0, 0x8C);
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0);
    }

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
    ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x0);
    guess_ShowObjectModel((u8 *)a0);
    guess_StartActorSequence(a0, (s32)D_801A5984);

    {
        s32 u = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (u != 0) {
            ((Unkstruct_801202A0 *)u)->unkFC.s = 0;
        }
    }
}


void func_8018455C(void *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    if (v1 != 0) {
        *(s16 *)((char *)v1 + 0xFC) = 1;
    }
}


#include "common.h"

/* Declarations conformed to this TU's existing canonical forms (§193-B law 2):
 *   guess_TickWaitTimer   ov_SC03_090_jr_8017CA80.c:5640  `extern s32  guess_TickWaitTimer(s32 a0);`
 *   func_8012B200   ov_SC03_090_jr_8017CA80.c:5641  `extern void func_8012B200(u8 *a0);`
 *   guess_UpdateActorModelMatrix   ov_SC03_090_jr_8017CA80.c:5644  `extern void guess_UpdateActorModelMatrix(s32 a0);`
 *   func_8012B77C   ov_SC03_090_jr_8017CA80.c:5645  `extern s32  func_8012B77C(s32 out, s32 from, s32 to);`
 *   func_8012CBF4   ov_SC03_090_jr_8017CA80.c:5638  `extern void func_8012CBF4(s32 a0);` (return value unused here)
 *   guess_SetForwardVelocity   ov_SC03_090_jr_8017CA80.c:5643  `extern void guess_SetForwardVelocity(s32 a0, s32 a1);`
 *   func_8012B0B4   ov_SC03_090_jr_8017CA80.c:6779  `extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);`
 *   guess_HideObjectModel   ov_SC03_090_jr_8017CA80.c:6244/6677 `extern void guess_HideObjectModel(u8 *a0);`
 *   func_8012E778   not declared in this TU; project-canonical form used elsewhere
 *                   (e.g. ov_SC03_099_jr_80182F24.c:2769) `extern s32 func_8012E778(s32 a0, s32 a1);`
 *
 * Structural template: this TU's OWN func_801841A4 case 2 (same file, ~line 5685) walks the
 * identical func_8012B77C((s32)out, a0+4, (s32)to) / t=out[0] / store-split-into-(a0+0x20)
 * ->0x10/0x12 shape, and uses the same `s32 sp10[4]` "to"-record idiom with fields written at
 * byte offsets +0x2/+0x6/+0xA via `*(s16*)((s32)sp10 + N)`. Reused verbatim here. The banked
 * seed_ref ov_SC02_035:func_80183A14 supplied the `s16 r = rand(); func_8012B0B4(...)` /
 * `func_8012B200/guess_UpdateActorModelMatrix/guess_SetForwardVelocity` tail shape.
 */

void func_80184588(s32 a0)
{
    s32 sp10[6];   /* the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA;
                    * sized 6 words (24B, not case2's 4) — the target's buf sits
                    * at sp+0x28, a full 24B above sp10's base at sp+0x10. */
    s32 sp28[2];   /* reused as both func_8012B0B4's dest and func_8012B77C's "out" */
    s32 t;
    s16 r;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0) != 0) {
            r = rand();
            func_8012B0B4((unsigned int *)sp28, r % 0x1000, (r % 0x80) + 0xC0);

            t = sp28[0];
            *(s16 *)((s32)sp10 + 0x2) = t;
            *(s16 *)((s32)sp10 + 0x6) = CAST_SIGN(s16, a0, 0xA) - 0x180;
            *(s16 *)((s32)sp10 + 0xA) = t >> 16;
            func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);

            t = sp28[0];
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
            func_8012B200((u8 *)a0);
            guess_UpdateActorModelMatrix(a0);
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x20000);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
    } else {
        func_8012CBF4(a0);
        if (func_8012E778(a0, 0xA000C8) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            guess_HideObjectModel((u8 *)a0);
        }
    }
}


#include "common.h"

#define SHARED_FN func_801846E4
#include "../shared/ov/cls_085da4b59da4.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_80184734
#include "../shared/ov/cls_75157173efad.h"
#undef SHARED_FN

void func_80184750(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        *(s16 *)((char *)v1 + 0x12) = 0;
        *(s16 *)((char *)v1 + 0x10) = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0xFFEF;
        ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
            *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
        func_8012B200((u8 *)arg0);
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}


void func_8018480C(void *a0) {
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
    guess_StartActorSequence((s32)a0, (s32)D_801A5984);
}

    s32 func_8018485C(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801A2FB0[0], &D_801A2FB0[8], 5) != 0;
    }

s32 * func_80184888(s32 *a0, s32 a1, s32 a2)
{
    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        if (func_80184A04(a1)) {
            p = (u16 *)(a1 + 0x88);
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 1;
        } else {
            p = (u16 *)(q - 3);
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
        }
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + *(u16 *)a2;
    t = p[1] + *(u16 *)(a2 + 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC03_089_80183FF0.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + *(u16 *)(a2 + 4);
    func_8012B77C((s32)&sp20, a1 + 4, (s32)sp10);
    *a0 = sp20;
    return a0;
}

#define SHARED_FN func_80184958
#include "../shared/ov/cls_9456db750b3f.h"
#undef SHARED_FN

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80184998
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN


extern u8 D_80078EC1[0];
    s32 func_80184A04(s32 arg0) {
        return D_80078EC1[0] == 0x15;
    }

void func_80184A1C(void *a0) {
    D_801A3030[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184A58(s32 param_1)
{
    s32 v0;
    s32 v1;
    s32 s0;
    u16 h;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    ((void (*)(s32, s32))guess_InitModelObject)(v0, (s32)&D_801A34BC);

    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        ((void (*)(s32, void *))guess_InitObjectKind6)(s0, &D_801A2FC0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x800;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x800;
        ((Unkstruct_800B5BD8 *)s0)->head.unk4.u |= 0x50000000;
    }

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    *(u16 *)(v1 + 0x2C) |= 0x20;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    *(u32 *)(v1 + 0x80) = (s32)&D_801A3000;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk64;
    h = *(u16 *)(v0 + 0x36);
    ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkFE.u = h;
}


#include "common.h"

void func_80184B30(void *a0)
{
    s32 s0 = (s32)a0;
    s32 s1;
    Vec3s out;

    s1 = CAST_WIDTH(s32, s0, 0x64);

    if (((Unkstruct_80126B58 *)s0)->unkFC != 0) {
        ((Unkstruct_80126B58 *)s0)->unk2.u = 2;
        guess_ClearVelocityAndSetGravity((void *)s0);
        ((Unkstruct_80126B58 *)s0)->unk1C = 0x5A;
        return;
    }

    if (*(s16 *)(s0 + 0xFE) != *(s16 *)(s1 + 0x36)) {
        func_80184E20(s0);
        return;
    }

    guess_RotTransSVWithObjMatrix(s1, (s32)&D_801A3040, (s32)&out);
    ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s = out.x;
    ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s = out.y;
    ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = out.z;
    func_80184E84(s0);

    ((Unkstruct_80126B58 *)*(s32 *)(s0 + 0x20))->unk20.val = ((Unkstruct_80126B58 *)*(s32 *)(s1 + 0x20))->unk20.val;
    do { *(SVECTOR *)(((Unkstruct_80126B58 *)s0)->unk20.val + 0x10) = *(SVECTOR *)(((Unkstruct_80126B58 *)s1)->unk20.val + 0x10); } while (0);
    *(SVECTOR *)(((Unkstruct_80126B58 *)s0)->unk20.val + 0x18) = *(SVECTOR *)(((Unkstruct_80126B58 *)s1)->unk20.val + 0x18);
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk2C.s = ((Unkstruct_80126B58 *)s1)->unk20.m->head.unk2C.s | 0x20;
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.s = ((Unkstruct_80126B58 *)s1)->unk20.m->head.unk4.s;
}


#include "common.h"

/* Packed struct to trigger lwl/lwr unaligned block copy (same idiom as the
 * banked twin ov_SC02_011:func_8018754C's BlockData). */

/* Canonical shared engine-core spelling (return read via call-site cast,
 * codebase idiom — see src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1694). */

void func_80184C74(s32 a0)
{
    Block8_80184C74 buffer;
    s32 v0;
    s32 s1;

    buffer = D_801CA864;
    v0 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&buffer);

    if (v0 & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_HideObjectModel((u8 *)a0);
        func_80185198(((Unkstruct_801202A0 *)a0)->unkCC.val);
        s1 = 0;
        guess_SpawnActorNoArg(0x1AA, a0);
        do {
            guess_SpawnActorNoArg(0x1B0, a0);
        } while (++s1 < 8);
        guess_RequestSound(0x705, 0);
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_HideObjectModel((u8 *)a0);
            func_80185198(((Unkstruct_801202A0 *)a0)->unkCC.val);
        } else {
            func_80184E58(a0);
            func_80185138(a0);
        }
    }
}

void func_80184D74(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        func_80184E20((s32)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ShowObjectModel((u8 *)a0);
        func_80185178(((Unkstruct_801202A0 *)a0)->unkCC.val);
        CAST_WIDTH(s32, (s32)a0, 0x4) = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val;
        CAST_WIDTH(s32, (s32)a0, 0x8) = ((Unkstruct_801202A0 *)a0)->unk64->unk8.val;
        CAST_WIDTH(s32, (s32)a0, 0xC) = ((Unkstruct_801202A0 *)a0)->unk64->unkC.val;
        guess_UpdateActorModelMatrix((s32)a0);
        func_80185138((s32)a0);
    }
}

    void func_80184E20(s32 param_1) {
        s32 iVar1;
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((void (*)(s32 *, s32))guess_ZeroMemory)((s32 *)iVar1, 0x38);
        ((void (*)(s32))guess_FreeActor)(param_1);
    }

    void func_80184E58(arg0)
s32 arg0;
{
        ((void (*)(void *, s32, s32, s32))func_8012D5E4)((void *)arg0, &D_801A3048, (s32)&D_801A3048 + 0x8, 0x5);
    }



/* func_80184E84 @ ov_SC03_089 (subseg ov_SC03_089_jr_8017CA80) — 173 ins.
 *
 * Template: engine_core.h DEFINE_func_8012EC04() — same RotMatrix-from-packed-word
 * decode + the same GTE column/translation tail, but composing into a SECOND matrix
 * and then feeding ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(SetRotMatrix/SetTransMatrix/RotTransSV).
 *
 * Two load-bearing details (do not "clean up" when templating to siblings):
 *  1) `LV_801851A8_80184E84 unused;` — the frame is 0x80, and out(8)+buf(8)+m1(32)+m2(32)
 *     only accounts for 0x50 of the 0x60 local area. gcc-2.7.2 keeps the slot of an
 *     unreferenced BLKmode local, so the dead 16-byte local is what makes sp == 0x80.
 *  2) `mk = 0x80000000;` BEFORE the if. gcc-2.7.2's cse is basic-block-local, so a
 *     constant parked in a named local one block earlier is NOT propagated into the
 *     arm: the pseudo stays live across the branch, which (a) flips the then-arm's
 *     local-alloc to ptr=$v1 / val=$v0 (matching the target) and (b) leaves the
 *     `lui $a0,0x8000` before the bgez where reorg's backward scan pulls it into the
 *     branch delay slot. Writing the literal inline gives ptr=$v0 / val=$v1 and a
 *     stolen `lui $v1,0x7fff` in the slot — 7 wrong instructions. Pin-free.
 */

void func_80184E84(s32 param_1)
{

    SV_801851A8_80184E84 out;
    SV_801851A8_80184E84 buf;
    MTX_801851A8_80184E84 m1;
    MTX_801851A8_80184E84 m2;
    LV_801851A8_80184E84 unused;
    u32 w;
    s32 M;
    s32 c;
    s32 dst;
    s32 dp;
    u32 mk;
    s32 p;
    s32 mp;

    if (((Unkstruct_80184E84 *)param_1)->unkCC.s != 0) {
        p = (s32)(*(u32 *)(((Unkstruct_80184E84_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x20) & 0xfeffffff);
        mp = (s32)&m1;
        buf.vx = *(s16 *)(p + 6);
        w = *(u32 *)p;
        buf.vy = (s16)(*(u8 *)(p + 1) | ((w & 0xf) << 8));
        buf.vz = (s16)(((w >> 0x10) & 0xff) | ((w & 0xf0) << 4));
        RotMatrixZYX((s32)&buf, mp);
        m1.t[0] = *(s8 *)(p + 3);
        m1.t[1] = *(s8 *)(p + 4);
        m1.t[2] = *(s8 *)(p + 5);

        /* gte_SetRotMatrix(M) */
        M = ((Unkstruct_80184E84_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
        gte_SetRotMatrix(M);

        /* column 0 */
        gte_ldclmv(mp); gte_rtir();
        dp = (s32)&m2;
        gte_stclmv(dp);

        /* column 1 */
        c = (s32)&m1 + 2;
        gte_ldclmv(c); gte_rtir();
        c = (s32)&m2 + 2;
        gte_stclmv(c);

        /* column 2 */
        c = (s32)&m1 + 4;
        gte_ldclmv(c); gte_rtir();
        c = (s32)&m2 + 4;
        gte_stclmv(c);

        /* gte_SetTransMatrix(M) */
        M = ((Unkstruct_80184E84_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
        gte_SetTransMatrix(M);

        /* gte_ldlv0(m1.t) ; gte_rt() ; gte_stlvnl(m2.t) */
        c = (s32)&m1 + 0x14;
        gte_ldlv0(c); gte_rtv0tr();
        c = (s32)&m2 + 0x14;
        gte_stlvnl(c);

        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(dp, (s32)&D_801A3058, (s32)&out);

        dst = ((Unkstruct_80184E84 *)param_1)->unkCC.s;
        *(B8_801851A8_80184E84 *)(dst + 8) = *(B8_801851A8_80184E84 *)&out;

        mk = 0x80000000;
        if (*(s32 *)(((Unkstruct_80184E84_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 4) < 0) {
            *(u32 *)(((Unkstruct_80184E84 *)param_1)->unkCC.s + 4) =
                *(u32 *)(((Unkstruct_80184E84 *)param_1)->unkCC.s + 4) | mk;
        } else {
            *(u32 *)(((Unkstruct_80184E84 *)param_1)->unkCC.s + 4) =
                *(u32 *)(((Unkstruct_80184E84 *)param_1)->unkCC.s + 4) & 0x7FFFFFFF;
        }
    }
}


#define SHARED_FN func_80185138
#include "../shared/ov/cls_327120cd0bd6.h"
#undef SHARED_FN


#define SHARED_FN func_80185178
#include "../shared/ov/cls_a80ac5495ff4.h"
#undef SHARED_FN


void func_80185198(s32 arg0) {
        if (arg0 != 0) {
            ((Unkstruct_800B5BD8 *)arg0)->head.unk4.s |= 0x80000000;
        }
    }


void func_801851B8(s32 arg0) {
    register u8 *p __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:loop-iv
    s32 i;
    s32 t;

    t = ((rsin((*(s32 *)(arg0 + 0x1C) << 6) & 0x7C0) * 100) >> 12) + 0x64;

    i = 0;
    p = D_801A300C;
    do {
        i++;
        p[2] = t;
        p[1] = t;
        p[0] = t;
        p += 0x10;
    } while (i < 3);

    D_801A2FC2 = t;
    D_801A2FC1 = t;
    D_801A2FC0 = t;

    *(s32 *)(arg0 + 0x1C) += 1;
}

void func_8018525C(void *a0) {
    D_801A31A8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80185298(s32 a0)
{
    /* [T51] scoped in from file scope (cookbook §103) */

    s32 unused[2];              /* dead 8-byte local — frame 0x28, not 0x20 */
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    /* store folded into the arg list: store RTL precedes the arg copy */
    guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p = s0, (s32)D_801A3060);
    *(u16 *)(s0 + 0x18) = 0x2000;
    *(u16 *)(s0 + 0x1A) = 1;
    *(u16 *)(s0 + 0x2E) = 0xC004;
    *(s32 *)(s0 + 0x4) |= 0x50000000;
    *(u16 *)(s0 + 0x2C) |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x19;
    guess_StartActorSequence(a0, (s32)D_801A3120);
    CAST_SIGN(u16, a0, 2) += 1;
}


#include "common.h"

void func_80185354(s32 ent) {
    s32 t;
    s32 cnt;

    switch (((Unkstruct_801202A0 *)ent)->unk34.u) {
    case 0:
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk18.u = t * 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = t << 1;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt < 0x10) {
            break;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = 0x7000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    case 1:
        if (guess_TickWaitTimer(ent) != 0) {
            ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        }
        break;
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 6) << 1;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt == 0) {
            guess_FreeActor((void *)ent);
            return;
        }
        break;
    }

    func_80185484(ent);
}

s32 func_80185484_body(s32 a0) __asm__("func_80185484");

s32 func_80185484_body(s32 a0) {

    s32 h;
    s32 h2;
    s32 ret;
    s32 s0;
    s32 r;
    s32 v;
    s32 g;
    s32 d;
    u16 arr[3];

    h = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18);
    ret = ((s32 (*)(s32))func_8012BE54)(a0);
    s0 = (s16)h >> 8;
    if (ret > s0 * s0) {
        return 0;
    }
    v = CAST_SIGN(s16, a0, 0xA);
    h2 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A);
    g = *(s16 *)&guess_g_PlayerPosY;
    r = (s16)h2 >> 6;
    d = v - g;
    if (d >= 0 ? r < d : r < g - v) {
        return 0;
    }
    arr[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    arr[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    arr[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    guess_SetPlayerHit(1, 0x4201, 0, 0x1C, (s32)arr, (s32)D_801A31B0);
}

void func_8018555C(void *a0) {
    D_801A31B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Sibling-first template: src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c:4778 func_80184294
 * (banked/matched — same family, same struct-offset chain: guess_AllocModelObject -> obj,
 * store obj to param_1+0x20, guess_InitModelObject(obj,0), raw=rand() truncated to s16,
 * r=(s32)raw, flags|=0x10, v=r%384+0x400 written to obj+0x1c/0x1a/0x18, sgn=+-1
 * chosen from raw&1, obj+0x10 = sgn*(r%128)-0x300, obj+0x12 = r%4096, tail calls
 * guess_UpdateActorModelMatrix/guess_SetForwardVelocity, then a repeated rand()%N +- C spread into a p[]
 * array at param_1+0xDC with p[1]/p[5]/p[9]/p[13] zeroed). This instance differs
 * only in: an extra obj+0x14=0 store, TWO tail helper calls (guess_UpdateActorModelMatrix AND
 * guess_ClearVelocityAndSetGravity) instead of one, mod-8 (not mod-12) spread with +-0x10 (not
 * +-0x18), and a longer tail (0xFC/0xFD/0xFE bytes + 0x100 flag word).
 *
 * Declarations conformed to this TU's own canonical externs (grepped in one pass,
 * D2): guess_AllocModelObject/guess_FreeActorDuringSpawn/guess_ClearVelocityAndSetGravity/guess_UpdateActorModelMatrix at
 * src/ov_SC03_089/ov_SC03_089_jr_8017CA80.c:5114-5115,4924,2523 and
 * guess_InitModelObject at :5425. guess_SetForwardVelocity is not yet declared in this TU; its
 * canonical extern form is copied verbatim from sibling TUs (e.g.
 * src/ov_SC03_099/ov_SC03_099_jr_80135A4C.c:273).
 *
 * Per-field +-0x10 sign derived directly from the target .s (bnez-taken/not-taken
 * addiu operands at each block, asm/ov_SC03_089/nonmatchings/.../func_80185598.s):
 *   0xDC:-0x10  0xE0:-0x10  0xE4:+0x10  0xE8:-0x10  0xEC:-0x10  0xF0:+0x10
 *   0xF4:+0x10  0xF8:+0x10
 * — the same alternating pattern (-,-,+,-,-,+,+,+) as the sibling's mod-12/0x18
 * block, just re-keyed to mod-8/0x10.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80185598(s32 param_1) {

    s32 unused[2]; /* dead 8-byte local — frame padding (cookbook idiom 6) */
    s32 obj;
    s16 raw;
    s32 r;
    s32 sgn;
    s32 v;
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
    v = r % 384 + 0x400;
    *(s16 *)(obj + 0x1C) = v;
    *(s16 *)(obj + 0x1A) = v;
    *(s16 *)(obj + 0x18) = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    *(s16 *)(obj + 0x10) = sgn * (r % 128) - 0x300;
    *(s16 *)(obj + 0x12) = r % 4096;
    *(u16 *)(obj + 0x14) = 0;

    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity((void *)param_1);
    guess_SetForwardVelocity(param_1, -0xC0000 - ((r % 8) << 16));

    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xDC) = w;
    *(s16 *)(param_1 + 0xDE) = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xE0) = w;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xE4) = w;
    *(s16 *)(param_1 + 0xE6) = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xE8) = w;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_089_80185880.unkEC = w;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_089_80185880.unkEE = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xF0) = w;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xF4) = w;
    *(s16 *)(param_1 + 0xF6) = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xF8) = w;

    CAST_WIDTH(u8, param_1, 0xFC) = 0x80;
    *(u8 *)(param_1 + 0xFD) = 0x80;
    CAST_WIDTH(u8, param_1, 0xFE) = 0x80;
    CAST_WIDTH(u32, param_1, 0x100) = CAST_WIDTH(u32, param_1, 0x100) | 0x50000000;
    /* A u16 `++` (not `+= 1`): expand_increment adds in HImode through a
     * widened SImode add (expr.c:8662), combine rewrites the HImode copy as a
     * SUBREG destination (combine.c:4376-4402), and sched1's birthing_insn_p
     * (sched.c:2477-2478) no longer boosts the addiu next to the store, so the
     * lhu is scheduled ahead of the 0xFC-0xFE byte stores and takes $a0
     * (P36 S104 d8; formerly a `register __asm__("$4")` pin on a s32 local). */
    (CAST_SIGN(u16, param_1, 2))++;
}


#include "common.h"

void func_80185934(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;

    if (((s32 (*)(s32))func_8012CBCC)(param_1) != 0 || guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80017274(param_1 + 0xDC, ((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    }
}

void func_801859A8(void *a0) {
    D_801A5BC4[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        void *ptr = CAST_SIGN(void *, (s32)a0, 0x20);
        ((Unkstruct_8001C9D0 *)ptr)->head.unk2C.u |= 0x10;
        if (!(CAST_SIGN(u16, (s32)a0, 0x70) & 0x20)) {
            func_8012C0EC(a0);
        }
    }
}

void func_80185A34(s32 a0) {

    s16 state;
    s16 flag;
    s32 p;
    s32 dst;

    if ((CAST_SIGN(u16, a0, 0x70) & 0xF) == 0 && func_80186AAC() == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    state = CAST_SIGN(u16, a0, 0x70) & 0xF;
    if (guess_InitActorModel(a0, (s32)(D_801A5AE4 + state * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A5B84;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -2;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() % 16) + 8;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

    flag = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if ((flag & 0x8000) == 0) {
        if ((flag & 0x800) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            guess_HideObjectModel((u8 *)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    } else {
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
        dst = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(s16 *)(dst + 0x18) = *(s16 *)(dst + 0x1A) = *(s16 *)(dst + 0x1C) = 1;
        guess_UpdateActorModelMatrix(a0);
    }
}

#define SHARED_FN func_80185BA0
#include "../shared/ov/cls_725f5619f306.h"
#undef SHARED_FN



/* func_80185BE4 — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (230 ins)
 * Family exemplar: 6 members / 1380 templatable instructions (all 6 were in
 * nonmatchings, §136e — no twin existed, so this was derived from the .s).
 *
 * DERIVATION NOTES (each item moved the count):
 *
 *  1. `u8 *m = guess_g_RenderWork;` AS THE FIRST LOCAL (form copied verbatim from the
 *     banked sibling func_8017D77C, src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:4273,
 *     and from GameModeDispatch in src/boot.c).  The target builds the base in a
 *     register (`lui/addiu $s2` then `lui $at,1 / addu / lhu -0x5C56($at)`), NOT
 *     `%hi(guess_g_RenderWork+0xA3AA)` — that split only happens for a REGISTER base, i.e.
 *     a pointer local.  Declaring it first makes it live across the rsin
 *     call, which is what puts it in a callee-saved reg; global-alloc's density
 *     sort then hands out $s0=a0, $s1=ang, $s2=m exactly as the target has them.
 *
 *  2. FRAME PADDING (idiom 6).  All 14 initial mismatches were sp-relative
 *     immediates off by a uniform 0x10: 16 bytes of DEAD locals sit at sp+0x10
 *     (frame 0x30, saves at 0x20..0x2C).  It must be an AGGREGATE — a scalar
 *     becomes a pseudo and vanishes.  `s32 pad[4]` closed 10 of 14.
 *
 *  3. THE $a1 PIN ON THE guess_SetForwardVelocity ARGUMENT (§40; same lever, same register,
 *     as the banked sibling func_8018389C at TU:5062).  Target emits
 *         addiu $a1,$v0,-0x4000 / jal guess_SetForwardVelocity / addu $a0,$s0,$zero
 *     i.e. the a1 setup FIRST and the a0 move stolen into the call's delay slot.
 *     Written as `guess_SetForwardVelocity(a0, t - 0x4000)` combine folds the subtract into
 *     the a1 arg-MOVE, which is emitted AFTER the a0 move, so the two swap
 *     (SCHEDULE-REORDER/4, both in case 0 and case 1).  Hoisting the subtract to
 *     its own statement does NOT help (combine still merges it into the move —
 *     A/B tested), and a §21 zero-byte re-tie on `t` does not either.  A local
 *     pinned to $5 makes the addiu a BODY insn at the join, so the a0 move is the
 *     last insn before the jal and dbr steals it.  This is not a parameter pin
 *     (S3), it is the arg-value pin.
 *
 *  4. `r` IS A LOCAL IN case 0 BUT INLINED IN case 1 (§136 L1/L3).  case 0 tests
 *     func_8012CBA4's result twice, so the pseudo outlives $v0 and lands in $v1
 *     (`addu $v1,$v0,$zero` + two `andi` off $v1); case 1 tests it once and the
 *     target has `andi $v0,$v0,0x2000` with no copy — so it must NOT be a local
 *     there.
 *
 *  5. BRANCH POLARITY on the ±offset pick (§3-T4 / T7).  The target is
 *         bnez $v0,L / addu $v0,$s2,$s1 (DELAY SLOT) / subu $v0,$s2,$s1 / L:
 *     The delay-slot insn is the ELSE arm, moved (not copied) by
 *     fill_slots_from_thread because the label is own_thread.  That requires the
 *     THEN arm to be the subtract, i.e. `if ((rand() & 1) == 0) v = base - off;
 *     else v = base + off;`.  The natural spelling `if (rand() & 1) v = base+off;`
 *     puts the subtract in the slot instead.  The single trailing `sw` also
 *     requires the store to be AFTER the if/else on a local `v`, not duplicated
 *     into both arms.
 *
 *  6. THE 3x DUPLICATED "go to state 2" TAIL IS REAL SOURCE DUPLICATION.  jump.c's
 *     cross-jumping (2nd jump_optimize, post-reload) merges the three identical
 *     copies into the one block at 0x801818F4 and redirects case 0's two arms into
 *     it — case 0's `&0x8000` arm to 0x801818F4 and its `!&0x2000` arm to the
 *     func_8012ADE4 head at 0x801818EC.
 *
 * DECLARATION SURFACE (whole-TU one-pass grep, D2 — above AND below the splice at
 * TU:4477; the spliced TU was compiled end-to-end and its codegen for this
 * function is identical to the standalone compile modulo $L numbering):
 *   copied VERBATIM from the TU's existing spelling —
 *     guess_g_RenderWork    (TU:53, file scope)      rsin (TU:2206)
 *     guess_TurnStepToTarget (TU:4901)                func_8012CBA4 (TU:4343/4768, `void`
 *                                              -> return taken through a cast, idiom 9)
 *     guess_GetAngleStepToward (TU:4163/5051)           guess_TickWaitTimer (TU:6145)
 *     guess_SnapActorToGround (TU:4480, `u8 *`)        rand          (TU:957; TU:1092 has the
 *                                              equivalent `int` form — never redeclared)
 *   NOT declared anywhere in the TU or in common.h/engine_core.h, so the canonical
 *   fleet form is used —
 *     guess_SetForwardVelocity / func_8012ADE4 : the engine_core.h DEFINE_func_* bodies
 *       (L4288 / L1724) and the 10 sibling TUs all use exactly these two forms.
 *     func_80186944 / func_80186874 : only INCLUDE_ASM lines (TU:4504/4506), which
 *       declare nothing.
 *     D_801A5BE0 : real dlabel in asm/ov_SC02_026/data/tail.data.s:43706; the
 *       0x70&0xF index runs past its 2 words into the following dlabels, so it must
 *       be an unsized `s32 []`.
 */

void func_80185BE4(s32 a0) {

    s32 pad[4];   /* idiom 6: 16 bytes of dead locals at sp+0x10 => frame 0x30 */
    u8 *m = ((u8 *)guess_g_RenderWork);
    s32 ang;
    s32 off;
    s32 base;

    ang = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE4);
    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 2) + 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000 - (ang >> 1);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 1) + 0x1000;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 3) + 0x700;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x700 - (ang >> 2);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 2) + 0x700;
    }

    if (*(u16 *)(m + 0xA3AA) % ((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(a0, 0x20);
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 t;
        s32 r;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        r = ((s32 (*)(s32))func_8012CBA4)(a0);
        if (r & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if ((r & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (--((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE8 == 0) {
            if (rand() & 1) {
                s32 v;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                off = rand() % 1024;
                base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
                if ((rand() & 1) == 0) {
                    v = base - off;
                } else {
                    v = base + off;
                }
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE0 = v;
            } else {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE8 = 0x40;
            }
        }
        break;
    }
    case 1: {
        s32 t;
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE8 = 0x40;
        }
        break;
    }
    case 2: {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SnapActorToGround((u8 *)a0);
        }
        break;
    }
    }

    func_80186944(a0);
    func_80186874(a0, D_801A5BE0[CAST_SIGN(u16, a0, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE4 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_801859A8.unkE4 + 0x40) & 0x7FF;
    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}

    void func_80185F7C(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((void (*)(void))guess_SnapActorToGround)();
    }

void func_80185FA8(s32 a0) {
    s32 p;
    s16 t;

    p = ((Unkstruct_801202A0 *)a0)->unk20.val;
    t = rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    if (++((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x11) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    }
}

#define SHARED_FN func_80186020
#include "../shared/ov/cls_8fc6bdf01a89.h"
#undef SHARED_FN

void func_80186074(s32 ent) {
    s32 state;
    s32 t;  /* shared by cases 2 and 3; sub, v and cnt are per case (P36 S104 d7) */

    state = ((Unkstruct_801202A0 *)ent)->unk34.u;

    switch (state) {
    case 0:
        if (0x10000 < ((s32 (*)(s32))func_8012BE54)(ent)) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_ShowObjectModel((u8 *)ent);
        func_8012B21C((void *)ent);
        return;
    case 1:
        if ((((s32 (*)(s32))func_8012CBCC)(ent) & 0x2000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = state;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_RequestSound(0x703, 0);
        /* fallthrough */
    case 2: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = (t * 0x1c00 >> 12) + 0x400;
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = 0x3000 - (t * 0x2800 >> 12);
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt < 9) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        return;
    }
    case 3: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = 0x2000 - ((t << 12) >> 12);
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = (t * 0x800 >> 12) + 0x800;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (8 < cnt) {
            ((Unkstruct_801202A0 *)ent)->unk2.s = 1;
        }
        return;
    }
    }
}

void func_80186224(s32 param_1) {
    s32 i;
    s32 neg;
    s32 base;
    s32 r;
    s32 q;
    s32 w;

    i = 0;
    neg = -0x40000;
    base = ((CAST_SIGN(u16, param_1, 0x70) & 0xF) | -0x8000) << 16;
    do {
        r = rand();
        w = r;
        if (r < 0) {
            w = r + 3;
        }
        q = w >> 2;
        func_80186B00((void *)(param_1 + 0x7C),
                      *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                      neg - ((r - q * 4) << 16), base >> 16);
        i++;
    } while (i < 4);

    CAST_WIDTH(s32, param_1, 0xEC) = 0x40000;
    guess_ClearVelocityAndSetGravity((void *)param_1);
    guess_SetForwardVelocity(param_1, CAST_WIDTH(s32, param_1, 0xEC));

    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
}

extern void func_80131E00(void *a0, s32 a1);

void func_801862F0(s32 a0) {
    s32 delta;
    s32 ret;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ret = ((s32(*)(s32))func_8012CBA4)(a0);
        if (ret & 0x1000) {
            func_80131E00((void *)a0, 0x12);
            break;
        }
        if ((ret & 0x2000) == 0) {
            guess_ClearVelocityAndSetGravity((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
            break;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s % 3 == 0) {
            guess_SpawnActorType1C(a0, 1);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
        break;
    case 1:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s + 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x10) {
            func_80131C78(a0);
        }
        break;
    case 2:
        ret = ((s32(*)(s32))func_8012CBF4)(a0);
        if (ret & 0xFF) {
            func_801867C8(a0);
        } else if (ret & 0x2000) {
            func_80131C78(a0);
        } else if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00((void *)a0, 0xD);
        }
        break;
    }

    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}


void func_80186554(void *a0) {
        *(unsigned short *)((char *)a0 + 0x2) = 1;
        *(unsigned short *)((char *)a0 + 0x5c) = 0xa810;
    }

void func_80186568(s32 a0) {
    u16 buf[3];
    s32 angle1;
    s32 angle2;
    s32 maskraw;
    s32 flags;
    s32 head1;
    s32 head2;
    s32 i;
    s32 ret1;
    s32 ret2;

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    head1 = 0;
    head2 = 0;
    {
        s32 fieldval = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        angle1 = fieldval + 0x400;
        flags = CAST_SIGN(u16, a0, 0x70);
        maskraw = flags & 0xF;
        angle2 = fieldval - 0x400;
    }

    if ((flags & 1) == 0) {
        s32 mask;
        s32 negoffset;
        i = 0;
        negoffset = -0x60000;
        mask = maskraw;
        while (i < 4) {
            func_80186B00(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            func_80186B00(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            i++;
        }
    } else {
        s32 mask;
        i = 0;
        mask = maskraw;
        for (; i < 4; i++) {
            ret1 = func_80186B00(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            ret2 = func_80186B00(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            if (ret1 != 0) {
                if (head1 != 0) {
                    *(s32 *)(ret1 + 0x2C) = head1;
                    *(s32 *)(head1 + 0x30) = *(s32 *)(head1 + 0x30) + 1;
                } else {
                    *(s32 *)(ret1 + 0x2C) = -1;
                    *(s32 *)(ret1 + 0x24) = a0;
                    head1 = ret1;
                }
            }
            if (ret2 != 0) {
                if (head2 != 0) {
                    *(s32 *)(ret2 + 0x2C) = head2;
                    *(s32 *)(head2 + 0x30) = *(s32 *)(head2 + 0x30) + 1;
                } else {
                    *(s32 *)(ret2 + 0x2C) = -1;
                    *(s32 *)(ret2 + 0x24) = a0;
                    head2 = ret2;
                }
            }
        }
    }

    guess_HideObjectModel((u8 *)a0);
    guess_RequestSound(0xA65, 0);
}

void func_801867C8(s32 a0)
{
    s32 flags;

    flags = CAST_SIGN(u16, a0, 0x70);
    if (flags & 0x800) {
        if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            CAST_WIDTH(s16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x0);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
            ((Unkstruct_801202A0 *)a0)->unkAA = 0;
            guess_UpdateActorModelMatrix(a0);
            return;
        }
    }
    func_8012C098((void *)a0);
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80186874(s32 arg0, s32 arg1) {
    s32 rv;
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801A5BE8, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801A5BE8 + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, (CAST_SIGN(u16, arg0, 0x70) & 0xF) != 0 ? 0x2001 : 1,
                      *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), arg1,
                      (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        rv = 1;
    } else {
        rv = 0;
    }
    __asm__ __volatile__("" : "=r"(rv) : "0"(rv));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
}

/* func_80186944 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * Same TU declares this at line 4712 (extern void func_80186944(s32 a0);) and
 * calls it at line 4822. Callee set derived from already-matched siblings in
 * THIS TU (§160g): func_8017FD58 (line 3739, Ent_8017FD58 loop-array idiom),
 * func_8012CC88 (src/shared/engine_core.h DEFINE_func_8012CC88, the sp10/sp18
 * SV3_8012CC88-from-0x3A/0x3E/0x42 pattern), and the ground-truth DEFINE_ bodies
 * for func_8012BC60 / func_8012B6D4 / func_8012B0B4 / func_8012CEB0 / func_8012ADE4.
 */

void func_80186944(s32 a0) {

    Unkstruct_801202A0 *e;
    s32 i;
    s16 *mover;
    s32 off;
    unsigned int *offp;
    s32 ang;
    s32 v0;
    SV3_8012CC88 sp10;
    SV3_8012CC88 sp18;

    e = guess_g_ObjectTable;
    i = 0;
    mover = (s16 *)(a0 + 4);
    offp = (unsigned int *)&off;
    for (; i < 0x60; i++, e++) {
        if (e->unk0 == 0x17F && a0 != (s32)e &&
            func_8012BC60((VECTOR *)mover, (VECTOR *)&e->unk4.i.lo) < 0x1000) {
            ang = func_8012B6D4(mover, (s16 *)&e->unk4.i.lo);
            func_8012B0B4(offp, ang, 0x41);
            sp18.vx = e->unk4.i.hi.u;
            sp18.vy = e->unk8.i.hi.u;
            sp18.vz = e->unkC.i.hi.u;
            sp18.vx += off;
            sp18.vz += (off >> 16);
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            v0 = func_8012CEB0(&sp10, &sp18, 0);
            if ((v0 & 0x2000) == 0) {
                func_8012ADE4((u8 *)a0);
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
            return;
        }
    }
}

#define SHARED_FN func_80186AAC
#include "../shared/ov/cls_73b497e1b377.h"
#undef SHARED_FN

s32 func_80186B00(void *a0, s32 a1, s32 a2, s32 a3) {

    u8 *obj;
    s32 sub;
    s32 rvA;
    s16 rvB;
    s32 p1;

    p1 = a1;
    obj = func_801290DC(0x41, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    {
        s32 idx;

        rvA = rand();
        rvB = rvA;
        sub = *(s32 *)(obj + 0x20);
        ((Unkstruct_800B5BD8 *)sub)->head.unk20.s = (s32) D_801A5BF8;
        idx = a3 & 0xF;
        {
            u16 *tbl = D_801A5C04[idx];
            ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = (u8) tbl[2];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.s = tbl[0];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = tbl[1];
        }

        if ((a3 & 0x8000) != 0) {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0x200 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        } else {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0xC00 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        }

        {
            s32 sign;
            s32 h;
            s32 mod128;
            s16 srcvec[4];
            s32 buf[8];
            s32 trailing[4];

            sign = -1;
            if ((rvB & 1) != 0) {
                sign = 1;
            }
            h = rvB;
            mod128 = h % 128;

            srcvec[2] = 0;
            trailing[1] = 0;
            trailing[0] = 0;
            trailing[2] = a2;

            srcvec[0] = (s16) (sign * mod128 - 0x300);
            srcvec[1] = (s16) (p1 + sign * (h % 0x300));

            RotMatrixZYX((s32) srcvec, (s32) buf);
            ApplyMatrixLV((s32) buf, (s32) trailing, (s32) (obj + 0x10));
            *(s32 *)(obj + 0x1C) = 0x2D;
        }
    }
    return (s32) obj;
}

void func_80186D04(void *a0) {
    D_801A5C14[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80186D40(s32 arg0) {
    s32 v1;
    s32 v0;

    v1 = func_801870EC(arg0, (s32)D_800D3918, 0x11);
    if ((v1 & 0xFF) != 0) {
        goto L80186DE0;
    }
    if (v1 & 0x2000) {
        if (CAST_WIDTH(s32, arg0, 0x2C) == 0) {
            goto L80186E08;
        }
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0x1E;
        ((Unkstruct_8011DB30 *)arg0)->unk2.s = 4;
        return;
    }
    /* L80186D98 */
    if (((Unkstruct_8011DB30 *)arg0)->unk1C.s < 0x23) {
        ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += 0x10000;
        if (CAST_WIDTH(s32, arg0, 0x2C) != 0) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x62;
        }
    }
    /* L80186DCC */
    v0 = ((Unkstruct_8011DB30 *)arg0)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = v0;
    if (v0 != 0) {
        return;
    }
L80186DE0:
    v1 = CAST_WIDTH(s32, arg0, 0x2C);
    if (v1 == 0) {
        goto L80186E08;
    }
    if (v1 == -1) {
        goto L80186E08;
    }
    *(s32 *)(v1 + 0x30) -= 1;
L80186E08:
    func_801292C8((u8 *)arg0);
}

void func_80186E24(s32 arg0) {
    s32 temp_v0;
    func_80187318(arg0);
    if (((Unkstruct_8011DB30 *)arg0)->unk30.val.s == 0) {
        ((Unkstruct_8011DB30 *)arg0)->unk2.s = 6;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0;
    } else {
        temp_v0 = ((Unkstruct_8011DB30 *)arg0)->unk1C.s + 1;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = temp_v0;
    }
}

extern s32 func_800132BC(s32 a0, s32 a1);

void func_80186E78(s32 a0) {

    s32 partner;
    s32 ret;

    if (func_80187240(a0, -0x18000) == 0) {
        func_801292C8((u8 *)a0);
    } else {
        partner = CAST_WIDTH(s32, a0, 0x2C);
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s = 0x18000;

        if (((Unkstruct_8011DB30 *)a0)->unk1C.s >= 0x150) {
            *(s32 *)(partner + 0x30) -= 1;
            func_801292C8((u8 *)a0);
        } else {
            SV3_8012CC88 sp10;
            SV3_8012CC88 sp18;
            s32 pad[4];

            func_80187318(a0);
            func_801870EC(a0, (s32)D_800D3918, 0);

            sp10.vx = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
            sp10.vy = 0;
            sp10.vz = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
            sp18.vx = *(u16 *)(partner + 0x6);
            sp18.vy = 0;
            sp18.vz = *(u16 *)(partner + 0xE);

            ret = func_800132BC((s32)&sp10, (s32)&sp18);
            if (ret < 0x41) {
                *(s32 *)(partner + 0x30) -= 1;
                ((Unkstruct_8011DB30 *)a0)->unk2.s = 5;
            }
            ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
        }
    }
}

/* $v0 at exit: result of func_801292C8 or addiu $v0, $v0, -0x1 at ov_SC02_026:0x80182A38; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC03_090 objdump */
    s32 func_80186F84(s32 arg0) {
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            ((void (*)(void))func_801292C8)();
        }
    }


void func_80186FB8(s32 arg0) {
    (((Unkstruct_8011DB30 *)arg0)->unk1C.s)--;
    if ((((Unkstruct_8011DB30 *)arg0)->unk1C.s) == 0) {
        if (((Unkstruct_8011DB30 *)arg0)->unk2C.val.s == -1) {
            ((Unkstruct_8011DB30 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_8011DB30 *)arg0)->unk2.s = 2;
            ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0;
        }
    }
}

void func_80186FF8(s32 arg0) {
    func_80187318(arg0);
    if (*(u16 *)(CAST_WIDTH(s32, arg0, 0x2c)) == 0) {
        func_801292C8((u8 *)arg0);
    }
    ((Unkstruct_8011DB30 *)arg0)->unk1C.s += 1;
}

void func_80187050(s32 a0) {
    struct S8012C658 msg;
    s32 t;

    func_80187318(a0);
    t = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = t;
    if (t >= 0x1F) {
        msg.unk0.s = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
        msg.unk2.s = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
        msg.unk4.s = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
        msg.unk6.s = 0x17F;
        msg.unk8.u = 0x8000;
        msg.unkA.s = 0;
        msg.unk10 = 0;
        msg.unkE.s = 0;
        msg.unkC.s = 0x7FFF;
        func_8012C51C(&msg, CAST_WIDTH(s32, a0, 0x24));
        func_801292C8((u8 *)a0);
    }
}

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_801870EC
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN

s32 func_80187240(s32 param_1, s32 param_2)
{
    s32 pad[4];
    Blk20 mat;
    s32 vec[3];
    u16 *var_a2;

    var_a2 = CAST_WIDTH(u16 *, param_1, 0x2C);
    if (*var_a2 == 0) {
        return 0;
    }
    mat = D_800AE620;
    RotMatrixY(
        func_8012B6D4((s16 *)(param_1 + 4), (s16 *)(var_a2 + 2)),
        &mat);
    vec[1] = 0;
    vec[0] = 0;
    vec[2] = param_2;
    ApplyMatrixLV((s32)&mat, (s32)vec, (s32)(param_1 + 0x10));
    return 1;
}


#define SHARED_FN func_80187318
#include "../shared/ov/cls_b8c9c9abd693.h"
#undef SHARED_FN

void func_80187378(void *a0) {
    D_801A5CA8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_801873B4(void *a0) {

    s32 p;
    s32 q;
    p = ((Unkstruct_801202A0 *)a0)->unk2.u;
    q = (s32)&D_801A5C30;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = q;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = q;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_80182E1C.unkE0 = *(s32 *)q;
    p += 1;
    ((Unkstruct_801202A0 *)a0)->unk2.u = p;
}

void func_801873DC(s32 a0)
{
    s32 v0;
    s32 v1;
    s32 a1;

    v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0;
    if (v0 == 0) {
        goto END;
    }
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = v0;
    if (v0 > 0) {
        goto END;
    }

    v1 = (s32)((Unkstruct_801202A0 *)a0)->unkD0.p;
    v1 = v1 + 8;
    a1 = ((Unkstruct_80180CD4 *)v1)->unk0;
    if ((a1 & 0x40000000) != 0) {
        v1 = (s32)((Unkstruct_801202A0 *)a0)->unkCC.p;
    } else if (a1 < 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = 0;
        goto END;
    }

    v0 = ((Unkstruct_80180CD4 *)v1)->unk0;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = v0;
    guess_AllocRenderWorkRecord(((Unkstruct_80180CD4 *)v1)->unk4);

END:
    ;
}


#include "common.h"

void func_8018745C(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801A9058[CAST_SIGN(u16, s0, 2)];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->unkFE.s;
    if (v0 != 0) {
        func_80187F4C(s0);
    }
}

void func_801874BC(s32 param_1)
{
    s32 obj;

    guess_InitActorModel(param_1, (s32)D_801A8F9C);
    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObjectKind3(obj, (s32)D_801A8F80);
    *(u16 *)(obj + 0x1A) = 0x2000;
    *(u16 *)(obj + 0x18) = 0x2000;
    *(u32 *)(obj + 4) |= 0x58000000;
    *(u16 *)(obj + 0x2C) |= 0x10;
    if (((s32 (*)(s32, s32))func_8012E504)(param_1, 0x19E) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)D_801A8FD0;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801A8FD0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = *(s32 *)D_801A8FD0;
    }
    ((Unkstruct_801202A0 *)param_1)->extE.kSC03_090_8018745C.unkAE = -1;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}

void func_80187598(s32 a0)
{
    u16 v1;

    if (*(s16 *)(a0 + 0x70) & 0x8000) {
        v1 = *(u16 *)(a0 + 0xFC);
        *(s16 *)(a0 + 2) = 3;
        *(u16 *)(a0 + 0xE6) = v1;
    } else {
        *(s16 *)(a0 + 2) = 2;
        func_80187B44(a0, 0);
    }
}


#include "common.h"

/* func_801875E4 (ov_SC03_090, 117 ins). Fresh mass-lane crack (no banked twin, card
 * gid 91f906ba70c2, lever "head-crack").
 *
 * Derived from the target .s (asm/ov_SC03_090/nonmatchings/ov_SC03_090_jr_8017CA80/
 * func_801875E4.s) plus two proven sibling idioms already banked in *other* TUs:
 *   - func_80182D80 (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c:6499-6591) documents
 *     `RotMatrixZYX(SVECTOR*, MATRIX*)` builds a rotation matrix from an angle triple;
 *     `ApplyMatrixLV(MATRIX*, Vec32*, Vec32*)` applies it -- and the exact
 *     `t1 = func_8012B70C(D_800D3918, &v1); result = t1*2 - func_8012B70C(&v2, D_800D3918)`
 *     angle-delta idiom (this target's version omits that sibling's trailing `& 0xFFF`
 *     -- confirmed absent from the .s, no andi emitted before the sh at 0x102).
 *   - func_80181D30 (this same TU, TU:4436-4468) shows the local MATRIX/SVECTOR typedef
 *     convention used because match_one's standalone -Iinclude-only compile cannot see
 *     engine_core.h's real MATRIX/SVECTOR/VECTOR (comment at ov_SC02_041_jr_8017BEBC.c
 *     TU:6501-6503 states this explicitly) -- local per-function typedefs required.
 *
 * DECLARATION SURFACE (audited against the destination TU
 * src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c):
 *   rsin  TU:2200/4601/4778 `extern s32 rsin(s32 a0);`      <- adopted verbatim
 *   RotMatrixZYX  TU:2639/4435/5895 `extern void RotMatrixZYX(s32 a0, s32 a1);` <- adopted verbatim
 *   ApplyMatrixLV  TU:240/6832       `extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);` <- adopted verbatim
 *   func_8012B70C  TU:5200           `extern s32 func_8012B70C(s16 *a0, s16 *a1);` <- adopted verbatim
 *   func_8012CC40  (declared void everywhere in the project, e.g. src/ov_SC02_041/..:6591
 *                   `extern void func_8012CC40(s32 arg0, s32 arg1);` -- cast to
 *                   `(s32(*)(s32,s32))` at the call site since $v0 is used) <- adopted verbatim
 *   D_800D3918     TU:6930 `extern u8 D_800D3918[];`                          <- adopted verbatim
 *   D_801152B0     TU:401  `extern s16 D_801152B0;`                           <- adopted verbatim
 *   func_80187B44 / func_80187C64 / func_80187D70 / func_80187CBC -- all still
 *     INCLUDE_ASM stubs later in this same TU (no existing extern decl to adopt);
 *     typed by the target .s's own arg registers (raw s32/void, PsyQ-style entity ptr).
 *
 * SECOND PASS (S54 repair, 20 -> 0). The first pass's residual was filed as
 * "regalloc-schedule (sched2 call-arg-copy hoist)". It was NOT a scheduler residual at
 * all -- both blocks were SOURCE-ORDER defects, and §190-B ("compile the plain natural
 * order FIRST; sched1 produces interleaving FROM natural order, so an interleaved target
 * is not evidence of an interleaved source") named both of them:
 *
 *   (1) The vecOut->buf[] extraction was hand-"pre-scheduled" as buf[0], buf[2], buf[1]
 *       with two s16 temps hoisting the loads. That made all three extracted halfwords
 *       simultaneously live, so local_alloc needed a THIRD register ($a2) and sched1 had
 *       to pack the loads together. The target reuses $v0 (load 0x52 -> store 0x18 ->
 *       reload 0x56), which only happens when each load's store follows it directly in
 *       the insn stream. Writing the three assignments in plain index order 0,1,2 with no
 *       temps gives exactly two live values ($v0/$v1), and sched1 then produces the
 *       target's own interleave (lhu 0x52 / lhu 0x5A / a0 / sh 0x18 / lhu 0x56 / a1 /
 *       sh 0x1C / addiu 0x28 / jal / sh 0x1A) for free. The call-arg copies "hoisted to
 *       the block top" were a SYMPTOM of the register pressure, not the defect.
 *   (2) The angle-delta block wrote `tmpv.vz = ...` BETWEEN the two func_8012B70C calls.
 *       The target stores BOTH halfwords (0x10($sp) and 0x14($sp)) before the FIRST jal --
 *       the tell is that the target's second `lw`/`sra`/`sh` triple uses $v0, while a
 *       store placed after the call must use $v1 because $v0 is holding the first call's
 *       return value (§186c: where a value is loaded decides which allocator owns it).
 *       Hoisting the vz store above the first call fixed 12 of the 20 mismatches alone.
 *
 * Ordering was swept exhaustively over all six permutations of the three buf[] writes:
 * 0,1,2 -> MATCH; 2,1,0 -> 4; 2,0,1 -> 7; 0,2,1 -> 8; 1,0,2 and 1,2,0 -> 9.
 *
 * Symbol audit (wave law 1c -- match_one MASKS jal/HI16/LO16, so a clean MATCH proves
 * shape, not identity): all 15 relocations in the compiled object were walked against the
 * target .s's own relocation lines and agree in symbol, register and instruction index --
 * func_80187B44 / func_80187C64 / rsin / RotMatrixZYX / ApplyMatrixLV /
 * func_8012CC40 / .text (the internal `j`) / D_800D3918 (%hi+%lo -> $s0) / D_801152B0
 * (%hi+%lo -> $a1) / func_8012B70C x2 / func_80187D70 / func_80187CBC.
 */

void func_801875E4(s32 a0)
{
    SV_801875E4 tmpv;
    s16 buf[3];
    MTX_801875E4 mtx;
    V32_801875E4 vecIn;
    V32_801875E4 vecOut;
    MTX_801875E4 *mp;
    s32 ang;
    s32 flags;
    s32 cnt;
    s32 t1, t2;

    if ((*(s32 *)(a0 + 0x1C) & 0x1FF) == 0) {
        func_80187B44(a0, 1);
    }

    func_80187C64(a0, (s32)0xFFF60000);

    ang = rsin(*(s32 *)(a0 + 0x1C) << 6);

    mp = &mtx;
    *(s16 *)(a0 + 0x52) = (s16)((u32)ang >> 8);
    RotMatrixZYX(a0 + 0x100, (s32)mp);

    vecIn.vy = 0;
    vecIn.vx = 0;
    vecIn.vz = (s32)0xFFD00000;
    ApplyMatrixLV((s32)mp, (s32)&vecIn, (s32)&vecOut);

    buf[0] = CAST_NONSTRUCT(s16, (u8 *)&vecOut.vx, 2);
    buf[1] = CAST_NONSTRUCT(s16, (u8 *)&vecOut.vy, 2) + 0x28;
    buf[2] = CAST_NONSTRUCT(s16, (u8 *)&vecOut.vz, 2);

    flags = ((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)buf);
    if (flags != 0) {
        if (flags & 0x2000) {
            *(u16 *)(a0 + 0x100) = 0x1000 - *(u16 *)(a0 + 0x100);
        } else if (flags & 0x8000) {
            s16 *p = (s16 *)D_800D3918;
            tmpv.vx = (s16)(*(s32 *)(a0 + 0x10) >> 8);
            tmpv.vz = (s16)(*(s32 *)(a0 + 0x18) >> 8);
            t1 = func_8012B70C(p, &D_801152B0);
            t2 = func_8012B70C((s16 *)&tmpv, p);
            *(s16 *)(a0 + 0x102) = t1 * 2 - t2;
        }
    }

    if ((s16)*(s16 *)(a0 + 0xA) < (s16)*(s16 *)(a0 + 0xFC)) {
        *(s16 *)(a0 + 0xA) = *(s16 *)(a0 + 0xFC);
        *(u16 *)(a0 + 0x100) = 0x1000 - *(u16 *)(a0 + 0x100);
    }

    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u += 0x40;

    cnt = *(s32 *)(a0 + 0x1C);
    if (cnt == (cnt / 20) * 20) {
        func_80187D70(a0);
    }
    func_80187CBC(a0);

    *(s32 *)(a0 + 0x1C) = *(s32 *)(a0 + 0x1C) + 1;
}


#include "common.h"

/* func_801877B8 — ov_SC03_090 (ov_SC03_090_jr_8017CA80), 124 ins.
 *
 * A 3-case state machine on the u16 at +0x34 (§193-G: three case nodes already
 * give balance_case_nodes a TREE — beq 1 / slti 2 / beq 0 / beq 2 — which is
 * exactly the dispatch the target shows), followed by a SHARED tail that every
 * arm (including the implicit default) falls into.
 *
 * Struct offsets used (types from load/store widths):
 *   +0x04  s16[]  transform record handed to func_8012B77C ("from")
 *   +0x0A  u16    speed/scale fed into the sp10 record at +0x6
 *   +0x0E  s16    height/altitude, the state-transition discriminant
 *   +0x1C  s32    frame counter (also the `% 20` phase)
 *   +0x20  s32    -> render/sprite record; +0x14 is a u16 bumped by 0x20/frame
 *   +0x34  u16    state
 *   +0x100 s16    low half of the func_8012B77C result word
 *   +0x102 u16    accumulated angle
 *
 * Locals: sp10[4] (the 16-byte func_8012B77C "to" record, fields at +0x2/+0x6/+0xA)
 * and sp20[2] (the 8-byte out buffer) — §193-I: 16 + 8 = 0x18 of frame, plus the
 * 0x10 arg area and the 0xC of saves ($s0/$s1/$ra) => 0x38.  $s1 exists because the
 * 0x800 constant in case 2 is live across two calls.
 */

void func_801877B8(s32 a0) {

    s32 sp10[4];   /* 0x10: func_8012B77C "to" record */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer */
    s32 t;

    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        /* Written with the `>=` arm FIRST: the target's `slti -0x40` + `bnez` sends
         * the LESS-THAN case to the second test, so the state=1 store must be the
         * fall-through then-arm, not the else-arm (BRANCH-POLARITY). */
        if (*(s16 *)(a0 + 0xE) >= -0x40) {
            *(s16 *)(a0 + 0x34) = 1;
        } else if (*(s16 *)(a0 + 0xE) <= -0x2C0) {
            *(s16 *)(a0 + 0x34) = 2;
        }
        break;

    case 1:
        HIH(((VECTOR *)sp10)->vx) = 0x800;
        HIH(((VECTOR *)sp10)->vy) = *(u16 *)(a0 + 0xA);
        HIH(((VECTOR *)sp10)->vz) = -0x40;
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        *(s16 *)(a0 + 0x100) = t;
        *(u16 *)(a0 + 0x102) =
            *(u16 *)(a0 + 0x102) + guess_GetAngleStepToward(*(s16 *)(a0 + 0x102), t >> 16, 0x20);
        if (*(s16 *)(a0 + 0xE) <= -0x40) {
            *(s16 *)(a0 + 0x34) = 0;
            *(s16 *)(a0 + 0x102) = 0;
        }
        break;

    case 2:
        HIH(((VECTOR *)sp10)->vx) = 0x800;
        HIH(((VECTOR *)sp10)->vy) = *(u16 *)(a0 + 0xA);
        HIH(((VECTOR *)sp10)->vz) = -0x2C0;
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        *(s16 *)(a0 + 0x100) = t;
        *(u16 *)(a0 + 0x102) =
            *(u16 *)(a0 + 0x102) + guess_GetAngleStepToward(*(s16 *)(a0 + 0x102), t >> 16, 0x20);
        func_80187C64(a0, -0x50000);
        if (*(s16 *)(a0 + 0xE) >= -0x2C0) {
            *(s16 *)(a0 + 0x34) = 0;
            *(s16 *)(a0 + 0x102) = 0x800;
        }
        break;
    }

    func_80187C64(a0, -0x50000);
    func_8012CC40(a0, (s32)D_801A9018);
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u + 0x20;
    if (*(s32 *)(a0 + 0x1C) % 20 == 0) {
        func_80187D70(a0);
    }
    func_80187CBC(a0);
    *(s32 *)(a0 + 0x1C) = *(s32 *)(a0 + 0x1C) + 1;
}


void func_801879A8(void) {
}

#define SHARED_FN func_801879B0
#include "../shared/ov/cls_5b02b43a4a05.h"
#undef SHARED_FN


#define SHARED_FN func_801879D8
#include "../shared/ov/cls_bea58acb9647.h"
#undef SHARED_FN


#include "common.h"

/* func_801879E4 (ov_SC03_090_jr_8017CA80) — mass-lane fresh crack.
 *
 * Structural twin of func_80181BEC (src/ov_SC03_093/ov_SC03_093_jr_8017D898.c, MATCH 59/59 ins)
 * and func_801860B8 (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c): same D_80126CE0-gated speed-ramp
 * toward a target, same signed-div-by-4-with-rounding diff adjustment, same "load ptr, read/write
 * flags, abs, sh" tail. Differs from func_80181BEC in that spd here is 0x1800 (not the power-of-two
 * 0x2000), so the "(0x90-a)*spd/0x90" step compiles to a real register multiply (mult $v0,$a2)
 * instead of the shift form; spd is loaded once (unconditionally, ahead of the a==0 test) and reused
 * for the multiply, the D_801CBBDC store, and the v = cur - prev + spd sum, matching func_801860B8's
 * shape. The reset block re-materializes the literal 0x1800 in a fresh register rather than reusing
 * the spd register. Tail only stores *(s16*)(e2+0x18) = abs(v) (no +0x1A / +0x1C stores, unlike
 * func_801860B8's boosted variant).
 */

extern s16 D_80126CE0;

void func_801879E4(s32 arg0_)
{
    s32 arg0;
    s32 prev;
    u16 flags;
    s32 a;
    s32 diff;
    s32 v;
    s32 spd;
    s32 e1;
    s32 e2;
    s32 cur;

    arg0 = arg0_;
    CAST_ALIAS(s16, arg0, 0x5C) = 0;
    a = D_80126CE0;
    if (a == 0) {
        D_801CBBD8 = 0x1800;
        D_801CBBDC = 0x1800;
    }
    spd = 0x1800;
    a = (spd * (0x90 - a)) / 0x90;

    diff = D_801CBBD8 - a;
    if (diff > 0) {
        D_801CBBD8 -= diff >> 2;
    } else if (diff < 0) {
        D_801CBBD8 += (-diff) / 4;
    }

    prev = D_801CBBDC;
    cur = D_801CBBD8;
    e1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = cur - prev + spd;
    D_801CBBDC = spd;
    flags = ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u;
    D_801CBBD8 = v;
    ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u = flags | 0x10;

    e2 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = abs(v);
    ((Unkstruct_8001C9D0 *)e2)->head.unk18.w.unk18.s = v;
}


void func_80187AD4(s32 a0) {
    s32 v1;
    s16 t;

    v1 = (s32)((Unkstruct_801202A0 *)a0)->unk78;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    t = *(u16 *)(v1 + 2);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = t;
    *(s16 *)(v1 + 0x18) = 0x1800;
}

void func_80187AF8(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        func_8012C098((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    CAST_WIDTH(u16, a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    guess_HideObjectModel((u8 *)a0);
}

void func_80187B44(a0, a1)
s32 a0;
s32 a1;
{
    s16 sp10[8];   
    s32 sp20[2];   
    s32 t;
    s16 r;

    r = rand();
    func_8012B0B4((unsigned int *)sp20, r % 0x1000, (r % 0x100) + 0x200);

    t = sp20[0];
    if (a1 != 0) {
        sp10[1] = guess_g_PlayerPosX + t;
        sp10[3] = *(u16 *)(a0 + 0xA);
        sp10[5] = guess_g_PlayerPosZ + (t >> 16);
    } else {
        sp10[1] = *(u16 *)(a0 + 0x88) + t;
        sp10[3] = *(u16 *)(a0 + 0xA);
        sp10[5] = *(u16 *)(a0 + 0x8C) + (t >> 16);
    }
    func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);

    t = sp20[0];
    *(s16 *)(a0 + 0x100) = *(s16 *)(a0 + 0xE4) = t;
    *(s16 *)(a0 + 0x102) = *(s16 *)(a0 + 0xE6) = t >> 16;
}

#define SHARED_FN func_80187C64
#include "../shared/ov/cls_285088f8ef17.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_80187CBC(s32 arg0)
{
    s32 rv;
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801A906C, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801A906C + 8), (s32)buf2);
    if (func_80135888(*(s32 *)(arg0 + 0x20), *(s32 *)(arg0 + 0x58), (s32)buf1, (s32)buf2) == 0) {
        rv = 0;
    } else {
        guess_SetPlayerHit(1, 0x201, ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.s, 0x23, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        rv = 1;
    }
    return rv;
}


#include "common.h"

/* Declarations adopted VERBATIM from src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c
   (RotMatrixZYX TU:2639/4435/5895/6831, ApplyMatrixLV TU:240/6832, rand TU:952/6833). */

/* Not declared anywhere in the TU or in include/ (func_80187FD8 is INCLUDE_ASM'd
   later in the same file, TU:7115).  Raw-word/void* form per wave law 4. */

/* Spawns three scatter particles around a0's position.  Two rotation transforms
   (RotMatrixZYX builds the matrix from an SVECTOR, ApplyMatrixLV applies it to a
   vector) with rand()%512 yaw jitter and a rand()%20 radial step.
   Frame: 0x10 pos[3], 0x20 mat, 0x40 buf1, 0x50 trailing, 0x60 buf2, 0x70 svec. */
/* §183 SIGNATURE reconcile: the two sibling drafts landing in this same TU
   (func_801875E4, func_801877B8) both call this as `extern void func_80187D70(s32 a0);`.
   Adopting the s32 spelling on the DEFINITION is byte-neutral here because every use of
   a0 in the body already goes through an explicit `(s32)a0` cast. */
void func_80187D70(s32 a0) {
    s16 pos[8];
    s32 mat[8];
    s32 buf1[4];
    s32 trailing[4];
    s32 buf2[4];
    s16 svec[4];
    s32 i;
    void *ent;

    trailing[1] = 0;
    trailing[0] = 0;

    svec[0] = *(u16 *)((s32)a0 + 0x100) + 0x800;
    svec[1] = *(u16 *)((s32)a0 + 0x102);
    svec[2] = *(u16 *)((s32)a0 + 0x104);

    RotMatrixZYX((s32)svec, (s32)&mat);
    ApplyMatrixLV((s32)&mat, (s32)D_801A907C, (s32)buf1);

    for (i = 0; i < 3; i++) {
        s32 r1;
        s32 r2;
        s32 rv;
        s32 s0;
        s32 s1;

        r1 = rand();
        s0 = r1 % 512;
        s1 = *(s16 *)((s32)a0 + 0x102);
        r2 = rand();

        {
            /* The jitter goes through a temp `t` and the &svec arg through the
               named local `pv` ON PURPOSE (this is the whole residual).  reorg.c
               fill_simple_delay_slots picks the NEAREST eligible insn above the
               `jal` for its delay slot, so the target's `sh $v0,0x72($sp)` in that
               slot proves the arg setup was emitted BEFORE the store.  RTL emission
               order is source order here (verified: -fno-schedule-insns2 changes
               nothing), so `pv`'s def site — which local_alloc coalesces straight
               into $a0 — has to sit after the branch join and before the store.
               Writing `svec[1] = cond ? .. : ..;` inline puts the store first and
               costs the 3-instruction SCHEDULE-REORDER residual. */
            s32 t = (r2 & 1) ? (s1 + s0) : (s1 - s0);
            s32 pv = (s32)svec;
            svec[1] = t;
            RotMatrixZYX(pv, (s32)&mat);
        }

        rv = rand();
        trailing[2] = 0xFFE80000 - ((rv % 20) << 16);

        ApplyMatrixLV((s32)&mat, (s32)trailing, (s32)buf2);

        pos[0] = (*(s32 *)((s32)a0 + 0x4) + buf2[0]) >> 16;
        pos[1] = (*(s32 *)((s32)a0 + 0x8) + buf2[1]) >> 16;
        pos[2] = (*(s32 *)((s32)a0 + 0xC) + buf2[2]) >> 16;

        ent = func_80187FD8(pos);
        if (ent != 0) {
            CAST_WIDTH(s32, (s32)ent, 0x10) = buf1[0];
            ((Unkstruct_8011DB30 *)ent)->unk14.val.s = buf1[1];
            CAST_WIDTH(s32, (s32)ent, 0x18) = buf1[2];
            *(u16 *)(((Unkstruct_8011DB30 *)ent)->unk20.val + 0x14) =
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x14);
            ((Unkstruct_8011DB30 *)ent)->unk1C.s = i << 3;
        }
    }
}


s32 func_80187F4C(s32 a0)
{
    s32 v0;
    s32 v1;
    s32 a1;

    v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0;
    if (v0 == 0) {
        v0 = 1;
        goto END;
    }
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = v0;
    if (v0 > 0) {
        goto SET0;
    }

    v1 = (s32)((Unkstruct_801202A0 *)a0)->unkD0.p; /* .p: pointer leaf keeps v1 a field flow (C0635) */
    v1 = v1 + 8;
    a1 = *(s32 *)v1;
    if ((a1 & 0x40000000) != 0) {
        v1 = (s32)((Unkstruct_801202A0 *)a0)->unkCC.p; /* .p: pointer leaf keeps v1 a field flow (C0635) */
    } else if (a1 < 0) {
        v0 = 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = 0;
        goto END;
    }

    v0 = *(s32 *)v1;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = v0;
    guess_AllocRenderWorkRecord(*(s32 *)(v1 + 4));

SET0:
    v0 = 0;
END:
    return v0;
}

void * func_80187FD8(s32 a0)
{

    u8 *obj;
    s32 sub;
    s32 arg;

    obj = func_801290DC(0x43, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    arg = (s32)obj + 0x24;
    sub = ((Unkstruct_8011DB30 *)obj)->unk20.val;
    *(s32 *)(sub + 0x20) = (s32)D_801A908C;
    *(u8 *)(sub + 0x27) = 0x66;
    *(u16 *)(sub + 0x1A) = 0x2000;
    *(u16 *)(sub + 0x18) = 0x2000;
    *(s32 *)(sub + 4) |= 0xD8000000;
    guess_StartPairSequence(sub, arg, (s32)D_801A9098);
    return (s32)obj;
}


void func_8018805C(s32 a0) {
    u16 state;
    u16 nv;

    state = CAST_SIGN(u16, a0, 2);
    if (state == 0) {
        s32 val = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        if (val == 0) {
            nv = state + 1;
            ((Unkstruct_8011DB30 *)a0)->unk2.s = nv;
            *(s32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
        } else {
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = val - 1;
        }
    } else {
        guess_AddVelocityToPos((S800D22E4 *)a0);
        if (guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24)) != 0) {
            func_801292C8((u8 *)a0);
        }
    }
}



/* func_801880F0 — "spawn a paired effect entity above/below the actor" template
 * (family exemplar, 15 members / 1455 templatable instructions).
 *
 * Declaration provenance (all verified against the whole TU in one pass, cookbook §135-8):
 *   guess_StartActorSequence(s32,s32)          — TU col-0 decl (lines 3488/3771/…/4781), identical form
 *   guess_SpawnActor(s32,s32,s32)      — TU col-0 decl (lines 2524/3721/3772/4935)
 *   guess_FreeActor(void *)           — TU col-0 decl (lines 3545/4016/…/5226)
 *   guess_SnapActorToGround(u8 *)             — TU col-0 decl (line 4208)
 *   func_8012CEB0(s32,s32,s32)      — TU fn-scope decl (line 4404), same signature
 *   func_8002AC00(s32)              — TU fn-scope decl (line 5085), same signature
 *   guess_InitModelObject(s32,s32)          — NOT declared in this TU; form copied from
 *                                     src/shared/engine_core.h:8751 so it can never clash
 *   D_801B1E78 / D_801B95BC         — real dlabels in asm/ov_SC02_026/data/tail.data.s
 *                                     (0x801B5A4C / 0x801BD190), declared nowhere else
 *
 * Codegen notes (each closed a residual):
 *  - The buf[8] halfword-pair setup is the byte-verified twin of func_801843AC in THIS TU
 *    (line 4403): the three $2/$3/$7 register pins reproduce the original's temp allocation,
 *    and the doubled buf[1]/buf[5] stores are real — the ±8 adjust is a second store, so the
 *    scheduler emits sh/sh then sh/sh with a single lhu of a0+0xA (cookbook §135-4: the list
 *    scheduler preserves the relative order of disambiguable stores).
 *    Third temp lands in $a3 (not $a2 as in func_801843AC) because $a2 is already pinned to
 *    the literal-0 third argument here.
 *  - `>= 0x10` (not `< 0x10` with swapped arms) is what puts the guess_FreeActor arm in the
 *    fall-through position and the guess_SnapActorToGround arm behind the `j`.
 *  - The `s16 t` temp on line ~72 is load-BEFORE-stores in SOURCE. Without it the lhu of
 *    a0+0x100 cannot hoist above the two ent-relative stores — §135-2's MEM_IN_STRUCT_P
 *    escape does NOT apply here because those stores have varying (register) addresses, so
 *    true_dependence() keeps the edge. Source order is the only lever; costs one nop otherwise.
 *  - The do/while's `sll/sra` pair is CSE store-forwarding: `*(u16*)` read for the += keeps
 *    the HImode load (result is truncated), then the signed compare must materialize the
 *    sign extension of the just-stored register.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801880F0(void *a0) {

    u16 buf[8];
    Unkstruct_801202A0 *ent;
    u16 saved;
    u16 v0;
    u16 v1;
    u16 a3;
    u16 tmp0;

    func_8002AC00(0xD);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = tmp0;
        buf[0] = v0;
        buf[4] = v0;

        v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v0 = v1 - 8;
        buf[1] = v1;
        buf[5] = v1;

        a3 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        buf[1] = v0;
        buf[5] = (v1 + 8);
        buf[2] = a3;
        buf[6] = a3;

        if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) == 0) {
            if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s & 0x8000) == 0) {
                saved = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u;
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B1E78);
                guess_StartActorSequence((s32)a0, (s32)&D_801B95BC);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = saved;
                ent = guess_SpawnActor(0x12C, 1, (s32)a0);
                if (ent != 0) {
                    if (CAST_SIGN(s16, (s32)a0, 0xA) >= 0x10) {
                        guess_FreeActor((void *)ent);
                    } else {
                        ((Unkstruct_8001C9D0 *)ent->unk20.val)->head.unk10.w.unk12.u = saved;
                        guess_SnapActorToGround((u8 *)ent);
                        if (((Unkstruct_801202A0 *)a0)->unk70.s == 5) {
                            s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s;
                            ent->unk70.s = 6;
                            ent->unkFE.s = 1;
                            ent->extD.kSC02_035_80181E98.unk100.s = t;
                            do {
                                guess_SpawnActor(0x12F, 5, ent);
                                ent->unkFE.s = ent->unkFE.u + 3;
                            } while (ent->unkFE.s < 0x10);
                            ent->unkFE.s = 0;
                        }
                    }
                }
            }
        }
    }
}
