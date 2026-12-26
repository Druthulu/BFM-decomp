#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_103.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017C294 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C294__t67f11bf2.h"


/* func_8017D174 — ov_SC03_103 — TMD-style model renderer, "wobble" variant (793 ins).
 * Near-twin of the banked func_8017C294 in this same TU (§136c sibling-first):
 * same bbox/RTPT/RTPS cull skeleton and the same PsyQ inline_c.h GTE macro bodies,
 * differing only in:
 *   - the model header is a separate arg (arg1), parts inline at arg1+0x14,
 *   - every vertex is COPIED into a local SVECTOR2 and its .vy displaced by a
 *     two-tap lookup into the u16 table D_80187B44 (indices from .vz+ang and
 *     .vx+ang/2, masked 0x1FF)  -> the extra SVECTOR2 vv[4] slot at sp+0xA0,
 *   - only the textured codes survive: 2/3 = POLY_FT4, 6/7 = POLY_FT3
 *     (the 4-node case list groups to two RANGE nodes -> the slti 2/4/8/6 tree),
 *   - Y screen bound is +-0x6E/0x6F (not 0x78/0x79) and rgbc is or'ed with
 *     0x2000000; both packet kinds advance pkt by 0x28.
 *
 * MATCH 793/793 (match_one). Four ZERO-BYTE asms are load-bearing; all emit only
 * #APP/#NO_APP, none costs a byte. Two independent mechanisms, measured from
 * `cc1 -dl -dg -dR` dumps rather than guessed:
 *
 * (1) §137 / §47 GLOBAL-ALLOC PRIORITY TIE — &g.sz0 vs &g.sz1.
 *     Both are loop-invariant address pseudos hoisted to the outer preheader with
 *     R=7 refs; global.c sorts allocnos by int(floor_log2(R)*R*1e4/L) and breaks a
 *     tie on the LOWER regno. Bare, L = 607 (&g.sz0, defined first) vs 606 (&g.sz1)
 *     => 230 vs 231 => &g.sz1 wins $fp and &g.sz0 takes the 0x130 spill slot, which
 *     puts the spill reload immediately before its own use in gte_stsz3/gte_stsz4
 *     and costs an unfillable load-delay nop in BOTH the FT3 and the FT4 arm.
 *     The target wants the opposite grant. Adding N zero-byte insns inside the loop
 *     lifts both L by N; int(140000/L) ties for N in {1,3,4} and splits the wrong
 *     way for N=2. This file carries N=4 (2 re-ties + 2 sliders) => 611/610 => 229
 *     vs 229 => tie => &g.sz0 (lower regno) wins $fp. The two `volatile` sliders sit
 *     inside `if (lim >= g.otz)`, i.e. a DIFFERENT basic block from the loop head, so
 *     they cannot perturb (2).
 *
 * (2) sched2 ORDER in the outer-loop head block (gcc-2.7.2-map/sched.md S1/S5).
 *     The head block ends up scheduling {part-ptr reload, zz, yy, wz>>16, xx,
 *     dy reload}. sched2 priority only grows through LOAD links, so all six sit at
 *     priority 1-2 and the order is decided by the LUID tie-break plus the
 *     memory-unit potential-hazard rule. Statement order cannot reach the target
 *     shape -- sched1 normalises every permutation to one insn order (verified: 470+
 *     statement orderings, MEM_IN_STRUCT_P forms, box aggregate forms and loop forms
 *     all bottom out at closeness 5). What DOES move it is splitting `wz`'s live
 *     range with a `"=r"/"0"` re-tie: the one after gte_rtps() fixes the zz/yy load
 *     order (5 -> 3) and the one before `my` fixes the remaining 3-way rotation
 *     (3 -> 0). Both are pure register ties, so they are also part of the N=4 budget
 *     that mechanism (1) needs -- the two effects are solved jointly, not separately.
 */

/* Standalone-compile shim: in the TU these come from ../shared/engine_types.h (pulled in by
 * engine_core.h).  Guarded on that header's own include guard so the spliced file is a no-op
 * there and match_one (common.h only) still sees the identical layouts. */
#ifndef BFM_ENGINE_TYPES_H






#endif













void func_8017D174(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    SVECTOR2 vv[4];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 dy;
    u32 ot;
    s32 nparts;
    Part *part;
    s32 j;
    u32 nprim;
    u32 i;
    Prim_SC03_103_8017D174 *prim;
    u8 *pkt;
    u8 *vtx;
    u8 *vd;
    u32 w;
    s32 code;
    s32 ang, half;
    u32 wx, wy, wz, wv;
    u8 *va, *vb, *vc;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (((Unkstruct_8017D174_5 *)arg0)->unk0 != 0) return;

    lim = func_800491EC() + ((Unkstruct_8017D174_5 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = (Part *)(arg1 + 0x14);
    nparts = ((Unkstruct_8017D174_4 *)arg1)->unk8;
    vtx = *(u8 **)(arg1 + 0x10);
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    ang = arg2;
    half = ang / 2;
    dy = arg3;

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wz = part->zz;
        wv = wz >> 16;
        wy = part->yy;
        mny = wy + dy;
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #2 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        my = (wy >> 16) + dy;
        box[0].vz = wz;
        box[1].vz = wz;
        box[2].vz = wv;
        box[3].vz = wv;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #1 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my; box[6].vz = wv;
        box[7].vx = mx; box[7].vy = my; box[7].vz = wv;
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            __asm__ volatile ("");   /* Deliberately in THIS block, not the loop head. */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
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
                    prim = (Prim_SC03_103_8017D174 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        vv[0] = *(SVECTOR2 *)va;
                        vv[1] = *(SVECTOR2 *)vb;
                        vv[2] = *(SVECTOR2 *)vc;
                        w = w >> 16;
                        vv[0].vy += D_80187B44[(vv[0].vz + ang) & 0x1FF] + D_80187B44[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += D_80187B44[(vv[1].vz + ang) & 0x1FF] + D_80187B44[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += D_80187B44[(vv[2].vz + ang) & 0x1FF] + D_80187B44[(vv[2].vx + half) & 0x1FF];
                        gte_ldv3c(&vv[0]);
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
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((PolyFT3 *)pkt)->unk8.v0.x0 > ((PolyFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3 *)pkt)->unk8.v0.y0 > ((PolyFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            my = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za;
                                            u32 *otp;
                                            u32 *tp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0] | 0x2000000;
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x28;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    vv[3] = *(SVECTOR2 *)vd;
                                    vv[3].vy += D_80187B44[(vv[3].vz + ang) & 0x1FF] + D_80187B44[(vv[3].vx + half) & 0x1FF];
                                    gte_ldv0(&vv[3]);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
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
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code == 3) g.opz = za + 0x200;
                                                *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((POLY_FT4 *)pkt)->r0) = tp[0] | 0x2000000;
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

void func_8017DDD8(void) {

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)&D_801881A4;
    D_801274CC = (void *)&D_80188258;
    func_8017E6D0(0);
}

void func_8017DE18(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018826C;
    D_801274CC = D_801884C4;
    func_8017E6D0(1);
}

void func_8017DE58(void)
{
    extern u8 *D_801274C8;
    extern void *D_801274CC;

    D_801274C8 = D_801884D8;
    D_801274CC = D_801884EC;
    func_8017E6D0(2);
    D_8012704C = 1;
}

void func_8017DEA4(void *a0) {
    D_80188034[((Dst *)a0)->unk15]();
}

s32 func_8017DEE0(s32 a0) {
    func_8017E110();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DF24
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017DF48(void *a0) {
    D_8018803C[((Dst *)a0)->unk15]();
}

s32 func_8017DF84(s32 a0) {
    func_8017E138();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DFC4
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E040
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E060(void *a0) {
    D_80188048[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E09C
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017E110(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188054, 0x1000000);
}

void func_8017E138(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188058, 0x1000000);
}

void func_8017E160(void) {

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
    guess_SetMainCameraHandler((s32)func_8017E290, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E290(((u8 *)guess_g_MainCamera));
}

void func_8017E1F8(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E290, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E290(((u8 *)guess_g_MainCamera));
}

void func_8017E290(void *a0) {
    D_8018805C[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017E2CC(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E2CC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E2CC sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_80188064[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017E5A4(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017E36C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E36C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E36C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188068[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017E40C(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E40C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017E5A4(s32 param_1, s16 *param_2) {
    s32 pad[12];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    *(s32 *)(param_1 + 0x40) = -0x3CD;
    *(s32 *)(param_1 + 0x3C) = 0;
    *(s32 *)(param_1 + 0x44) = -0x182;
}

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_103 objdump */
int func_8017E6D0(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801880AC + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017E700(void *a0) {
    D_801880B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E73C(s32 a0) {
    func_8013C0F8((s32)&D_80197F1C);
    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u = 0;
}


void func_8017E780(s32 a0) {
    func_8017D174((s32)&D_801C4D68, (s32)&D_80197F1C,
                  CAST_SIGN(s16, a0, 0xDC), 0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u + 0xA;
}

#define SHARED_FN func_8017E7D0
#include "../shared/ov/cls_075b8f6701cd.h"
#undef SHARED_FN


void func_8017E80C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u = 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.s = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE0.s = 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }

void func_8017E830(void *a0)
{
    s16 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u;
    v0--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u = v0;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u = 2;
        func_8017E8F4(D_80199260, CAST_SIGN(s16, (char *)a0, 0xDE) * 6);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.u = (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.u + 1) & 7;
    }

    v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE0.u;
    v0--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE0.u = v0;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE0.u = 8;
        guess_AllocRenderWorkRecord(D_8018806C[CAST_SIGN(s16, (char *)a0, 0xE2)]);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE2.u = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_103_8017E7D0.unkE2.u + 1) & 0xF;
    }
}



#define SHARED_FN func_8017E8F4
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN




#define SHARED_FN func_8017E954
#include "../shared/ov/cls_c3d9803c3bdf.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_8019FFAC / D_8019FFD4 / D_8019FFFC are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A0024 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017E974(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_8017E974 p1;
    V4_8017FAC0_8017E974 p2;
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
        p1.vx = D_8019FFAC[i];
        p1.vz = D_8019FFAC[i + 1];
        p2.vx = D_8019FFAC[i + 2];
        p2.vz = D_8019FFAC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_8019FFD4[i];
        p1.vz = D_8019FFD4[i + 1];
        p2.vx = D_8019FFD4[i + 2];
        p2.vz = D_8019FFD4[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_8019FFFC[i];
        p1.vz = D_8019FFFC[i + 1];
        p2.vx = D_8019FFFC[i + 2];
        p2.vz = D_8019FFFC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A0024[CAST_SIGN(u16, a0, 0x2)](a0);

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



/* func_8017EC0C -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A0070 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8017EC0C(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8017EC0C unused[2];
    V4_8017FD58_8017EC0C pos;
    V4_8017FD58_8017EC0C tmp;
    V4_8017FD58_8017EC0C dst;
    Ent_8017FD58_8017EC0C *p;
    Ent_8017FD58_8017EC0C *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8017EC0C *)arg0;
    D_801A0070[p->unk2.u](p);
    e = (Ent_8017FD58_8017EC0C *)guess_g_ObjectTable;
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

void func_8017ED94(s32 a0) {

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
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A0314[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801A0316[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A0318[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0078);
        guess_StartActorSequence(a0, (s32)D_801A0138);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A01C0);
        guess_StartActorSequence(a0, (s32)D_801A0280);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801A0364;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_103_8017F784.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801A0388;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801A003C;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0078);
        guess_StartActorSequence(a0, (s32)D_801A0138);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A01C0);
        guess_StartActorSequence(a0, (s32)D_801A0280);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0374);
        guess_StartActorSequence(a0, (s32)D_801A0380);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A0078);
        guess_StartActorSequence(a0, (s32)D_801A0138);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_103_8017F784.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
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

#define SHARED_FN func_8017F240
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN

void func_8017F3D4(void *a0)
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
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_103_8017F784.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_103_8017F784.unk100 = 0x18;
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
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_103_8017F784.unk100;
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

void func_8017F784(void *a0) {

    s32 t;
    u16 *q;

    D_801A0398[CAST_SIGN(u16, (s32)a0, 0x2)]();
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

void func_8017F870(void *a0) {
    D_801A0444[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F8AC(void *a0) {
    D_801A04F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



void func_8017F8E8(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xc800;
    }

void func_8017F900(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018445C[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_8019FF78) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8019FF58;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_8018445C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}


void func_8017F9A4(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }

void func_8017F9C0(void *a0) {

    extern u8 D_8018445C[];
    if (guess_InitActorModel((s32)a0, (s32)D_801A003C) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8019FF58;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_8018445C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}

#define SHARED_FN func_8017FA44
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_8017FA80(void *a0)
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

void func_8017FAB0(s32 a0) {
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

void func_8017FB34(s32 a0) {

    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A0308);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}

void func_8017FBF8(void *a0) {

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
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A0314[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801A0316[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A0318[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}

#define SHARED_FN func_8017FCD8
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN

void func_8017FD48(s32 a0) {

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
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A0308);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_8017FE24(void) {
}


/* func_8017FE2C — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

#define SHARED_FN func_8017FE2C
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN

void func_8017FEE4(s32 a0) {

    extern u8 D_8018445C[];
    if (guess_InitActorModel(a0, (s32)D_801A03D0) != 0) {
        guess_StartActorSequence(a0, (s32)D_8018445C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A0404[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801A0406[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A0408[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801A040A[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}

void func_8017FFA8(s32 a0) {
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

void func_8017FFFC(s32 a0) {

    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801A040A[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}

void func_80180078(s32 param_1)
{

    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A0450);
        guess_StartActorSequence(param_1, (s32)D_801A04B0);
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

void func_8018015C(s32 a0) {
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

void func_80180228(s32 a0) {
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

void func_80180300(void *a0) {

    D_801A23F4[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80180FD4(a0);
        }
    }
}

void func_8018037C(void *arg0) {

    s32 t;

    if (((s32 (*)(s32 *, s32))guess_InitActorModel)(arg0, &D_801A2388)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        *(s32 **)((char *)arg0 + 0xBC) = &D_801A23CC;
        ((Unkstruct_801202A0 *)arg0)->unkC4 |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801A48E4);
        func_80143994(arg0, 0x1000);
        t = ((Unkstruct_801202A0 *)arg0)->unk70.u & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}

void func_8018043C(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}

void func_80180564(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_80180F10)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_80180FBC)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}

void func_801806D4(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}

void func_80180868(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_80180ABC(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    ((void (*)(s32 *, s32, s32))func_80180F10)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_80180BC8(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_80180F10)(sp10, a0, (s32)D_801A23C4);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80180EE4(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}

void func_80180D64(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801A48E4);
        }
    }
}

void func_80180E20(void *arg0) {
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
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_80180EAC(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = ((Elem52_801B5094 *)*(s32 *)((char *)arg0 + 0x78))->unk2;
        ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801A48E4);
    }

    s32 func_80180EE4(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801A2414[0], &D_801A2414[8], 5) != 0;
    }




/* func_80180F10 — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_80180F10(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */

Rot1CDC func_80180F10(s32 a1, s32 a2) {

    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        *(s32 *)(a1 + 0xE0) = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        *(s32 *)(a1 + 0xE0) = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    *(s16 *)(a1 + 0x100) = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}

    s32 func_80180FBC(void *_arg0) {
        return (D_80078EC1 ^ 0x15) == 0;
    }

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80180FD4
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN



/* func_80181040 — "spawn a paired effect entity above/below the actor" template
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
 *   D_801AAE14 / D_801B2558         — real dlabels in asm/ov_SC02_026/data/tail.data.s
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

void func_80181040(void *a0) {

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
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801AAE14);
                guess_StartActorSequence((s32)a0, (s32)&D_801B2558);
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

void func_801811C4(void *a0) {

    extern u8 D_801B0D28[];

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70.s;

    if (guess_InitActorModel((s32)a0, (s32)(D_801A4A80 + state * 0x34)) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        s16 state2;
        u16 saved;

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x401;
        func_80143970((void *)a0);

        state2 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        switch (state2) {
            case 0:
                guess_StartActorSequence((s32)a0, (s32)D_801B1460);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                guess_ClearVelocityAndSetGravity((void *)a0);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4BB8;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 2:
                guess_StartActorSequence((s32)a0, (s32)D_801B0D28);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4C58;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 1:
            case 3:
                guess_StartActorSequence((s32)a0, (s32)&D_801B23D8);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4CA0;
                break;
            case 4:
                guess_StartActorSequence((s32)a0, (s32)D_801B1460);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4BB8;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
                break;
            case 5:
                if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
                    guess_StartActorSequence((s32)a0, (s32)D_801B2258);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
                    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = rand() & 0xFFF;
                } else {
                    guess_StartActorSequence((s32)a0, (s32)D_801B1460);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                }
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4BB8;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
                do {
                    guess_SpawnActor(0x12F, 5, (s32)a0);
                    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, (s32)a0, 0xFE) + 1;
                } while (((Unkstruct_801202A0 *)a0)->unkFE.s < 6);
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
                break;
            }
        guess_UpdateActorModelMatrix((s32)a0);
    }
}


/* func_801813E8 — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (237 ins)
 *
 * §136c SIBLING-FIRST provenance (nothing here was derived from the .s that could be copied):
 *   - the rsin / rcos / func_80133784 trig+collide block is copied VERBATIM
 *     from the already-banked SAME-TU sibling func_80183B04 (TU:4468), including the
 *     `s32 r; r = 0x30;` non-const multiplier (T1) and the `V8_801813E8 {u16 x,y,z,w}` locals.
 *   - the RotTransPers + positional-sound block follows the byte-proven RTP_SND() macro in
 *     src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480 — in particular the $a0-PINNED SCOPES on
 *     &guess_g_CameraWsMatrix, which rematerialise the lui/addiu before EACH call instead of letting CSE
 *     hoist the address into a callee-saved pseudo.
 *   - the `*(u16*)(*(s32*)(a0+0x20)+0x12) = *(u16*)(...) + d;` accumulate form is copied from
 *     the SAME-TU sibling func_80180C80 (TU:3936).
 *
 * THE FOUR LEVERS THAT CLOSED IT (each one MOVED the count; recorded for the cookbook):
 *
 *  1. §136 L1 — `r = 0x30` MUST BE ITS OWN LOCAL, and the two guess_GetAngleStepToward results must be
 *     per-arm block-scoped locals (`s32 d`).  Sharing one `s32 r` across all three sites makes
 *     it a GLOBAL allocno; as a BLOCK-LOCAL one it is handed $s0 by local-alloc (which runs
 *     BEFORE global-alloc), which then forces the actor — it conflicts with r — onto $s1 and
 *     lets `anim` (which does not conflict) take $s0.  One shared local ⇒ $s0/$s1 swapped
 *     across the ENTIRE function (98 mismatches).
 *
 *  2. BLKmode STACK SLOTS ARE ROUNDED TO 8.  `u16 sxy[2]` (4 bytes) occupies EIGHT bytes and
 *     pushed z/flag from sp+0x4C/0x50 to sp+0x50/0x54.  A scalar `s32 sxy` read through
 *     `*(u16 *)&sxy` keeps the 4-byte slot.  (Same reason the RTP_SND sibling packs its
 *     sxy/z/flag into ONE struct.)  `s32 mv[4]` + `V8_801813E8 pad[2]` are the 0x10..0x2F filler that
 *     makes vars = 0x48 ⇒ frame 0x68.
 *
 *  3. §21 ZERO-BYTE RE-TIE on `vol`.  Both magic-multiplies write the same match_scratch, so
 *     sched1 (the PRE-reload pass — verified with -fno-schedule-insns/-insns2) is free to swap
 *     them and always hoisted the PAN multiply first, inverting the whole tail schedule and
 *     losing the mfhi→mult hazard nop.  Source statement order does NOT move it (9 spellings
 *     swept, all identical); only the re-tie does.  Worth +2 ins and 33 mismatches.
 *
 *  4. REUSE ONE VARIABLE FOR X AND PAN.  gcc-2.7.2 has no live-range splitting, so one C local
 *     == one hard register: writing `sx = (sx + 0xA0) / 0x14;` (instead of a fresh `pan`) is
 *     what keeps the pan field in $a2 — a separate `pan` local is a fresh allocno and takes the
 *     dying $v1 instead.  Register PINS on `pan` made it WORSE (6 → 10): a local `register`
 *     var is the hard reg for its whole range and evicts the block's temps.  Only `av` needed
 *     a pin ($a1).
 *     Sub-lever: `pan = pan << 8;` must be an IN-PLACE statement (`sll $a2,$a2,8`), not
 *     `(pan << 8)` in the expression — reorg can only steal the shift into the bne delay slot
 *     when it is dead on the fall-through, i.e. when dest == src.  That is the last +1 ins.
 *     Sub-lever: the OR must be spelled `vol | (0x3000 | sx)`.  fold's `associate:` rewrites
 *     `(VAR|CON)|ARG1` to `(CON|ARG1)|VAR`, which is what puts `ori ...,0x3000` on VOL and the
 *     plain `or` on the pan field — and this nesting is the only one of six spellings that
 *     also gets the commutative `or`'s operand order right.
 *
 * DECLARATION SURFACE (RE-AUDITED against the WHOLE TU — above AND below the splice point).
 *   The first audit only looked ABOVE the INCLUDE_ASM at TU:4680 and wrongly concluded that
 *   guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix "appear nowhere".
 *   They are all declared by the banked sibling func_8018389C at TU:4846-4857, i.e. BELOW the
 *   splice, and cc1 reports only the FIRST conflict — so the byte-correct body was refused with
 *     "conflicting types for guess_DistSqXZToPoint / guess_YawToPoint".
 *   Every symbol below now carries the TU's ONE existing spelling VERBATIM; where the type
 *   disagreed with what this body wants, the disagreement is pushed to a cast at the USE site
 *   (lever A), which is zero-byte — re-verified MATCH (237 ins) after the change.
 *
 *   copied VERBATIM from their existing TU spellings —
 *     guess_StartActorSequence (TU:3527 et al), guess_GetAngleStepToward (4163/4240/4848),
 *     guess_SetVelocityXZFromLocal (4164/4241/4697/4849), func_8012CBA4 (4343/4699/4850),
 *     rsin (2206/4700), rcos (2205/4701), func_80133784 (599/4702),
 *     guess_RequestSound (59/4855), SetRotMatrix / SetTransMatrix (2646/2647/4852/4853),
 *     RotTransPers (4854/5017), guess_g_CameraWsMatrix (4857/5025), D_801B1460 (5378),
 *     func_8012BD3C (4851),
 *     guess_DistSqXZToPoint (4846, `extern void guess_DistSqXZToPoint(s32 a0, u16 *a1)`)  <- CONFORMED,
 *     guess_YawToPoint (4847, `extern s32 guess_YawToPoint(void *a0, void *a1)`) <- CONFORMED.
 *   USE-SITE casts that absorb the two conformed types (same idiom as the sibling at TU:4876) —
 *     ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim)   -- void-declared, returns s32
 *     guess_YawToPoint((void *)(a0 + 4), (void *)anim)           -- s32 args -> void * params
 *   NOT declared anywhere in the TU (so this form is free) — D_801B0DD0 only.
 *     D_801B0DD0 is a real dlabel in asm/ov_SC02_026/data/tail.data.s:60402.
 *   func_801813E8 itself has NO prototype anywhere in the TU or in any included header (only
 *   the INCLUDE_ASM at 4680), so no §37/§124 asm-label alias is needed on the defined symbol.
 *   The TU includes ../shared/engine_core.h but expands ZERO DEFINE_func_*()/DEFINE_data_*()
 *   macros (verified by grep), so that header contributes no file-scope declaration here.
 *   The conformed guess_YawToPoint type is also the fleet-dominant one (engine_core.h:3723) and
 *   RotTransPers' is the one engine_core.h:108 uses, so both stay compatible if a macro is
 *   ever spliced in.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801813E8(s32 a0) {

    s32 mv[4];   /* sp+0x10 : the 4-word block handed to guess_SetVelocityXZFromLocal */
    V8_801813E8 pad[2];   /* sp+0x20 : gcc's own area (vars must be 0x48 for a 0x68 frame) */
    V8_801813E8 sp30;     /* sp+0x30 : func_80133784 arg1 */
    V8_801813E8 sp38;     /* sp+0x38 : func_80133784 arg2 */
    s16 v[4];    /* sp+0x40 : RotTransPers arg0 */
    s32 sxy;     /* sp+0x48 : DVECTOR — see lever 2, a u16[2] here costs 8 bytes */
    s32 z;       /* sp+0x4C */
    s32 flag;    /* sp+0x50 */
    s32 anim;
    s32 r;
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, (s32)D_801B1460);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }

    anim = a0 + 0x88;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x1000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
    }

    mv[0] = 0;
    mv[1] = 0;
    mv[2] = -(((Unkstruct_801202A0 *)a0)->unkFC.s << 17) / 0x18;
    guess_SetVelocityXZFromLocal(a0, (s32)mv);

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 d;
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
    }

    t = rsin(((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    t = rcos(((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0 && func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        guess_StartActorSequence(a0, (s32)D_801B0DD0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        v[0] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk48;
        v[1] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk4C;
        v[2] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk50;
        /* $a0-pinned scopes: rematerialise &guess_g_CameraWsMatrix (lui/addiu) before EACH call */
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)v, (s32)&sxy, &z, &flag);
        if (flag >= 0 && (u32)((*(u16 *)&sxy + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((*((u16 *)&sxy + 1) + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx;                             /* screen X, then REUSED as the pan field */
            register s32 av __asm__("$5");      /* |X| — the one pin that helped */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            s32 vol;
            sx = (s16)*(u16 *)&sxy;
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            vol = ((0xA0 - av) * 0x7F) / 0xA0;
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;                       /* in place, so reorg can steal it */
            vol = vol | 0x3000;
            guess_RequestSound(0xA9B, (vol | (0x3000 | sx)) & 0xFFFF);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x18) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_SetVelocityXZFromLocal  TU:3931/4008/4455/4529
 *   guess_TurnStepToTarget  TU:4456/4528   (not declared above the splice; same form)
 *   func_8012CBA4  TU:4110/4457   (void return -> cast at the use site)
 *   rsin  TU:2206/3652/4190/4458
 *   rcos  TU:2205/3651/4459
 *   func_80133784  TU:599/855/4460
 *   guess_DistSqToPlayer  TU:3928/4005/4461
 *   func_8012BDBC  TU:4462/5984
 *   guess_StartActorSequence  TU:3527/3810/…/4463 (23 decls, all this form)
 *   rand           TU:957/4154/4189/4214/4622
 *   D_801B1F68     TU:4800/5275/5298 as `extern u8 D_801B1F68[]`
 * D_801B1D60 / D_801B16E0 appear nowhere else in the TU; same canonical form. */

void func_8018179C(s32 a0) {

    s32 sp10[4];
    V8_8018179C pad[2];
    V8_8018179C sp30;
    V8_8018179C sp38;
    s32 t;
    s32 r;
    s32 v;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = (((Unkstruct_801202A0 *)a0)->unkFC.s * -0x20000) / 0x24;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    v = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((v * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    v = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((v * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x1001) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            s32 s;
            if ((rand() & 3) == 0) {
                guess_StartActorSequence(a0, (s32)D_801B1D60);
                s = 0x5;
            } else {
                guess_StartActorSequence(a0, (s32)D_801B16E0);
                s = 0xF;
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = s;
        }
    }
    if (t > 0x40000) {
        guess_StartActorSequence(a0, (s32)D_801B1F68);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x24) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}



/* func_801819DC — ov_SC02_026 jr_8017C180 family exemplar (15 members).
 *
 * §136c sibling-first: the RTP + positional-sound tail is the byte-proven
 * RTP_SND block from src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480
 * (func_8017E120) — `u16 sxy[2]`, the `(u32)((sxy[i] + K) & 0xFFFF) < N`
 * range tests, the explicit `(s16)sxy[0]` sign-extension (sll/sra off the
 * already-loaded lhu), and the $a0-pinned scopes that REMATERIALISE
 * &guess_g_CameraWsMatrix per call instead of letting CSE hoist it into a callee-saved
 * register (which would shove the actor out of $s0).
 *
 * The head (guess_GetAngleStepToward accumulate + &0xFFF) copies the form banked at
 * TU:3941 (func_80180C80) / TU:4478 (func_80183B04).  Head + RTP were right on
 * the first compile (115/154); the panner tail took SIX levers, each measured:
 *
 *  1. FRAME PADDING (idiom 6).  Locals start at sp+0x10 (the o32 outgoing-arg
 *     area) but the RTP block is at sp+0x20, so 16 bytes of padding precede it.
 *     It must be an AGGREGATE — a scalar becomes a pseudo and vanishes; only
 *     assign_stack_local aggregates size the frame.  vars 0x28 => frame 0x48.
 *
 *  2. THE abs TESTS `x`, NOT `ax`.  Target is
 *         bgez $a2,L / addu $a1,$a2,$zero (DELAY SLOT) / negu $a1,$a2 / L:
 *     i.e. `ax = x; if (x < 0) ax = -x;`.  The textbook `if (ax < 0) ax = -ax;`
 *     makes the branch DEPEND on the copy, so reorg cannot sink `move ax,x`
 *     into the delay slot: it emits the copy first and fills the slot with the
 *     divide magic's `lui` (12 off).  `__builtin_abs` is the WRONG lever here —
 *     it is one abssi2 insn, the block never splits, and the whole divide pair
 *     re-schedules (22 off).
 *
 *  3. $a1-PIN ON THE abs RESULT (§40 / ov_SC03_006_jr_8012ACE0.c:816).
 *     Unpinned, local-alloc's combine_regs ties the abs dest to its dying input
 *     and every downstream register shifts (12 off).  Pin ONLY the abs result:
 *     pinning `x` or the pan quotient re-seats the divide chain (17 / 8 off).
 *
 *  4. ZERO-BYTE RE-TIE ON `vol` (§21 / S4).  Both divides share one HI/LO, so
 *     the scheduler must choose which `mult` issues first, and priority is
 *     height-to-block-end: the pan quotient feeds the `bne`, so it wins and the
 *     vol chain sinks (41 off, -2 ins).  A NON-volatile
 *     `__asm__("" : "=r"(vol) : "0"(vol));` gives `vol` a free in-block
 *     consumer, flipping the chains back to the target's
 *     `mult / mfhi $t1 / addiu / nop / mult` (that `nop` is the mfhi->mult
 *     hazard and IS in the target).  A *volatile* asm over-serialises (35 off).
 *
 *  5. THE PAN QUOTIENT IS THE SAME VARIABLE AS `x` (§136 L1 — the Ghidra seed
 *     had this right, it reuses iVar5).  Target's `subu $a2,$v1,$v0` puts the
 *     quotient back in x's register; a separate `pan` local is a fresh global
 *     allocno and takes $v1 (earlier in REG_ALLOC_ORDER) — 6 off, and no pin
 *     fixes it.
 *
 *  6. 0x3000 IN A LOCAL, NOT A LITERAL.  fold reassociates
 *     `(vol | 0x3000) | pan` into `vol | (pan | 0x3000)`, landing the `ori` on
 *     the shifted pan — in EVERY literal spelling swept (2-5 off).  Hoisting it
 *     into `flg` leaves no constant for fold to move, and keeping the OR inside
 *     the call ARGUMENT preserves the target's `addiu $a0,0xA9B` -> `ori` ->
 *     `or` order (a standalone `vol |= 0x3000;` statement fixes the tree but
 *     swaps those two, 2 off).
 *
 * Declarations: guess_GetAngleStepToward / guess_SetVelocityXZFromLocal / func_8012CBA4 /
 * SetRotMatrix / SetTransMatrix / guess_RequestSound / D_801A4D18 are copied
 * VERBATIM from the TU (lines 3930, 3931, 4110, 2646, 2647, 59, 4464).
 * guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix
 * appear NOWHERE in the TU, so the fleet-dominant forms are used and the
 * return value of the `void`-declared guess_DistSqXZToPoint is taken through a cast
 * at the call site (idiom 9).
 */

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801819DC(s32 a0) {

    /* locals start at sp+0x10 (the 16-byte outgoing-arg area).  The first
       16 bytes are unreferenced in this function but are part of the
       frame — vars must be 0x28, i.e. frame 0x48. */
    struct {
        s32 pad0[4];   /* sp+0x10 */
        s16 v[3];      /* sp+0x20 */
        s16 pad1;      /* sp+0x26 */
        u16 sxy[2];    /* sp+0x28 */
        s32 z;         /* sp+0x2C */
        s32 flag;      /* sp+0x30 */
    } L;
    void *p88;

    p88 = (void *)(a0 + 0x88);

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88) >= 0x1000) {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), p88), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    guess_SetVelocityXZFromLocal(a0, (s32)D_801A4D18);

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 r2;
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        r2 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                           guess_YawToPoint((void *)(a0 + 4), p88), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* The target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call.  The
         * second call names the object through a second declaration of the same
         * symbol: its SYMBOL_REF string is a different pointer, so cse does not
         * unify the two address pseudos into one callee-saved register. */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 vol = x;
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 0x7F) / 0xA0;
            x = (x + 0xA0) / 0x14;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            guess_RequestSound(0xA9B, (vol | (0x3000 | x)) & 0xFFFF);
        }
    }
}

void func_80181C44(s32 a0) {

    V8_80181C44 pad[2];
    V8_80181C44 sp20;
    V8_80181C44 sp28;
    s32 t;
    s32 r;
    s32 v;

    guess_SetVelocityXZFromLocal(a0, (s32)D_801A4D18);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    v = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp20.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((v * r) >> 12);
    sp20.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    v = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp20.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((v * r) >> 12);
    sp28.vx = sp20.vx;
    sp28.vy = sp20.vy + 0x60;
    sp28.vz = sp20.vz;

    if ((func_80133784(1, &sp20, (s32)&sp28) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x2401) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
            guess_StartActorSequence(a0, (s32)D_801B1A20);
        }
    }
    if (t > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_RequestSound  TU:59/3245/3279/4619/4909/…  `void (s32,s32)`
 *   guess_DistSqToPlayer  TU:3928/4005/4461            `s32 (s32)`
 *   guess_StartActorSequence  TU:3527/3810/…/4463          `void (s32,s32)` (23 decls, all this form)
 *   guess_TurnStepToTarget  TU:4456/4528                 `s32 (s32,s32)`
 *   guess_SetVelocityXZFromLocal  TU:3931/4008/4455/4529       `void (s32,s32)`
 *   func_8012CBCC  TU:3907/3932/4530            `void (s32)`
 *   SetRotMatrix  TU:2646                      `void (void *)`
 *   SetTransMatrix  TU:2647                      `void (void *)`
 *   guess_g_PlayerPosY     TU:1793/4533                 `u16` -> cast to s16* at the use site
 *   D_801A4A50     TU:4722 (block scope)        `s32`  -> `(s32)&D_801A4A50 | …` (line 4753)
 * RotTransPers / guess_g_CameraWsMatrix are not declared in this TU; the forms below are the
 * fleet-canonical ones (ov_SC02_026_jr_80140608.c:416/2312, o0c.c:365/371).
 * D_801B2570 / D_801A4D24 appear nowhere else in the TU (real dlabels in
 * asm/ov_SC02_026/data/tail.data.s:61984 / :47419); same canonical `extern s32` form
 * as the neighbouring D_801BD190 (TU:4385). */
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80181DEC(s32 a0) {

    /* sp+0x10 local block.  Frame is 0x38 = 0x10 outgoing args + 0x20 vars +
     * 8 saved regs ($s0,$ra), so the vars block is 12 bytes larger than the
     * fields this function actually touches -> trailing `unused[3]`. */
    struct {
        s16 v[3];      /* sp+0x10 */
        s16 pad0;      /* sp+0x16 */
        u16 sxy[2];    /* sp+0x18 */
        s32 z;         /* sp+0x1C */
        s32 flag;      /* sp+0x20 */
        s32 unused[1]; /* sp+0x24 */
    } L;
    s16 x;
    s32 y;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* The target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call.  The
         * second call names the object through a second declaration of the same
         * symbol: its SYMBOL_REF string is a different pointer, so cse does not
         * unify the two address pseudos into one callee-saved register. */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 vol = (s16)L.sxy[0];
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 127) / 160;
            guess_RequestSound(0x702, (vol | 0x1000) & 0xFFFF);
        }
    }

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        s16 c;
        c = CAST_SIGN(u16, a0, 0x102) + 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = c;
        if (c >= 0x78) {
            if ((CAST_SIGN(u16, a0, 0x100) & 0x2000) == 0) {
                guess_StartActorSequence(a0, (s32)&D_801B2570);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 10;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4A50 | 0x40000000 | 0x20000000;
            }
        }
    }

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    CAST_ALIAS(u16, *(s32 *)(a0 + 0x20), 0x12) &= 0xFFF;

    x = CAST_SIGN(s16, a0, 0xA);
    y = *(s16 *)&guess_g_PlayerPosY;
    if (x <= y - 0x100) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = x + 0x8;
    } else if (x >= y - 0x80) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = x - 0x8;
    }

    guess_SetVelocityXZFromLocal(a0, (s32)&D_801A4D24);
    func_8012CBCC(a0);
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_SetVelocityXZFromLocal  TU:3892/3969/4452/4498/4623
 *   func_8012CBCC  TU:3868/3893/3970/4665/4824
 *   D_80126B5C     TU:362   (u8  -> cast to s32* at the use site, the load is `lw`)
 *   guess_g_PlayerPosY     TU:1793  (u16 -> cast to s16* at the use site, the load is `lh`)
 * guess_TurnStepToTarget and D_80126B64 are not yet declared in this TU; the forms below are
 * the ones used everywhere else in src/ (s32 return / extern s32). */

void func_80182038(s32 a0) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    /* sp10[0..3] is the 4-word block handed to guess_SetVelocityXZFromLocal ($a1 = sp+0x10).
     * The frame's extra 8 bytes at sp+0x20 are gcc's OWN spill area (cookbook
     * §83c) -- declaring them as a 6th/5th array element makes the frame 0x40. */
    s32 sp10[4];
    s16 t;
    s32 y;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    sp10[0] = 0;
    sp10[1] = 0;

    sp10[2] = CAST_WIDTH(s32, a0, 0x4) - aD80126B5C_w;
    if (sp10[2] > 0) {
        sp10[2] = -sp10[2];
    }
    sp10[3] = CAST_WIDTH(s32, a0, 0xC) - D_80126B64;
    if (sp10[3] > 0) {
        sp10[3] = -sp10[3];
    }
    sp10[2] = (sp10[2] + sp10[3]) >> 4;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    t = CAST_SIGN(s16, a0, 0xA);
    y = *(s16 *)&guess_g_PlayerPosY;
    if (t <= y - 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t + 0x8;
    } else if (t >= y) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t - 0x8;
    } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
    }

    func_8012CBCC(a0);
}




void func_80182184(u8 *s0) {

    u16 v0;
    s32 a0;
    u8 *v1;

    // Call indirect function based on index at s0[2]
    v0 = *(u16 *)(s0 + 0x2);
    ((void (*)(u8 *))D_801A4D3C[v0])(s0);

    // Check if s0[0] is zero
    v0 = *(u16 *)(s0);
    if (v0 == 0) return;

    // Check if s0[0x100] & 0x1000 is zero
    v0 = *(u16 *)(s0 + 0x100);
    if ((v0 & 0x1000) == 0) return;

    // Search for entry in guess_g_ObjectTable table
    v1 = guess_g_ObjectTable;
    for (a0 = 0; a0 < 0x60; a0++) {
        if (((Unkstruct_801202A0 *)v1)->unk0 == 0x15E) {
            s16 v1_val = CAST_SIGN(s16, v1, 0x6);
            s16 s0_val = *(s16 *)(s0 + 0x6);
            if (s0_val < v1_val + 0xF0) {
                *(s16 *)(s0 + 0x6) = v1_val + 0xF0;
            }
            return;
        }
        v1 += 0x10C;
    }
}

void func_8018223C(s32 param_1)
{

    s32 sp10[4];
    s32 sp20;
    s32 v0;
    s32 v1;
    Unkstruct_80126948 *cam;                 /* T22.c50: the camera lifetime of v1, split */

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    cam = guess_g_ActiveCamera;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0 - 1;
    *(s16 *)((s32)sp10 + 0x2) = cam->unk5C;
    { s32 *q = &cam->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &cam->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    func_8012B77C((s32)&sp20, param_1 + 4, (s32)sp10);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (sp20 + 0x400) & 0xFFF;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u += 0x55;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u += 0x55;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (v1 == 0xF) {
        guess_RequestSound(0xCBA, 0);
        v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    }
    if (v1 < 0x10) {
        if (v1 == 0) {
            guess_FreeActor((void *)param_1);
        } else {
            param_1 = func_80143C74(param_1, 0);
            if (param_1 != 0) {
                *(s16 *)(param_1 + 0x16) = -4;
                v0 = rand();
                ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                { s32 t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 0x10; ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = t + (v0 & 0x1F); }
                v0 = rand();
                { s32 t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0x10; ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = t + (v0 & 0x1F); }
            }
        }
    }
}

void func_80182390(void *a0) {

    u16 temp;
    s32 a1;

    D_801A4DCC[CAST_SIGN(u16, (s32)a0, 0x2)](a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
        temp = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u;
        a1 = (s32)(temp << 16) >> 24;
        if (func_8012D624(a0, a1, 0x14) == 1) {
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            func_8012B370(a0);
        }
    }
}

void func_8018243C(void *a0) {

    u16 *q;

    D_801A4F2C[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
        if (func_8012D624(a0, 0x10, 0x16) == 1) {
            q = &D_80126B96;
            *q |= 0x200;
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
        }
    }
}




void func_801824EC(void *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        func_80131E00(a0, 6);
    } else {
        guess_StartActorSequence((s32)a0, (s32)&D_801B22F0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4BB8;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4A50 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }
}




/* func_801825D4 — "ground-collision probe, then either bounce-off or pick a state script"
 * (jr_8017C180 family; byte-verified MATCH, 71 ins).
 *
 * Declaration provenance (whole-TU grep in one pass, cookbook §135-8 / D2 — every symbol below
 * checked BOTH above and below the splice point at ov_SC02_026_jr_8017C180.c:4748):
 *   func_8012CEB0(s32,s32,s32)  — TU decls at 4365 (file scope) / 4704 / 4851, identical form
 *   guess_StartActorSequence(s32,s32)      — 23 TU decls, all this form (or the unnamed-param twin)
 *   func_80131E00(void*,s32)    — TU fn-scope decls at 4706 / 4853, identical form
 *   D_801B1F68                  — declared BELOW the splice point at 5158 as `extern u8 D_801B1F68[]`;
 *                                 that exact type is reused here so the two cannot conflict
 *   D_801B06A0 / D_801B08A8 / D_801B1460 — real dlabels in asm/ov_SC02_026/data/tail.data.s,
 *                                 declared nowhere else in this TU (D_801B1460's `void (*[])(void)`
 *                                 decl lives in a DIFFERENT TU, ov_SC03_125, so it is not a conflict)
 *
 * Codegen notes:
 *  - The buf[8] halfword-pair setup + the three $2/$3/$6 pins are the byte-verified twin of
 *    func_801843AC in THIS TU (line 4703). The doubled buf[1]/buf[5] stores are real: the ±8
 *    adjust is a SECOND store to the same slot, and §135-4 (the list scheduler preserves the
 *    relative order of disambiguable stores) is what emits sh/sh then sh/sh off one lhu of a0+0xA.
 *  - 0x5C takes `ori $v0,$zero,0xAA10`, so the destination must be UNSIGNED (§135-3): through a
 *    s16 the constant folds negative and gcc emits `addiu` instead.
 *  - The 0x100 |= 0x8000 arm needs the plain `x = x | 0x8000` read-modify-write; gcc allocates the
 *    address pseudo to $a0 (the pending call arg) on its own, which is why the lhu/sh are
 *    $a0-based while everything else is $s0-based.
 *  - THE RESIDUAL THAT DECIDED THIS FUNCTION: the D_801B1F68/D_801B1460 selector must be TWO
 *    SEPARATE CALLS, not a `tbl = cond ? A : B;` select feeding one call. With a select, both
 *    arms are single sets of the same pseudo, and gcc-2.7.2's jump.c rewrites
 *    `if (c) t=A; else t=B;` into `t=B; if (c) t=A;` — the D_801B1460 lui/addiu hoists ABOVE the
 *    beqz and the whole tail shifts (-3 ins, LENGTH-DRIFT, 20 mismatches). Two calls are not
 *    simple sets, so the transform cannot fire; cross_jump then merges only the common
 *    [move $a0,$s0; jal] tail, which is exactly the target's j-over-arm shape.
 */

extern void func_80131E00(void *a0, s32 a1);

void func_801825D4(void *a0) {

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    buf[0] = v0;
    buf[4] = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    buf[1] = v1;
    buf[5] = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    buf[1] = v0;
    buf[5] = (v1 + 8);
    buf[2] = a2;
    buf[6] = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = CAST_SIGN(u16, (s32)a0, 0x100) | 0x8000;
        func_80131E00(a0, 6);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801B08A8) {
            guess_StartActorSequence((s32)a0, (s32)&D_801B06A0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801B1460;
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
                guess_StartActorSequence((s32)a0, (s32)&D_801B1F68);
            } else {
                guess_StartActorSequence((s32)a0, (s32)&D_801B1460);
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
    }
}

#define SHARED_FN func_801826F0
#include "../shared/ov/cls_fb4a8f5306bd.h"
#undef SHARED_FN

void func_801827D0(s32 a0) {

    V8_801827D0 sp10;
    V8_801827D0 sp18;

    if (((Unkstruct_801202A0 *)a0)->unk94.s >= 8) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A4A34);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            sp18 = sp10;
            sp18.vy += 8;
            if (func_80133784(1, &sp10, (s32)&sp18) != 0) {
                CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
            }
        }
    }
}

#define SHARED_FN func_801828A8
#include "../shared/ov/cls_c18e08da2747.h"
#undef SHARED_FN

    void func_80182910(u8 * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
        if (func_80153BD8((s32)arg0)) {
            ((void (*)(void *))func_80153BF0)(arg0);
        }
    }




/* Modeled on the byte-matched sibling func_801843AC in the same TU
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:4677-4719): identical two-box
 * build + func_8012CEB0 collision probe, differing only in the mask (0x19 vs
 * 0x1F) and the else-arm payload. All declarations are block-scope and copied
 * verbatim from the TU so the splice introduces no conflicting types. */

void func_8018294C(void *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x19) != 0) {
        func_80131E00(a0, 6);
    } else {
        guess_StartActorSequence((s32)a0, (s32)&D_801B23D8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xA810;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c:4453-4456),
 * so the splice introduces no conflicting types. Type disagreements are pushed
 * to casts at the use sites (cookbook §37 lever A) — codegen-neutral. */

void func_801829F0(s32 *s0) {

    Data_t_801829F0 buf_src, buf_dst;
    s32 v0;

    guess_SetVelocityXZFromLocal((s32)s0, (s32)D_801A4A34);

    v0 = ((s32 (*)(s32))func_8012CBA4)((s32)s0);
    if (v0 & 0x6000) {
        return;
    }

    // Load halfwords from s0
    buf_src.vx = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3A.u;
    buf_src.vy = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3E.u;
    buf_src.vz = ((Unkstruct_801202A0 *)s0)->unk38.h.unk42.u;

    // Struct assignment generates lwl/lwr + swl/swr
    buf_dst = buf_src;

    // Modify the b field of buf_dst (at offset 2)
    buf_dst.vy += 8;

    v0 = func_80133784(1, &buf_src, (s32)&buf_dst);
    if (v0 == 0) {
        return;
    }

    // Copy three words
    CAST_WIDTH(s32, (u8 *)s0, 0x04) = CAST_WIDTH(s32, (u8 *)s0, 0x38);
    CAST_WIDTH(s32, (u8 *)s0, 0x08) = *(s32 *)((u8 *)s0 + 0x3C);
    CAST_WIDTH(s32, (u8 *)s0, 0x0C) = *(s32 *)((u8 *)s0 + 0x40);
}

void func_80182AB0(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unkC4 = ((Unkstruct_801202A0 *)a0)->unkC4 & -5;
    guess_SetLocalVelocity(a0, (s32)D_801A4A44);
}

#define SHARED_FN func_80182AE4
#include "../shared/ov/cls_56cb78ed61a9.h"
#undef SHARED_FN

#define SHARED_FN func_80182B40
#include "../shared/ov/cls_0041d9014039.h"
#undef SHARED_FN

void func_80182B78(s32 a0)
{

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        guess_StartActorSequence(a0, (s32)D_801B0F40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
}

void func_80182BD4(s32 a0) {

    extern s32 D_801A4CF8;
    extern s32 D_801A4D00;
    s32 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        guess_StartActorSequence(a0, (s32)D_801B0F40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) || (((Unkstruct_801202A0 *)a0)->unk94.s == 0x1A)) {
        if (func_8012DEB8(a0, (s32)&D_801A4CF8, (s32)&D_801A4D00) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = CAST_SIGN(u16, a0, 0x70) - 2;
            if ((u32)val < 2) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_80182CAC(void *a0) {

    s16 val70;
    u16 val72;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        val70 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (val70 == 0x2) {
            guess_SpawnActorNoArg(0x1A7, (s32)a0);
        } else {
            guess_RequestSound(0xCB3, 0);
            guess_SpawnActorNoArg(0x19F, (s32)a0);
        }
    }

    val72 = ((Unkstruct_801202A0 *)a0)->unk72;
    if ((val72 & 0x4000) != 0) {
        guess_StartActorSequence((s32)a0, (s32)D_801B0F40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}

void func_80182D40(s32 a0) {

    extern s32 D_801A4CF8;
    extern s32 D_801A4D00;
    u16 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        guess_StartActorSequence(a0, (s32)&D_801B1C58);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 7;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        if (func_8012DEB8(a0, (s32)&D_801A4CF8, (s32)&D_801A4D00) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = CAST_SIGN(u16, a0, 0x70);
            if ((u16)(val - 2) < 2u) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_80182E0C(s32 a0) {

    extern u8 D_801B0D28[];
    s32 result;
    u16 val70;
    u16 *q;

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A4D30);
        *(s16 *)(a0 + 0x16) = -0x8;
        guess_StartActorSequence(a0, (s32)D_801B0D28);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0x1;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
        result = func_8012D5E4(a0, (s32)D_801A4D08, (s32)D_801A4D10, 0x14);
        if (result == 1) {
            guess_RequestSound(0xCB2, 0);

            val70 = CAST_SIGN(u16, a0, 0x70);
            if (((u32)val70 - 2) < 2) {
                q = &D_80126B96;
                D_80126B98 = 0x18;
                *q = *q | 0x2000;
            }
        }
    }
}

void func_80182EE4(s32 a0) {

    extern s32 D_801B0D28;
    u16 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        guess_RequestSound(0x702, 0x107F);
    }

    func_8012CBCC(a0);

    temp = CAST_SIGN(u16, a0, 0x102) + 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = temp;

    if ((s16)temp == 0x1E) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        guess_StartActorSequence(a0, (s32)&D_801B0D28);
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)&D_801A4A60 | 0x40000000) | 0x20000000;
    }
}

void func_80182F80(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;

    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
    } else if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


void func_80182FD8(void) {
}


void func_80182FE0(s32 entity) {

    extern u8 D_801A4CF8[];
    extern u8 D_801A4D00[];

    s32 result;

    result = func_8012DEB8(entity, (s32)&D_801A4CF8, (s32)&D_801A4D00);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = entity;
        ((Unkstruct_801202A0 *)entity)->unk2.s = 0x10;
        guess_StartActorSequence(entity, (s32)&D_801B17E8);
    } else {
        guess_StartActorSequence(entity, (s32)&D_801B1F68);
        ((Unkstruct_801202A0 *)entity)->unk2.s = 3;
        ((Unkstruct_801202A0 *)entity)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)entity)->unkFE.s = 1;
    }
}

void func_80183080(s32 a0) {

    s32 result;

    result = func_80153BD8(a0);
    if (result == 0) {
        guess_StartActorSequence(a0, (s32)&D_801B1F68);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}



void func_801830D4(s32 a0) {

    extern u8 D_801A4CF8[];
    extern u8 D_801A4D00[];

    s32 result;

    result = func_8012DEB8(a0, (s32)&D_801A4CF8, (s32)&D_801A4D00);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = a0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, (s32)&D_801B1B28);
    } else {
        guess_StartActorSequence(a0, (s32)&D_801B23D8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x6;
    }
}

void func_80183168(s32 a0)
{

    s32 v0;

    v0 = func_80153BD8(a0);
    if (v0 != 0) {
        v0 = 0x8;
    } else {
        guess_StartActorSequence(a0, (s32)&D_801B1C58);
        v0 = 0x6;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

void func_801831B0(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = *(unsigned short *)(param_1 + 0x34);
    }
}

#define SHARED_FN func_801831D8
#include "../shared/ov/cls_406127e497a8.h"
#undef SHARED_FN

void func_80183224(s32 param_1)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A4D90);
        guess_StartActorSequence(param_1, (s32)D_801A4DA8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        guess_ClearVelocityAndSetGravity((void *)param_1);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetLocalVelocity(param_1, (s32)D_801A4DC0);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x90;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u -
            (rsin(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 8);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u -
            (rcos(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 8);
    }
}

#define SHARED_FN func_80183310
#include "../shared/ov/cls_efa246c25fa6.h"
#undef SHARED_FN



/* Decls conformed VERBATIM to the TU's own file-scope decl block
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:5052-5060, the block that feeds the
 * banked sibling func_801850E4). Two of them disagreed with this draft:
 *   guess_AllocModelObject -> TU says `void` return, draft wanted s32  (the reported conflict)
 *   guess_ClearVelocityAndSetGravity -> TU says `void *` param,  draft wanted s32 (hidden behind it)
 * Both disagreements are pushed to casts at the USE site (§37 lever A) — zero bytes
 * change; the same cast idiom is already used by func_801850E4 above. */

void func_80183394(s32 a0)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_801A4DD8);
        guess_StartActorSequence(a0, (s32)&D_801A4E98);
        v0 = rand();
        ((Unkstruct_801202A0 *)a0)->unk94.s = v0 & 0xF;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);

        guess_ClearVelocityAndSetGravity((void *)a0);
        guess_UpdateActorModelMatrix(a0);
        guess_SetLocalVelocity(a0, (s32)&D_801A4F20);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

        CAST_SIGN(s16, a0, 0xA) -= 0x90;

        v0 = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0x6) -= (s16)(v0 >> 8);

        v0 = rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0xE) -= (s16)(v0 >> 8);
    }
}

    void func_801834A0(s32 arg0) {
        if ((((s32 (*)(void))func_8012CBCC)() & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
        }
    }

#define SHARED_FN func_801834D8
#include "../shared/ov/cls_1a082f147b71.h"
#undef SHARED_FN

void func_80183544(void *a0) {
    D_801C1F98[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183580(void *a0)
{
    u8 *p;
    s32 i;

    i = 4;
    if (*(s16 *)((s32)a0 + 0xDE) != 0) {
        func_80183760((void *)a0);
        return;
    }

    p = D_801C4C64;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    func_8012AD50((void *)a0);
}

void func_801835F8(s32 a0)
{
    s16 *p;
    s32 r;
    s32 w;
    s32 t;

    if (guess_TickWaitTimer(a0) != 0) {
        r = rand();
        w = CAST_SIGN(u16, (s32)a0, 0xFC);
        p = &D_801C1FA8;
        t = ((s16)w / 2 - (r & (w - 1))) * 2;
        *p = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + t;
        D_801C1FAA = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        D_801C1FAC = CAST_ALIAS(u16, (s32)a0, 0xE) + t;
        func_801836A8(a0, p);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    }
}

void func_801836A8(int param_1, int param_2)
{

    s32 i;

    i = 0;
    if (func_8012E778(param_1, ((s32)(guess_g_ScreenHeight >> 1) << 16) | (guess_g_ScreenWidth >> 1)) != 0) {
        do {
            if (D_801C4C60[i] == 0) {
                D_801C4C60[i] = 1;
                ((struct S8012C658 *)param_2)->unk10 = i | 0x80000000;
                ((struct S8012C658 *)param_2)->unk8.u = CAST_SIGN(u16, param_1, 0x70);
                func_8012C51C(param_2, param_1);
                return;
            }
            i++;
        } while (i < 5);
    }
}

void func_80183760(void *a0)
{

    s32 iVar2;
    u32 *puVar3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x7000;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = 0;
    puVar3 = (u32 *)((u8 *)&D_801C4B20 + (CAST_WIDTH(s16, (s32)a0, 0xDC) * 0x40));
    iVar2 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 != 0) {
        func_8001CD50(iVar2, (s32)puVar3);
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk10.w.unk10.u = 0x400;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x60000000;
        guess_BuildCircle12Points(puVar3, 0x40);
        puVar3[0] = 0x808080;
        puVar3[1] = 0x808080;
        func_80183AEC((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}



/* func_80183820 — per-frame entity tick: decay the sound-handle envelope at
 * +0x20, ramp the s16 pair at +0xFE/+0x106 up to a 0x6000 ceiling, then ramp
 * the pair at +0xFC/+0x104 down; when the +0xFC accumulator goes negative the
 * entity releases its D_801C4C60 slot and hands off to guess_FreeActor,
 * otherwise it continues in func_801838EC.
 *
 * §71 sibling-first: func_8018A090 (same TU, 0xC0 bytes earlier) is the
 * initialiser for exactly these fields (+0xFC/+0xFE/+0x100/+0x104/+0x106, the
 * +0x20 handle and the +0xDC slot index) and pins the widths/casts used here.
 * D_801C4C60[] is the 5-entry slot table func_80189FD8 (same TU) claims from.
 *
 * Levers (all three were needed; each is byte-verified by removal):
 *  1. §3-T4 branch polarity — the 0x6000 guard is written `>= 0x6000` with the
 *     CLAMP as the then-arm, which is what puts `slti/bnez` + the `j` over the
 *     ramp arm in the target order. Writing it `< 0x6000` gives `beqz` and the
 *     arms swapped.
 *  2. Zero-byte `__asm__ __volatile__("" : : : "memory")` at the head of the
 *     ramp arm (§34 toolkit). Without it cse.c relates the guard's
 *     `lh 0xFE` to the ramp's `lhu 0xFE` — same MEM, sign- vs zero-extend —
 *     and rewrites the second as `move`+`andi 0xffff`. That also lands both
 *     arms' final store in $v0, which lets the post-reload jump pass CROSS-JUMP
 *     the two `sh 0xFE` tails (§5a) and eats the `j .L8018A1C4`. The clobber
 *     invalidates the MEM in the hash table so the real second load survives,
 *     the arms end in different registers, and the cross-jump cannot fire.
 *  3. The +0x104 store is SUNK to immediately after the subtract, before the
 *     +0xFC accumulate. Both tail quantities are otherwise born in the same
 *     block, and local-alloc's QTY_CMP_PRI (n_refs*log2(n_refs)/live_length)
 *     then ranks the accumulator ABOVE the delta, handing it $v0 and swapping
 *     the whole block's register pair. Storing the delta early kills its live
 *     range at insn 3, which flips the priority back so the delta takes $v0.
 *     Purely a scheduling/priority dial — the emitted order is unchanged
 *     because reorg pulls `sh 0x104` back into the `bgez` delay slot.
 * Also note the two tail blocks are BLOCK-SCOPED: sharing one function-scope
 * pair across the 0xFE and 0xFC ramps makes them global allocnos (§76), which
 * costs $a1 for the deltas and an extra 8 bytes of frame (0x20 vs 0x18).
 */

void func_80183820(void *a0)
{

    s32 p;
    s32 v;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    if (p != 0) {
        v = *(u16 *)(p + 0x1A) - 0x100;
        *(s16 *)(p + 0x1A) = v;
        *(s16 *)(p + 0x18) = v;
        if (*(s16 *)(p + 0x1A) < 0) {
            *(s16 *)(p + 0x1A) = 0;
            *(s16 *)(p + 0x18) = 0;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x6000;
    } else {
        s32 dv, sv;
        dv = CAST_SIGN(u16, (s32)a0, 0x106) + 0x400;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = dv;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, (s32)a0, 0xFE) + dv);
    }
    {
        s32 d = CAST_SIGN(u16, (s32)a0, 0x104) - 0x80;
        s16 s;

        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = d;
        s = CAST_SIGN(u16, (s32)a0, 0xFC) + d;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = s;
        if (s < 0) {
            D_801C4C60[CAST_WIDTH(s16, (s32)a0, 0xDC)] = 0;
            guess_FreeActor(a0);
        } else {
            func_801838EC(a0);
        }
    }
}




void func_801838EC(void *a0) {
    extern void func_80017DC4(void *a0, void *a1);
    extern void func_80017E68(void *a0, void *a1);
    extern void guess_AddPolyG4(void *a0, void *a1);

    u8 buf[0x60];
    u8 *p;
    u8 *q;
    u8 *vp;
    s16 ang;

    ((Unkstruct_801838EC *)buf)->flags.s = 0x50000000;
    ((Unkstruct_801838EC *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x80;
    ((Unkstruct_801838EC *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x80;
    ((Unkstruct_801838EC *)buf)->unk20.v0.unk28.v0.rgb2.s = 0;
    ((Unkstruct_801838EC *)buf)->unk20.v0.unk2C.v0.rgb3.s = 0;

    *(Blk8_801838EC *)(buf + 0x00) = D_801C1FBC;
    *(Blk8_801838EC *)(buf + 0x08) = D_801C1FC4;
    *(Blk8_801838EC *)(buf + 0x10) = D_801C1FCC;
    *(Blk8_801838EC *)(buf + 0x18) = D_801C1FD4;

    p = buf + 0x38;
    func_80017DC4((u8 *)a0 + 0xfc, p);
    ang = func_8012A758();
    RotMatrixY(ang, p);

    q = buf + 0x58;
    guess_CopyVec3HighHalves((s32)((u8 *)a0 + 4), (s32 *)q);
    func_80017E68(q, p);

    vp = buf + 0x00;
    guess_AddPolyG4(vp, p);

    ((Unkstruct_801838EC *)buf)->flags.s = 0x60000000;
    ((Unkstruct_801838EC *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x808080;
    ((Unkstruct_801838EC *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x808080;

    *(Blk8_801838EC *)(buf + 0x00) = D_801C1FDC;
    *(Blk8_801838EC *)(buf + 0x08) = D_801C1FE4;
    *(Blk8_801838EC *)(buf + 0x10) = D_801C1FEC;
    *(Blk8_801838EC *)(buf + 0x18) = D_801C1FF4;

    guess_AddPolyG4(vp, p);
}

void func_80183AEC(s32 a0)
{
    switch (*(s16 *)(a0 + 0x70)) {
    case 0:
        guess_RequestSound(0x6D5, 0);
        break;
    case 1:
        guess_RequestSound(0x856, (u16)(((s32 (*)(s32))func_80183B74)(a0) | 0x2000));
        break;
    case 2:
        guess_RequestSound(0x857, (u16)(((s32 (*)(s32))func_80183B74)(a0) | 0x2000));
        break;
    }
}

s32 func_80183B74(a0)
s32 a0;
{
    s32 sp10;
    s32 v1;

    guess_CopyVec3HighHalves(a0 + 4, &sp10);
    if ((((s32 (*)(s32, s32))guess_WorldToScreenFlag)((s32)&sp10, (s32)&sp10) & 0xFFFFEFFF) != 0) {
        v1 = 1;
    } else {
        v1 = (*(s16 *)&sp10 * 64) / 160 + 0x40;
    }
    if (v1 <= 0) {
        v1 = 1;
    } else if (v1 >= 0x80) {
        v1 = 0x7F;
    }
    return v1;
}

void func_80183BF8(void *a0) {
    D_801C20DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
