#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_089.h"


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
 *     - THE ADDED WORK: 3 axis-aligned "light boxes" read out of D_801C67F8 /
 *       D_801C6814 / D_801C6830 ({s32 enable; u16 cx,cy,cz; s32 range}).  Per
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
extern s32 D_801C67F8;
extern s32 D_801C6804;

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
    Prim_SC03_089_8017D960 *prim;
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
    lim = func_800491EC() + ((Unkstruct_8017D960_5 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    r2lo = 0;
    r1lo = 0;
    r0lo = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0;

    if (D_801C67F8) {
        cx0 = D_801C67FC;
        cy0 = D_801C67FE;
        r0lo = D_801C6804 - 0x80;
        r0 = D_801C6804;
        cz0 = D_801C6800;
    } else {
        cz0 = 0x6000;
        cy0 = 0x6000;
        cx0 = 0x6000;
    }
    if (D_801C6814) {
        cx1 = D_801C6818;
        cy1 = D_801C681A;
        r1 = D_801C6820;
        r1lo = D_801C6820 - 0x80;
        cz1 = D_801C681C;
    } else {
        cz1 = 0x6000;
        cy1 = 0x6000;
        cx1 = 0x6000;
    }
    if (D_801C6830) {
        cx2 = D_801C6834;
        cy2 = D_801C6836;
        r2 = D_801C683C;
        r2lo = D_801C683C - 0x80;
        cz2 = D_801C6838;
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
    nparts = ((Unkstruct_8017D960_7 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017D960_5 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_089_8017D960 *)part->unk10.v0.prim;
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
    D_801274C8 = (u8 *)&D_8018D590;
    D_801274CC = (void *)&D_8018D61C;
    func_80181D6C(0);
}

void func_80180DC8(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018D630;
    D_801274CC = D_8018D8B0;
    func_80181D6C(1);
}

void func_80180E08(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018D8C4;
    D_801274CC = D_8018D93C;
    func_80181D6C(2);
}

void func_80180E48(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018D950;
    D_801274CC = D_8018DA18;
    func_80181D6C(3);
}

void func_80180E88(void *a0) {
    D_8018D2D8[((Dst *)a0)->unk15]();
}

s32 func_80180EC4(s32 a0) {
    func_801812B4();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80180F08
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_80180F2C(void *a0) {
    D_8018D2E0[((Dst *)a0)->unk15]();
}

s32 func_80180F68(s32 a0) {
    func_801812DC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_80180FA8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80181024
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_80181044(void *a0) {
    D_8018D2EC[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_80181080
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_801810F4(void *a0) {
    D_8018D2F8[((Dst *)a0)->unk15]();
}

s32 func_80181130(s32 a0) {
    func_80181410();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_80181174
#include "../shared/ov/cls_0af86c3955a3.h"
#undef SHARED_FN

void func_801811B4(void *a0) {
    D_8018D300[((Dst *)a0)->unk15]();
}

s32 func_801811F0(s32 arg0)
{
  s32 temp_v0;
  func_80181510();
  temp_v0 = (temp_v0 = 0);
  ;
  *((u8 *) (arg0 + 0x15)) = (*((u8 *) (arg0 + 0x15))) + 1;
  return temp_v0;
}

#define SHARED_FN func_8018122C
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#define SHARED_FN func_80181234
#include "../shared/ov/cls_b4e82ef46be8.h"
#undef SHARED_FN

#define SHARED_FN func_80181294
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_801812B4(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018D310, 0x1000000);
}

void func_801812DC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018D314, 0x1000000);
}

void func_80181304(void *a0) {
    D_8018D328[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_80181340(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_80181388)((void *)a0);
}


void func_80181388(s32 arg0) {
}

#define SHARED_FN func_80181390
#include "../shared/ov/cls_f20862023f44.h"
#undef SHARED_FN

#define SHARED_FN func_801813D4
#include "../shared/ov/cls_fd3a6b2bfe1f.h"
#undef SHARED_FN

void func_80181410(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018D320, 0x1000000);
}

void func_80181438(void *a0) {
    D_8018D340[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_80181474(void *a0) {
    func_80171990((u8 *)a0);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)a0, 0x06920693, 0);
    func_801814BC(a0);
}

#define SHARED_FN func_801814BC
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

    void func_80181510(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018D338, 0x1000000);
    }


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC03_089/nonmatchings/ov_SC03_089_jr_8017CA80/func_80181538.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80181538(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xA6;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x41;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_801817A4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_801817A4)(&guess_g_MainCamera);
}

void func_801815D4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801817A4, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801817A4(((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8018166C(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xA6;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x41;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_801817A4, 2);
    func_8012A094(((u8 *)guess_g_MainCamera));
    func_801817A4(((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80181708(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_801817A4, 3);
    func_8012A094(((u8 *)guess_g_MainCamera));
    func_801817A4(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_801817A4
#include "../shared/ov/cls_fc4dbc13a093.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_801817E0(s32 param_1) {
    V4_801817E0 sp10;
    s16 *s1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        ((Unkstruct_80126948 *)param_1)->unk5 = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_8018D358[((Unkstruct_80126948 *)param_1)->unk5];
    }
    sp10 = *(V4_801817E0 *)&guess_g_CameraFollowPos;
    s1 = &sp10.vx;
    sp10.vx = 0;
    sp10.vz = -0x920;
    func_80181BCC(param_1, s1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_8018188C(s32 param_1) {
    s32 w;
    s32 w2;
    V4_88 sp10;
    s16 *s1;
    s32 t;
    s16 u;
    s16 a0;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        ((Unkstruct_80126948 *)param_1)->unk5 = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_8018D35C[((Unkstruct_80126948 *)param_1)->unk5];
    }
    sp10 = *(V4_88 *)&guess_g_CameraFollowPos;

    t = -rsin(guess_g_PlayerModelPtr->head.unk10.w.unk12.s);
    if (t < 0) {
        t += 0x3F;
    }
    s1 = &sp10.vx;
    CAST_ALIAS(s16, param_1, 0x2E) = t >> 6;

    t = -rcos(guess_g_PlayerModelPtr->head.unk10.w.unk12.s);
    if (t < 0) {
        t += 0x1F;
    }
    ((Unkstruct_80126948 *)param_1)->unk32 = t >> 5;

    t = -0x120 - CAST_SIGN(u16, param_1, 0x28);
    a0 = t;
    if ((t << 16) >> 16 > sp10.vx) {
        sp10.vx = a0;
    }
    u = 0x120 - CAST_SIGN(u16, param_1, 0x28);
    a0 = u;
    if ((u << 16) >> 16 < sp10.vx) {
        sp10.vx = a0;
    }
    w = -0x700 - CAST_SIGN(u16, param_1, 0x2A);
    a0 = w;
    if ((w << 16) >> 16 > sp10.vy) {
        sp10.vy = a0;
    }
    w2 = -0x6C0 - CAST_SIGN(u16, param_1, 0x2C);
    a0 = w2;
    if ((w2 << 16) >> 16 > sp10.vz) {
        sp10.vz = a0;
    }
    u = 0xC0 - CAST_SIGN(u16, param_1, 0x2C);
    a0 = u;
    if ((u << 16) >> 16 < sp10.vz) {
        sp10.vz = a0;
    }
    func_80181BCC(param_1, s1);
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80181A68(s32 param_1) {
    V4_80181A68 sp10;
    s16 *s1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        ((Unkstruct_80126948 *)param_1)->unk5 = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_8018D360[((Unkstruct_80126948 *)param_1)->unk5];
    }
    sp10 = *(V4_80181A68 *)&guess_g_CameraFollowPos;
    s1 = &sp10.vx;
    sp10.vx = 0;
    sp10.vz = 0x3A0;
    func_80181BCC(param_1, s1);
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80181B14(s32 param_1) {
    V4_80181B14 sp10;
    s16 *s1;
    s32 a0;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        ((Unkstruct_80126948 *)param_1)->unk5 = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_8018D364[((Unkstruct_80126948 *)param_1)->unk5];
    }
    sp10 = *(V4_80181B14 *)&guess_g_CameraFollowPos;
    s1 = &sp10.vx;
    sp10.vx = 0;
    a0 = 0x2A0 + 0;
    if (sp10.vz < 0x2A0) {
        sp10.vz = a0;
    }
    func_80181BCC(param_1, s1);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_80181BCC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_80181D64(void) {
}

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_089 objdump */
int func_80181D6C(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018D368 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_80181D9C(s32 a0) {
    s32 temp;

    extern u8 D_80189990[];

    guess_SnapActorToGround((u8 *)a0);
    if (guess_InitActorModel(a0, (s32)D_8018D388) != 0) {
        guess_StartActorSequence(a0, (s32)D_80189990);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        temp = (s32)guess_SpawnActorNoArg(0x1B8, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = temp;
        if (temp != 0) {
            ((Unkstruct_801202A0 *)temp)->unkC.i.hi.u -= 0x100;
            ((Unkstruct_801202A0 *)temp)->unk8.i.hi.u += 0x78;
            if (CAST_SIGN(s16, a0, 6) < 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(temp + 0x20))->head.unk10.w.unk12.u = 0x800;
                ((Unkstruct_801202A0 *)temp)->unk10.i.hi.u = 0x20;
                ((Unkstruct_801202A0 *)temp)->unk4.i.hi.u -= 0x180;
            } else {
                CAST_ALIAS(s16, temp, 0x12) = -0x20;
                ((Unkstruct_801202A0 *)temp)->unk4.i.hi.u += 0x180;
            }
        }
        temp = (s32)guess_SpawnActorNoArg(0x1B8, a0);
        ((Unkstruct_801202A0 *)a0)->unkD0.val = temp;
        if (temp != 0) {
            ((Unkstruct_801202A0 *)temp)->unkC.i.hi.u += 0x100;
            ((Unkstruct_801202A0 *)temp)->unk8.i.hi.u += 0x78;
            if (CAST_SIGN(s16, a0, 6) < 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(temp + 0x20))->head.unk10.w.unk12.u = 0x800;
                ((Unkstruct_801202A0 *)temp)->unk10.i.hi.u = 0x20;
                ((Unkstruct_801202A0 *)temp)->unk4.i.hi.u -= 0x180;
            } else {
                CAST_ALIAS(s16, temp, 0x12) = -0x20;
                ((Unkstruct_801202A0 *)temp)->unk4.i.hi.u += 0x180;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x104, 0xDC);
    }
}

#define SHARED_FN func_80181EE8
#include "../shared/ov/cls_965c4814c865.h"
#undef SHARED_FN

#define SHARED_FN func_80181F24
#include "../shared/ov/cls_b5e7174aa507.h"
#undef SHARED_FN

#define SHARED_FN func_80181F60
#include "../shared/ov/cls_937b5931a1ad.h"
#undef SHARED_FN

void func_80181F9C(s32 a0)
{
    s32 a3;
    u8 *a2;
    s32 t0;
    s32 t1;
    s32 v1p;
    s32 va;

    if (*(s16 *)(a0 + 0xFE) != 0) {
        return;
    }

    a3 = 0;
    a2 = guess_g_ObjectTable;
    t1 = 0x12C;
    t0 = 1;
    for (; a3 < 0x60; a3++, a2 += 0x10C) {
        if (((Unkstruct_801202A0 *)a2)->unk0 == t1) {
            va = CAST_SIGN(s16, a2, 0xA);
            if ((u32)(va - *(s16 *)(a0 + 0xA) + 0x30) < 0x51) {
                va = CAST_SIGN(s16, a2, 0x6);
                if ((u32)(va - *(s16 *)(a0 + 0x6) + 0x80) < 0x101) {
                    va = CAST_SIGN(s16, a2, 0xE);
                    if ((u32)(va - *(s16 *)(a0 + 0xE) + 0x80) < 0x101) {
                        goto found;
                    }
                }
            }
        }
    }
    t0 = 0;

found:
    if (t0 != 1) {
        return;
    }

    v1p = *(s32 *)(a0 + 0xCC);
    if (v1p != 0) {
        *(s16 *)(v1p + 0xFC) = 0xC;
    }
    v1p = *(s32 *)(a0 + 0xD0);
    if (v1p != 0) {
        *(s16 *)(v1p + 0xFC) = 0xC;
    }
    *(s16 *)(a0 + 0xFE) = 1;
    guess_RequestSound(0x6EB, 0);
}

extern u8 D_80189990[];

void func_801820A8(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&D_8018D3D4) != 0) {
        guess_StartActorSequence(param_1, (s32)D_80189990);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x104, 0xDC);
    }
}


void func_8018210C(int param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unkFC.s - 1;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s = CAST_SIGN(u16, param_1, 6) + ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s = CAST_SIGN(u16, param_1, 0xA) - 4;
    }
}


void func_80182150(s32 a0) {

    if (guess_InitActorModel(a0, (s32)D_8018D430 + (((Unkstruct_801202A0 *)a0)->unk70.s * 0x34)) != 0) {
        guess_StartActorSequence(a0, (s32)D_8018D4A4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        guess_UpdateActorModelMatrix(a0);
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x1E0, 0x12C);
    }
}


void func_801821DC(int param_1)
{
    short sVar1;

    if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_089_80181F60.unk102 != 0) {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_089_80181F60.unk102 - 1;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_089_80181F60.unk102 = sVar1;
        if (sVar1 == 0) {
            guess_RequestSound(0x6EA, 0);
        }
    } else {
        sVar1 = CAST_SIGN(u16, param_1, 0xFE) + 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = sVar1;
        if (sVar1 == 0x43) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_089_80181F60.unk102 = 0x1E;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_089_80181F60.unk100 = CAST_SIGN(u16, param_1, 0x100) ^ 1;
            guess_RequestSound(0x6E9, 0);
        }
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_089_80181F60.unk100 != 0) {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + 6;
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 6;
        }
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi = sVar1;
    }
    func_8012DFD4((u8 *)param_1);
}




#define SHARED_FN func_801822A8
#include "../shared/ov/cls_7ae4c97baa87.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801A1684 / D_801A16AC / D_801A16D4 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A16FC is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_801822C8(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_801822C8 p1;
    V4_8017FAC0_801822C8 p2;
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
        p1.vx = D_801A1684[i];
        p1.vz = D_801A1684[i + 1];
        p2.vx = D_801A1684[i + 2];
        p2.vz = D_801A1684[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A16AC[i];
        p1.vz = D_801A16AC[i + 1];
        p2.vx = D_801A16AC[i + 2];
        p2.vz = D_801A16AC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A16D4[i];
        p1.vz = D_801A16D4[i + 1];
        p2.vx = D_801A16D4[i + 2];
        p2.vz = D_801A16D4[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A16FC[CAST_SIGN(u16, a0, 0x2)](a0);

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



/* func_80182560 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A1748 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_80182560(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_80182560 unused[2];
    V4_8017FD58_80182560 pos;
    V4_8017FD58_80182560 tmp;
    V4_8017FD58_80182560 dst;
    Ent_8017FD58_80182560 *p;
    Ent_8017FD58_80182560 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_80182560 *)arg0;
    D_801A1748[p->unk2.u](p);
    e = (Ent_8017FD58_80182560 *)guess_g_ObjectTable;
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

void func_801826E8(s32 a0) {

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
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A19EC[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801A19EE[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A19F0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1750);
        guess_StartActorSequence(a0, (s32)D_801A1810);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1898);
        guess_StartActorSequence(a0, (s32)D_801A1958);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801A1A3C;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_089_801830D8.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801A1A60;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801A1714;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1750);
        guess_StartActorSequence(a0, (s32)D_801A1810);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1898);
        guess_StartActorSequence(a0, (s32)D_801A1958);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1A4C);
        guess_StartActorSequence(a0, (s32)D_801A1A58);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1750);
        guess_StartActorSequence(a0, (s32)D_801A1810);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_089_801830D8.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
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

#define SHARED_FN func_80182B94
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_80182D28(void *a0)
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_089_801830D8.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_089_801830D8.unk100 = 0x18;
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
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_089_801830D8.unk100;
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

void func_801830D8(void *a0) {

    s32 t;
    u16 *q;

    D_801A1A70[CAST_SIGN(u16, (s32)a0, 0x2)]();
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

void func_801831C4(void *a0) {
    D_801A1B1C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183200(void *a0) {
    D_801A1BD0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018323C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xc800;
    }

void func_80183254(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80189990[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801A1650) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A1630;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_80189990);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_801832F8(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_80183314(void *a0) {

    extern u8 D_80189990[];
    if (guess_InitActorModel((s32)a0, (s32)D_801A1714) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A1630;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_80189990);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_80183398
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_801833D4(void *a0)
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

void func_80183404(s32 a0) {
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

void func_80183488(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A19E0);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8018354C(void *a0) {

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
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A19EC[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801A19EE[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A19F0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_8018362C
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_8018369C(s32 a0) {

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
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A19E0);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_80183778(void *arg0) {
}


/* func_80183780 — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_80183780
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_80183838(s32 a0) {

    extern u8 D_80189990[];
    if (guess_InitActorModel(a0, (s32)D_801A1AA8) != 0) {
        guess_StartActorSequence(a0, (s32)D_80189990);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A1ADC[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801A1ADE[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A1AE0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801A1AE2[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_801838FC(s32 a0) {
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

void func_80183950(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801A1AE2[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_801839CC(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A1B28);
        guess_StartActorSequence(param_1, (s32)D_801A1B88);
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

void func_80183AB0(s32 a0) {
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

void func_80183B7C(s32 a0) {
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

void func_80183C54(void *a0) {
    D_801A3A50[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183C90(s32 arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_8013B7AC(i);
    }
    ((Unkstruct_801202A0 *)arg0)->unk2.u = ((Unkstruct_801202A0 *)arg0)->unk2.u + 1;
    ((Unkstruct_801202A0 *)arg0)->unkCC.val = 0;
}

void func_80183CE8(s32 a0) {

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
    t = *(s32 *)(a0 + 0xCC);
    if (t != 0) {
        func_80183F60(t + 4, 0);
    } else {
        func_8013B7AC(0);
    }

    cur = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, cur += 0x10C) {
        if (func_80183EBC((s32)cur) == 1) {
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
        if (func_80183EBC((s32)cur) == 1) {
            val2 = func_8012BD14((s32)cur);
            best2 = cur;
            flag = 1;
            break;
        }
    }
    if (!flag) {
        func_80183F14((s32)best1, 1);
        func_8013B7AC(2);
        return;
    }

    for (; i < 0x60; i++, cur += 0x10C) {
        if (func_80183EBC((s32)cur) == 1) {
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
    func_80183F14((s32)best1, 1);
    func_80183F14((s32)best2, 2);
}


s32 func_80183EBC(s32 a0) {
    if ((((Unkstruct_801202A0 *)a0)->unk0 == 0x1E8) || (((Unkstruct_801202A0 *)a0)->unk0 == 0x19E)) {
        return 1;
    }
    if ((((Unkstruct_801202A0 *)a0)->unk0 == 0x178) && (*(s32 *) (((Unkstruct_801202A0 *)a0)->unk20.p + 4) >= 0)) {
        return 1;
    }
    return ((Unkstruct_801202A0 *)a0)->unk0 == 0x1AA;
}


void func_80183F14(s32 a0, s32 a1) {
    u16 x = ((Unkstruct_801202A0 *)a0)->unk0;
    if (x != 0x178 && x != 0x1E8) {
        func_80183F60(a0 + 4, a1);
    } else {
        func_80183FA4(a0 + 4, a1, 0xC0);
    }
}

#define SHARED_FN func_80183F60
#include "../shared/ov/cls_90253c91f7aa.h"
#undef SHARED_FN


void func_80183FA4(s32 a0, s32 a1, s32 a2) {
    u16 sp[3];
    sp[0] = HIHU(((VECTOR *)a0)->vx);
    sp[1] = HIHU(((VECTOR *)a0)->vy);
    sp[2] = HIHU(((VECTOR *)a0)->vz);
    func_8013B6A0(a1, sp, a2);
}


void func_80183FE8(void) {
}

void func_80183FF0(void *a0) {

    D_801A3ADC[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 & 0xF) == 0) {
            func_80184CBC(a0);
        }
    }
}


void func_8018406C(s32 arg0) {

    if (guess_InitActorModel(arg0, (s32)D_801A3A68) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(u8 *, arg0, 0xBC) = D_801A3AAC;
        CAST_SIGN(u32, arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 = -((rand() % 8 + 8) << 16);
        guess_StartActorSequence(arg0, (s32)D_801A64DC);
        ((Unkstruct_801202A0 *)arg0)->unkCC.a = guess_SpawnActor(0x178, ((Unkstruct_801202A0 *)arg0)->unk70.s, arg0);
        if (CAST_SIGN(u16, arg0, 0x70) & 1) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        }
    }
}


#define SHARED_FN func_80184138
#include "../shared/ov/cls_640487f29081.h"
#undef SHARED_FN



/* func_801841E8 — ov_SC03_090, 82 ins.
 * Banked twin (seed_ref): ov_SC02_035:func_801834BC (0.7356 sim) — same opening block
 * (func_80184BAC out-buffer copy, sh 0x10, guess_GetAngleStepToward damage calc, sh/lhu accumulate
 * at 0x12, guess_SetForwardVelocity, func_8012CBF4). This target diverges from the twin after that:
 *   - guess_SetForwardVelocity's second arg reads *(s32*)(a0+0xE0), NOT a0+0xE4 (twin's field).
 *   - the guard chain is guess_TickWaitTimer -> func_80184D28 -> func_80184C7C -> func_8012BE54,
 *     not the twin's guess_TickWaitTimer -> (a0+0xE0==0) -> func_80183F14.
 *   - the tail (on func_8012BE54(a0) > 0x8000) sets a0+0x1C = rand()%60+0x78 and
 *     a0+0xFE = rand()%32+0xA, matching the sibling func_80183394's else-branch pattern
 *     (rand()%60+0x78) and func_8018362C's *(a0+0xFE)=rand()%32+10 pattern verbatim, just
 *     spelled with the target's own magic-multiply (0x88888889) codegen for %60.
 *   - otherwise (<=0x8000) it sets a0+0x2 = 8 (state) and returns.
 *
 * Declarations: none of func_80184BAC/guess_GetAngleStepToward/guess_SetForwardVelocity/func_8012CBF4/
 * guess_TickWaitTimer/func_80184D28/func_80184C7C/func_8012BE54 have a FILE-SCOPE declaration
 * before this function's INCLUDE_ASM position (line 5601) in the destination TU, so all
 * are declared block-scope here using the canonical forms found used LATER in the same TU:
 *   func_80184BAC  -> src/ov_SC03_090/..._8017CA80.c:5646 `void func_80184BAC(s32 out, s32 a1, s32 a2)`
 *   guess_GetAngleStepToward  -> :5123/5201/6380  `s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2)`
 *   guess_SetForwardVelocity  -> :5643/6087/6377  `void guess_SetForwardVelocity(s32 a0, s32 a1)`
 *   func_8012CBF4  -> :5638/6601       `void func_8012CBF4(s32 a0)` (canonical void; cast at use site when $v0 is read — not needed here)
 *   guess_TickWaitTimer  -> :5640/6381/6603  `s32 guess_TickWaitTimer(s32 a0)`
 *   func_8012BE54  -> project-canonical (ov_SC03_099 etc, and THIS TU at :6518) `void func_8012BE54(s32 a0)`,
 *                     with the return value recovered via a function-pointer cast AT THE CALL SITE —
 *                     the exact pattern already used in this same TU at :6539
 *                     `((s32 (*)(s32))func_8012BE54)(ent)`.
 *   func_80184D28  -> DEFINED further down THIS SAME TU (:5788) as `s32 func_80184D28(void)`
 *                     (it ignores its incoming register — the body only reads a global). The
 *                     target's call site still loads $a0=s0 before the jal, so the call-site
 *                     declaration must NOT be the real (void) prototype (that would drop the
 *                     arg-setup instruction and lose an instruction) — declared here K&R
 *                     no-prototype `extern s32 func_80184D28();` so `func_80184D28(a0)` still
 *                     compiles and still emits the $a0 move, byte-identical to the (void)
 *                     definition once linked (index_gap: this K&R-vs-void split for an
 *                     ignored-but-still-passed argument, inside the SAME TU as the real def).
 *   func_80184C7C  -> INCLUDE_ASM in this TU only (:5758), no prototype anywhere else in the
 *                     tree; typed by use: pointer arg, s32 return compared against 1.
 */

void func_801841E8(s32 a0)
{

    s32 sp10[2];
    s32 t;
    s32 r;

    func_80184BAC(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                       ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        if (func_80184D28(a0) != 1) {
            if (func_80184C7C(a0) == 1) {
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

void func_80184330(s32 arg0) {
    func_8012CBF4(arg0);
    if (func_80013478(arg0 + 4, arg0 + 0x88) < 0x101) {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk10.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    }
}

void func_80184384(s32 param_1) {
    if (((s32 (*)(s32))func_8012BE54)(param_1) <= 0x40000 && D_80126CBA == 0 && func_80184D28(param_1) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801843E4(a0)
s32 a0;
{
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
    func_80184BAC((s32)sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((u8 *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x20000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}


#include "common.h"

/* func_801844C8 — ov_SC03_089 (ov_SC03_089_jr_8017CA80), 154 ins, jtbl_801C53E4 (5 entries,
 * minval 0 / maxval 4 — `lhu` + `sltiu 5`, so the switch expression is UNSIGNED and neither
 * §162a2's leading nor §162a1/§162a3's trailing empty-case tell applies).
 *
 * Decl provenance (§161c) — forms copied VERBATIM from the destination TU where it already
 * declares the callee ABOVE this function's INCLUDE_ASM (src/…/ov_SC03_089_jr_8017CA80.c:5332):
 *   guess_RequestSound   TU:59 / 3984 / 4018   `extern void guess_RequestSound(s32 a0, s32 a1);`   (visible)
 *   guess_UpdateActorModelMatrix   TU:2523 / 4913        `extern void guess_UpdateActorModelMatrix(s32 a0);`           (visible)
 *   guess_SetForwardVelocity   TU:5635 (BELOW)       same canonical form, so it agrees, not conflicts
 *   func_80184B80   TU:5351 (BELOW)       DEFINED `s32 func_80184B80(s32 arg0)` — agrees
 *   func_80184BAC   TU:5356 (BELOW)       INCLUDE_ASM only, no decl to conflict with
 * func_8012CBF4 / guess_TurnStepToTarget / guess_TickWaitTimer / func_8012B200 / func_8012B77C / D_801A3AA4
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

void func_801844C8(s32 a0) {

    s32 sp10[4];   /* 0x10: the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer shared by func_80184BAC and func_8012B77C */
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
        func_80184BAC((s32)sp20, a0, (s32)D_801A3AA4);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x80000);
        func_8012CBF4(a0);
        if (func_80184B80(a0) != 1) {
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
 * D_801A64DC is not declared in this TU; other overlays (ov_SC03_113) know it as a 10-entry
 * s32/fnptr array, but here only its ADDRESS is taken (passed through as an opaque s32/void*
 * to guess_StartActorSequence), so it is declared in the rawest form per law 4, matching this TU's own
 * D_801A0CB8 idiom at line 4670 (`extern u8 D_801A0CB8[];` ... `(s32)D_801A0CB8`).
 */

void func_80184730(s32 a0) {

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
    guess_StartActorSequence(a0, (s32)D_801A64DC);

    {
        s32 u = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (u != 0) {
            ((Unkstruct_801202A0 *)u)->unkFC.s = 0;
        }
    }
}


void func_80184880(s32 arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
    ((Unkstruct_801202A0 *)arg0)->unk34.s = 0;
    if (v1 != 0) {
        *(s16 *)(v1 + 0xFC) = 1;
    }
}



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

void func_801848AC(s32 a0)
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

#define SHARED_FN func_80184A08
#include "../shared/ov/cls_085da4b59da4.h"
#undef SHARED_FN


#define SHARED_FN func_80184A58
#include "../shared/ov/cls_75157173efad.h"
#undef SHARED_FN

void func_80184A74(s32 arg0) {
    s32 v1;
    func_8002A04C(arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        *(s16 *)(v1 + 0x12) = 0;
        *(s16 *)(v1 + 0x10) = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0xFFEF;
        v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(s16 *)(v1 + 0x1C) = 0x1000;
        *(s16 *)(v1 + 0x1A) = 0x1000;
        *(s16 *)(v1 + 0x18) = 0x1000;
        func_8012B200((u8 *)arg0);
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor((void *)arg0);
    }
}

void func_80184B30(a0)
void *a0;
{
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
    guess_StartActorSequence((s32)a0, (s32)D_801A64DC);
}

    s32 func_80184B80(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801A3B08[0], &D_801A3B08[8], 5) != 0;
    }

s32 * func_80184BAC(s32 *a0, s32 a1, s32 a2)
{
    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        if (func_80184D28(a1)) {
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

#define SHARED_FN func_80184C7C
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
#define SHARED_FN func_80184CBC
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

    s32 func_80184D28(s32 arg0) {
        return (D_80078EC1 ^ 0x15) == 0;
    }

void func_80184D40(void *a0) {
    D_801A3B88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184D7C(s32 param_1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 obj;
    s32 sub;
    u16 t;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    guess_InitModelObject(obj, (s32)&D_801A4014);

    sub = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (sub != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = sub;
        guess_InitObjectKind6(sub, (void *)&D_801A3B18);
        *(u16 *)(sub + 0x18) = 0x800;
        *(u16 *)(sub + 0x1A) = 0x800;
        *(u32 *)(sub + 4) |= 0x50000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x20;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = (s32)D_801A3B58;

    t = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = t;
}

void func_80184E54(void *a0)
{

    s32 s0 = (s32)a0;
    s32 s1;
    SV3x_80184B30_80184E54 out;

    s1 = ((Unkstruct_801202A0 *)s0)->unk64;

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity((void *)s0);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x5A;
        return;
    }

    if (((Unkstruct_801202A0 *)s0)->unkFE.s != *(s16 *)(s1 + 0x36)) {
        func_80185144(s0);
        return;
    }

    do { guess_RotTransSVWithObjMatrix(s1, (s32)&D_801A3B98, (s32)&out); } while (0);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;
    func_801851A8(s0);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk20.s = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x20);
    *(SV4x_80184B30_80184E54 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x10) = *(SV4x_80184B30_80184E54 *)(*(s32 *)(s1 + 0x20) + 0x10);
    *(SV4x_80184B30_80184E54 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) = *(SV4x_80184B30_80184E54 *)(*(s32 *)(s1 + 0x20) + 0x18);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = *(s16 *)(*(s32 *)(s1 + 0x20) + 0x2C) | 0x20;
    *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
}

/* Canonical shared engine-core spelling (return read via call-site cast,
 * codebase idiom). */

void func_80184F98(s32 a0)
{
    Block8_80184F98 buffer;
    s32 v0;
    s32 s1;

    buffer = D_801C53F8;
    v0 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&buffer);

    if (v0 & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_HideObjectModel((u8 *)a0);
        func_801854BC(((Unkstruct_801202A0 *)a0)->unkCC.val);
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
            func_801854BC(((Unkstruct_801202A0 *)a0)->unkCC.val);
        } else {
            func_8018517C((void *)a0);
            func_8018545C((void *)a0);
        }
    }
}

void func_80185098(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        func_80185144((s32)a0);
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_ShowObjectModel((u8 *)a0);
    func_8018549C(((Unkstruct_801202A0 *)a0)->unkCC.val);
    CAST_WIDTH(s32, (s32)a0, 4) = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val;
    CAST_WIDTH(s32, (s32)a0, 8) = ((Unkstruct_801202A0 *)a0)->unk64->unk8.val;
    CAST_WIDTH(s32, (s32)a0, 0xC) = ((Unkstruct_801202A0 *)a0)->unk64->unkC.val;
    guess_UpdateActorModelMatrix((s32)a0);
    func_8018545C(a0);
}

    void func_80185144(s32 param_1) {
        s32 iVar1;
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((void (*)(s32 *, s32))guess_ZeroMemory)((s32 *)iVar1, 0x38);
        ((void (*)(s32))guess_FreeActor)(param_1);
    }

void func_8018517C(void* arg0)
{
    func_8012D5E4(arg0, (s32)D_801A3BA0, (s32)D_801A3BA0 + 8, 0x5);
}


/* func_801851A8 @ ov_SC03_089 (subseg ov_SC03_089_jr_8017CA80) — 173 ins.
 *
 * Template: engine_core.h DEFINE_func_8012EC04() — same RotMatrix-from-packed-word
 * decode + the same GTE column/translation tail, but composing into a SECOND matrix
 * and then feeding ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(SetRotMatrix/SetTransMatrix/RotTransSV).
 *
 * Two load-bearing details (do not "clean up" when templating to siblings):
 *  1) `LV_801851A8 unused;` — the frame is 0x80, and out(8)+buf(8)+m1(32)+m2(32)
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

void func_801851A8(Unkstruct_801202A0 *param_1)
{
    SV_801851A8 out;
    SV_801851A8 buf;
    MTX_801851A8 m1;
    MTX_801851A8 m2;
    LV_801851A8 unused;
    u32 w;
    s32 M;
    s32 c;
    s32 dst;
    s32 dp;
    u32 mk;
    s32 p;
    s32 mp;

    if (param_1->unkCC.val != 0) {
        p = (s32)(*(u32 *)(((Unkstruct_801202A0 *)*(s32 *)((u8 *)param_1 + 0x64))->unk20.val + 0x20) & 0xfeffffff);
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
        M = ((Unkstruct_801202A0 *)*(s32 *)((u8 *)param_1 + 0x64))->unk20.val + 0x34;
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
        M = ((Unkstruct_801202A0 *)*(s32 *)((u8 *)param_1 + 0x64))->unk20.val + 0x34;
        gte_SetTransMatrix(M);

        /* gte_ldlv0(m1.t) ; gte_rt() ; gte_stlvnl(m2.t) */
        c = (s32)&m1 + 0x14;
        gte_ldlv0(c); gte_rtv0tr();
        c = (s32)&m2 + 0x14;
        gte_stlvnl(c);

        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(dp, (s32)&D_801A3BB0, (s32)&out);

        dst = param_1->unkCC.val;
        *(Unkstruct_8013B83C *)(dst + 8) = *(Unkstruct_8013B83C *)&out;

        mk = 0x80000000;
        if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((u8 *)param_1 + 0x64))->unk20.val + 4) < 0) {
            *(u32 *)(param_1->unkCC.val + 4) =
                *(u32 *)(param_1->unkCC.val + 4) | mk;
        } else {
            *(u32 *)(param_1->unkCC.val + 4) =
                *(u32 *)(param_1->unkCC.val + 4) & 0x7FFFFFFF;
        }
    }
}




#define SHARED_FN func_8018545C
#include "../shared/ov/cls_327120cd0bd6.h"
#undef SHARED_FN


#define SHARED_FN func_8018549C
#include "../shared/ov/cls_a80ac5495ff4.h"
#undef SHARED_FN


void func_801854BC(s32 arg0) {
        if (arg0 != 0) {
            ((Unkstruct_800B5BD8 *)arg0)->head.unk4.s |= 0x80000000;
        }
    }

void func_801854DC(arg0)
s32 arg0;
{
    register u8 *p __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:loop-iv
    s32 i;
    s32 t;

    t = ((rsin((((Unkstruct_801202A0 *)arg0)->unk1C.s << 6) & 0x7C0) * 100) >> 12) + 0x64;

    i = 0;
    p = D_801A3B64;
    do {
        i++;
        p[2] = t;
        p[1] = t;
        p[0] = t;
        p += 0x10;
    } while (i < 3);

    D_801A3B1A = t;
    D_801A3B19 = t;
    D_801A3B18 = t;

    CAST_ALIAS(s32, arg0, 0x1C) += 1;
}

void func_80185580(void *a0) {
    D_801A3D00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801855BC(s32 a0)
{

    s32 unused[2];              /* dead 8-byte local — frame 0x28 */
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    guess_InitModelObjectKind3(s0, (s32)D_801A3BB8);

    *(u16 *)(s0 + 0x18) = 0x2000;
    *(u16 *)(s0 + 0x1A) = 1;
    *(u16 *)(s0 + 0x2E) = 0xC004;
    *(u32 *)(s0 + 4) |= 0x50000000;
    *(u16 *)(s0 + 0x2C) |= 0x10;

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x19;
    guess_StartActorSequence(a0, (s32)D_801A3C78);

    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
}

void func_80185678(s32 ent) {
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

    func_801857A8(ent);
}

s32 func_80185484_body(s32 a0) __asm__("func_801857A8");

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
    guess_SetPlayerHit(1, 0x4201, 0, 0x1C, (s32)arr, (s32)D_801A3D08);
}

void func_80185880(void *a0) {
    D_801A3D10[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
 * addiu operands at each block, asm/ov_SC03_089/nonmatchings/.../func_801858BC.s):
 *   0xDC:-0x10  0xE0:-0x10  0xE4:+0x10  0xE8:-0x10  0xEC:-0x10  0xF0:+0x10
 *   0xF4:+0x10  0xF8:+0x10
 * — the same alternating pattern (-,-,+,-,-,+,+,+) as the sibling's mod-12/0x18
 * block, just re-keyed to mod-8/0x10.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801858BC(s32 param_1) {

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

void func_80185C58(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;

    if (((s32 (*)(s32))func_8012CBCC)(param_1) != 0 || guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80017274(param_1 + 0xDC, ((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    }
}



/* func_80185CCC — "spawn a paired effect entity above/below the actor" template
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
 *   D_801ACA0C / D_801B4150         — real dlabels in asm/ov_SC02_026/data/tail.data.s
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

void func_80185CCC(void *a0) {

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
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801ACA0C);
                guess_StartActorSequence((s32)a0, (s32)&D_801B4150);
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
