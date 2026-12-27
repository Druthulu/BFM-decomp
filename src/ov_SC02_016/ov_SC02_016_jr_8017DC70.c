#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_016.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017DC70 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017DC70(s32 arg0)
{

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");   /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0); unsigned access forced at use — §8d sub-class (b) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;
    Prim_SC02_016_8017DC70 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    lim = func_800491EC() + ((Unkstruct_8017DC70 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017DC70 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017DC70 *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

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
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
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
                if ((s16)mxc >= -0x78 && (s16)mnc < 0x79) {
                    prim = (Prim_SC02_016_8017DC70 *)part->unk10.v0.prim;
                    nprim = part->nprim;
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
                                case 4:
                                case 5:
                                    gte_stsxy3_f3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((Unkstruct_8018234C *)pkt)->unk8 > ((Unkstruct_8018234C *)pkt)->unkC) {
                                        mx = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mn = ((Unkstruct_8018234C *)pkt)->unkC;
                                    } else {
                                        mn = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mx = ((Unkstruct_8018234C *)pkt)->unkC;
                                    }
                                    if (((Unkstruct_8018234C *)pkt)->unk10 > mx) mx = ((Unkstruct_8018234C *)pkt)->unk10;
                                    else if (((Unkstruct_8018234C *)pkt)->unk10 < mn) mn = ((Unkstruct_8018234C *)pkt)->unk10;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((Unkstruct_8018234C *)pkt)->unkA > ((Unkstruct_8018234C *)pkt)->unkE) {
                                            my = ((Unkstruct_8018234C *)pkt)->unkA;
                                            mny = ((Unkstruct_8018234C *)pkt)->unkE;
                                        } else {
                                            mny = ((Unkstruct_8018234C *)pkt)->unkA;
                                            my = ((Unkstruct_8018234C *)pkt)->unkE;
                                        }
                                        if (((Unkstruct_8018234C *)pkt)->unk12 > my) my = ((Unkstruct_8018234C *)pkt)->unk12;
                                        else if (((Unkstruct_8018234C *)pkt)->unk12 < mny) mny = ((Unkstruct_8018234C *)pkt)->unk12;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
                                            u32 *otp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code != 4) g.opz = za + 0x200;
                                            ((Unkstruct_8018234C *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x4000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x14;
                                        }
                                    }
                                    break;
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
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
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
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0];
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 0:
                                case 1:
                                    gte_stsxy3_f3(pkt);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (((POLY_F4 *)pkt)->x0 > ((POLY_F4 *)pkt)->x1) {
                                        mx = ((POLY_F4 *)pkt)->x0;
                                        mn = ((POLY_F4 *)pkt)->x1;
                                    } else {
                                        mn = ((POLY_F4 *)pkt)->x0;
                                        mx = ((POLY_F4 *)pkt)->x1;
                                    }
                                    if (((POLY_F4 *)pkt)->x2 > mx) mx = ((POLY_F4 *)pkt)->x2;
                                    else if (((POLY_F4 *)pkt)->x2 < mn) mn = ((POLY_F4 *)pkt)->x2;
                                    if (((POLY_F4 *)pkt)->y0 > ((POLY_F4 *)pkt)->y1) {
                                        my = ((POLY_F4 *)pkt)->y0;
                                        mny = ((POLY_F4 *)pkt)->y1;
                                    } else {
                                        mny = ((POLY_F4 *)pkt)->y0;
                                        my = ((POLY_F4 *)pkt)->y1;
                                    }
                                    if (((POLY_F4 *)pkt)->y2 > my) my = ((POLY_F4 *)pkt)->y2;
                                    else if (((POLY_F4 *)pkt)->y2 < mny) mny = ((POLY_F4 *)pkt)->y2;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_F4 *)pkt)->x3);
                                        if (((POLY_F4 *)pkt)->x3 < mn) mn = ((POLY_F4 *)pkt)->x3;
                                        else if (mx < ((POLY_F4 *)pkt)->x3) mx = ((POLY_F4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_F4 *)pkt)->y3 < mny) mny = ((POLY_F4 *)pkt)->y3;
                                            else if (my < ((POLY_F4 *)pkt)->y3) my = ((POLY_F4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb, zc;
                                                u32 *otp;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                zc = za;
                                                if (zc < zb) zc = zb;
                                                g.opz = zc;
                                                LOWU(((POLY_F4 *)pkt)->r0) = prim->unk0.v0.a;
                                                otp = (u32 *)(((zc >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x5000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x18;
                                            }
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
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
                                            if (my >= -0x78 && mny < 0x79) {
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
                                                LOWU(((POLY_FT4 *)pkt)->r0) = tp[0];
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

#define SHARED_FN func_8017EB50
#define SHARED_SLOT D_80188078
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EB8C
#define SHARED_SLOT func_8017ED30
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EBD0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017EBF4
#define SHARED_SLOT D_80188080
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EC30
#define SHARED_SLOT func_8017ED58
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017EC70(s32 a0) {
    if (--(*(s32 *)(a0 + 0x28)) == -1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C74(1);
        guess_RequestSound(4, 0x579);
        guess_RequestSound(4, 0x578);
        guess_RequestSound(4, 0x57A);
        func_800D1E28();
        *(u8 *)(a0 + 0x15) += 1;
    }
    return 0;
}

#define SHARED_FN func_8017ED10
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED30
#define SHARED_SLOT D_8018808C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ED58
#define SHARED_SLOT D_80188098
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017ED80(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0xAA;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EE24, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EE24(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017EE24
#define SHARED_SLOT D_801880AC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017EE60(s32 param_1) {
    s16 sp10[3];

    if ((guess_GetPadPressed(&guess_g_PlayerActor) & 3) != 0) {
        ((Unkstruct_80126948 *)param_1)->unk5 = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_801880B0[((Unkstruct_80126948 *)param_1)->unk5];
    }
    if (D_80126942 < -0x200) {
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0xAA;
    } else {
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0x18D;
    }
    if (guess_g_CameraFollowPos < -0x380) {
        sp10[0] = -0x380;
    } else if (guess_g_CameraFollowPos < 0x2A1) {
        goto c1mid;
    } else {
        sp10[0] = 0x2A0;
    }
    goto c1end;
c1mid:
    sp10[0] = guess_g_CameraFollowPos;
c1end:
    if (D_80126942 < -0x460) {
        sp10[1] = -0x460;
    } else {
        goto c2mid;
    }
    goto c2end;
c2mid:
    sp10[1] = D_80126942;
c2end:
    if (D_80126944 < -0x13F) {
        goto c3mid;
    } else {
        sp10[2] = -0x140;
    }
    goto c3end;
c3mid:
    sp10[2] = D_80126944;
c3end:
    func_8017EF84(param_1, sp10);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017EF84
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_8017F11C(s32 param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->unkFC.h == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x80000;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF80000;
    }
    func_8012AD44((s32 *)param_1, 1);
}

void func_8017F154(a0)
s32 a0;
{
    s32 *s0 = a0;

    func_8012B200(s0);
    s0[7] = 0x20;
    func_8012AD44(s0, 2);
}

void func_8017F190(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkFE.h = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_016_8017F1C8.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_016_8017F1C8.unk102 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_8012AD44((s32 *)a0, 3);
}


void func_8017F1C8(void *a0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    u8 v0;

    fn = (FuncPtr)D_801880EC[*(u16*)((s32)a0 + 2)];
    fn();

    v0 = *(u8*)((s32)a0 + 0x70);
    if (v0 == 0) {
        func_8017F33C(a0);
    }
}

void func_8017F228() {
    if (KR_AS(s32, func_8017F264)() != 0) {
        D_80126B96 = 0x4018;
        D_80126B98 = 0x10;
    }
}

s32 func_8017F264(s32 a0) {
    s16 local_10[3]; /* sp+0x10 */
    s16 local_18[3]; /* sp+0x18 */

    local_18[1] = 0;
    local_10[1] = 0;
    local_18[2] = 0;
    local_10[2] = 0;
    local_10[0] = D_801880E0;
    local_18[0] = D_801880E2;

    if (func_8012DEB8(a0, local_10, local_18)) {
        return 1;
    }

    local_18[0] = 0;
    local_10[0] = 0;
    local_10[1] = D_801880E4;
    local_18[1] = D_801880E6;

    if (func_8012DEB8(a0, local_10, local_18)) {
        return 1;
    }

    local_18[1] = 0;
    local_10[1] = 0;
    local_10[2] = D_801880E8;
    local_18[2] = D_801880EA;

    if (func_8012DEB8(a0, local_10, local_18)) {
        return 1;
    }

    return 0;
}


void func_8017F33C(void *a0)
{
    u8 *s0;
    s32 s1;
    s32 s2;
    u8 *s3;
    s32 s4;
    s32 t;
    s32 v0;

    s3 = (u8 *)a0;
    s0 = guess_g_ObjectTable;
    s2 = 0x7FFFFFFF;
    s1 = 0;
    s4 = 0xF4;

    while (s1 < 0x60) {
        if (((Unkstruct_801202A0 *)s0)->unk0 == s4) {
            v0 = func_8017F434((s32)s0);
            if (v0 < s2) {
                s2 = v0;
            }
        }
        s1 += 1;
        s0 += 0x10C;
    }

    if (s2 > 0x1FFFF) {
        if (*(s16 *)(s3 + 0x84) != 0) {
            guess_RequestSound(4, 0x6DF);
            *(s16 *)(s3 + 0x84) = 0;
        }
    } else {
        t = s2;
        if (t < 0) {
            t += 0x3FF;
        }
        guess_RequestSound(0x6DF, ((0x7F - (t >> 10)) | 0x1000) & 0xFFFF);
        *(s16 *)(s3 + 0x84) = 1;
    }
}


#include "../shared/engine_prelude.h"

extern s32 func_800132BC(s32 a0, s32 a1);

s32 func_8017F434(s32 a0) {
    SV3_8012CC88 sp10;
    SV3_8012CC88 sp18;
    SV3_8012CC88 sp20;

    sp10.vx = guess_g_PlayerPosX;
    sp10.vy = guess_g_PlayerPosY;
    sp10.vz = guess_g_PlayerPosZ;
    sp18.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp18.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp18.vz = 0;
    sp20.vx = guess_g_PlayerPosX;
    sp20.vy = guess_g_PlayerPosY;
    sp20.vz = 0;

    return func_800132BC((s32)&sp18, (s32)&sp20);
}

#define SHARED_FN func_8017F4A0
#define SHARED_SLOT D_801880FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017F4DC(s32 arg0)
{
    if (CAST_SIGN(u16, arg0, 2) == 0) {
        guess_RequestSound(0x578, 0);
        func_8012AD50((void *)arg0);
        return;
    }

    if ((s16)guess_g_PlayerPosY < -0x480) {
        guess_RequestSound(0x57A, 0x102F);
        guess_RequestSound(0x579, 0x107F);
    } else if ((s16)guess_g_PlayerPosY >= -0xDF) {
        guess_RequestSound(0x57A, 0x107F);
        guess_RequestSound(0x579, 0x1000);
    } else {
        guess_RequestSound(0x57A,
            (((((s16)guess_g_PlayerPosY + 0x480) * 80) / 928 + 0x2F) | 0x1000) & 0xFFFF);
        guess_RequestSound(0x579,
            (((((s16)guess_g_PlayerPosY + 0x480) * -127) / 928 + 0x7F) | 0x1000) & 0xFFFF);
    }
}

    void func_8017F600(s32 *param) {
        if (((Unkstruct_801202A0 *)param)->unk2 == 0) {
            ((void (*)(void))func_8017F630)();
        }
    }

/* DEF-SIDE ALIAS (cookbook §202 + its addendum).
 * The destination TU (src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c) already carries
 *   extern void func_8017F630(void *a0);
 * for the banked caller func_8017F600, which calls it through a no-argument cast.
 * The byte-true body takes one s32 param, so defining under that identifier is a
 * `conflicting types for func_8017F630' cc1 ERROR that a standalone match_one
 * compile cannot see (§25 over-prediction) -- verified with cc1 directly.
 * Defining under the private identifier aF8017F630 bound with __asm__("func_8017F630")
 * leaves the TU's declaration and its call site untouched; the linker sees one symbol.
 */

void func_8017F630(s32 param_1)
{
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    func_8001C2C4(v0);
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x40;
    ((Unkstruct_801202A0 *)param_1)->unk2 = ((Unkstruct_801202A0 *)param_1)->unk2 + 1;
    v1 = ((Unkstruct_801202A0 *)param_1)->unk70;
    ((Unkstruct_801202A0 *)param_1)->unk58 = (s32)&D_80188104[v1 << 4];
}

void func_8017F6A4(s32 param_1) {
    s32 v0;
    s32 inst;
    s32 v1;
    s32 t;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    inst = v0;
    *(s32 *)(param_1 + 0x20) = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(inst, &D_801A2D40);
    *(s16 *)(inst + 0x1C) = 0x800;
    *(s16 *)(inst + 0x1A) = 0x800;
    *(s16 *)(inst + 0x18) = 0x800;
    *(s16 *)(inst + 0x2C) |= 0x10;
    ((void (*)(u8 *, s32))guess_StartActorSequence_2)((u8 *)param_1, (s32)&D_801A2EC4);
    *(s16 *)(param_1 + 0x84) = 0;
    v1 = (s32)func_80132EF4(param_1, 0x2A);
    *(s32 *)(param_1 + 0xCC) = v1;
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk2C.i.lo.u = *(u8 *)(param_1 + 0x70);
        t = *(u16 *)(param_1 + 0x36);
        ((Unkstruct_8011DB30 *)v1)->unk30.val.s = param_1;
        ((Unkstruct_8011DB30 *)v1)->unk2C.i.hi.u = t;
    }
    if (*(s16 *)(param_1 + 0x70) & 0x8000) {
        ((void (*)(s32))func_8017F190)(param_1);
    } else {
        ((void (*)(s32))func_8017F11C)(param_1);
    }
}

void func_8017F78C(s32 a0) {
    guess_ApplyAccelAndVelocity(a0);

    if (((Unkstruct_801202A0 *)a0)->unkFC.h != 0) {
        if (CAST_SIGN(s16, a0, 0xA) < CAST_WIDTH(s16, a0, 0xDC)) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val + 0x8000;
            if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
                func_8017F154(a0);
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->unk14.val > -0x80000) {
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val - 0x8000;
            }
        }
    } else {
        if (CAST_SIGN(s16, a0, 0xA) > *(s16 *)(a0 + 0xDE)) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val - 0x8000;
            if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = 1;
                func_8017F154(a0);
            }
        } else {
            if (0x7FFFF < ((Unkstruct_801202A0 *)a0)->unk14.val) {
            } else {
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val + 0x8000;
            }
        }
    }

    KR_AS(void, func_8017F228)(a0);
}

void func_8017F880(s32 a0) {
    if (guess_TickWaitTimer(a0) != 0) {
        func_8012AD44((s32 *)a0, 1);
    }
    KR_AS(void, func_8017F228)(a0);
}


#include "common.h"

void func_8017F8C0(void *a0) {
    u8 *s0 = (u8 *)a0;
    MTX_801749C8 mtx;
    s16 angle[3];
    s16 vec0[4];
    s32 flags;

    angle[2] = 0;
    angle[0] = 0;
    angle[1] = (u16)((Unkstruct_801202A0 *)s0)->unkFC.h;

    vec0[1] = 0;
    vec0[0] = 0;
    vec0[2] = (u16)((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.i.lo;

    mtx.t[0] = ((Unkstruct_801202A0 *)s0)->unkFE.h;
    mtx.t[1] = ((Unkstruct_801202A0 *)s0)->extD.kSC02_016_8017F1C8.unk100;
    mtx.t[2] = ((Unkstruct_801202A0 *)s0)->extD.kSC02_016_8017F1C8.unk102;

    func_8004978C(angle, &mtx);

    gte_SetRotTransMatrix(&mtx);

    gte_ldv0(vec0); gte_rtv0tr();

    gte_stlvnl(s0 + 4);

    gte_stflg(&flags);

    ((Unkstruct_801202A0 *)s0)->unk4.val <<= 16;
    ((Unkstruct_801202A0 *)s0)->unk8.val <<= 16;
    ((Unkstruct_801202A0 *)s0)->unkC.val <<= 16;

    *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x12) = (u16)((Unkstruct_801202A0 *)s0)->unkFC.h - 0x400;
    ((Unkstruct_801202A0 *)s0)->unkFC.h = (u16)((Unkstruct_801202A0 *)s0)->unkFC.h + 0x40;
    KR_AS(void, func_8017F228)(s0);
}

void func_8017F9F4(s32 a0) {
    s32 *s1;
    u8 *s0;
    s32 *v1;
    s32 *a0_ptr;

    s1 = (s32 *)a0;
    s0 = (u8 *)&D_801B41C8 + (((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.s << 6);

    guess_BuildCircle12Points(s0, 0x20);

    *(CVECTOR *)s0 = D_801B2BCC;
    *(CVECTOR *)(s0 + 4) = D_801B2BD0;

    guess_InitObjectKind6(s1[8], s0);

    a0_ptr = (s32 *)s1[8];
    *(s32 *)((u8 *)a0_ptr + 4) |= 0x50000000;

    v1 = (s32 *)s1[8];
    *(u16 *)((u8 *)v1 + 0x2C) = 0xC020;

    ((Unkstruct_8011DB30 *)s1)->unk1C.s = ((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.s;
    ((Unkstruct_8011DB30 *)s1)->unk2.u += 1;
}

void func_8017FABC(s32 a0) {
    s32 frame_pad[8];
    u8 *s1;
    s32 v;

    (void)&frame_pad;

    s1 = (u8 *)&D_801B41C8 + (CAST_SIGN(s16, (u8 *)a0, 0x2C) << 6);
    func_80129350(a0, ((Unkstruct_8011DB30 *)a0)->unk30.val.s);

    v = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = v;
    v &= 1;

    if (v != 0) {
        v = 0x40;
    } else {
        v = 0xFF;
    }

    s1[1] = v;
    s1[0] = v;
}

void func_8017FB2C(void) {
    func_8013CB84();
    func_8017FB54();
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8017FB54(void)
{

    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_80188144;
    base = D_801B4288 >> 8;
    p = D_801B428C;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x20);
    guess_AllocRenderWorkRecord((s32)&D_80188184);
    D_801B4288 = D_801B4288 + 0x100;
}

#define SHARED_FN func_8017FBE0
#define SHARED_SLOT D_801884B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FC1C(s32 a0) {
    s32 idx;
    s32 *entry;

    idx = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    entry = &D_80188450[idx * 3];

    if (((Unkstruct_8017F1B8_2 *)entry)->unk6 != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = rand() % ((Unkstruct_8017F1B8_2 *)entry)->unk6;
    } else {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }

    ((Unkstruct_8011DB30 *)a0)->unk2.u += 1;
}

void func_8017FCD0(s32 a0) {

    s32 effect;
    s32 count;
    s32 idx;
    s32 *entry;
    Quad_8018797C_8017FCD0 tmp;
    s32 off[3];
    u16 reload;

    effect = *(s32 *)(a0 + 0x20);
    count = *(s32 *)(a0 + 0x1c) - 1;
    *(s32 *)(a0 + 0x1c) = count;
    if (count == -1) {
        func_8001CC3C(effect, (s32)D_801881A4, 0, 0);
        ((Unkstruct_800B5BD8 *)effect)->head.unk24.b.unk27.u = 0x88;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk18.u = 0x4000;
        CAST_WIDTH(u32, effect, 4) = CAST_WIDTH(u32, effect, 4) | 0x50000040;

        idx = *(s32 *)(a0 + 0x2c);
        entry = &D_80188450[idx * 3];
        guess_StartPairSequence(effect, a0 + 0x24, entry[0]);

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_8017FCD0 *)(entry[2] + 0x10);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x10) = *(s32 *)(entry[2] + 0) + off[0];
        *(s32 *)(a0 + 0x14) = *(s32 *)(entry[2] + 4) + off[1];
        *(s32 *)(a0 + 0x18) = *(s32 *)(entry[2] + 8) + off[2];

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_8017FCD0 *)(entry[2] + 0x30);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x2c) = *(s32 *)(entry[2] + 0x20) + off[0];
        *(s32 *)(a0 + 0x30) = *(s32 *)(entry[2] + 0x24) + off[1];
        *(s32 *)(a0 + 0x34) = *(s32 *)(entry[2] + 0x28) + off[2];

        reload = *(u16 *)((s32)entry + 4);
        *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
        *(u32 *)(a0 + 0x1c) = reload;
    }
}

#define SHARED_FN func_8018003C
#include "../shared/ov/cls_60540aa768e1.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801800E4(int param_1)
{
    D_80188514[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012C0EC)(param_1);
    return;
}

#define SHARED_FN func_80180134
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


extern u8 guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

void func_80180154(s32 param_1)
{
    s32 *m;
    u8 *rec;
    short sv[4];
    long flag;

    rec = D_8018850C[((Unkstruct_801202A0 *)param_1)->unkFC.h];
    m = (s32 *)guess_g_CameraWsMatrix;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)sv);
    gte_ldv0(sv);
    gte_rtps();
    gte_stsxy(sv);
    gte_stflg(&flag);
    if (((-guess_g_ScreenHeight / 2 < sv[1]) && (sv[1] < guess_g_ScreenHeight / 2 + 0x20)) && (flag >= 0)) {
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
            while (*(s16 *)(rec + 6) != 0xFF) {
                func_801802C8(param_1, rec);
                rec += 8;
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C -= 1;
    }
}

void func_801802C8(u8 *a0, u8 *a1) {
    u16 temp[3];
    u16 v1_load;
    u8 *result;

    v1_load = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    temp[0] = v1_load;

    temp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    temp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    temp[0] += ((Rec8_8018A390_8018523C *)a1)->x.u;
    temp[1] += ((Rec8_8018A390_8018523C *)a1)->y;
    temp[2] += ((Rec8_8018A390_8018523C *)a1)->z;

    result = func_801290DC(0x36, (u8 *)temp);

    if (result) {
        CAST_WIDTH(s32, result, 0x2C) = ((Rec8_8018A390_8018523C *)a1)->w;
    }
}


    

/* func_8018035C -- same-class neighbour push-away over the 0x60-entry /
 * 0x10C-stride entity table guess_g_ObjectTable. Banked twin: ov_SC06_018:func_80187320
 * (§193-A), minus its second switch case (no 0x2F4 clamp here) and with a
 * self-id equality guard instead of constant class ids.
 *
 * §37/§124 DEF-SIDE ESCAPE (_body spelling, cf. func_801810CC_body,
 * ov_SC07_007_jr_8017BEBC.c:6600): this TU already declares
 * `extern void func_8018035C(s32 a0);` at file scope (the func_80188654 block),
 * while the target tail (`addiu $v0,$zero,1` / `addu $v0,$zero,$zero`) proves
 * an s32 return. A same-name s32 definition is a hard `conflicting types`;
 * a void definition cannot emit the $v0 constants. Define under a private C
 * identifier carrying an __asm__ label: emitted symbol unchanged, no collision,
 * the existing extern keeps compiling the caller at func_80188654.
 *
 * §8d: func_8012CEB0 is declared ONLY at block scope in this TU (the
 * func_80187844 block) -- its extern rides INSIDE the body, not at file scope.
 *
 * Load-bearing constructs (do NOT "clean up"):
 *  1. NO SECOND WALKED POINTER. All of +0x6/+0xA/+0xE written off the single
 *     biv `p` (twin note 1): an explicit q = p + 0xE excludes the bare *q from
 *     givs and yields THREE IVs / wrong anchor.
 *  2. `self4` and `sc` are REAL pre-loop locals, in that order (twin note 4):
 *     written inline at the calls they fold into the argument moves and the
 *     $s5/$s6 hoists never happen. Declaration ORDER (p, i, self4, sc) gives
 *     $s2/$s4/$s5/$s6 in the target's prologue emission order.
 *  3. do-while with `i++` BEFORE `p += 0x10C` (twin note 3): strength_reduce
 *     emits the giv addiu immediately before ITS biv increment =>
 *     addiu $s4,1 / addiu $s3,0x10C / (delay) addiu $s0,0x10C.
 *  4. NO `s16 y` scalar: the twin's short-local/dead-slot pair belongs to its
 *     second switch case, absent here. Frame is exactly 0x48 with no dead slot.
 *  5. §5a cross-jump barrier before the second `return 1`: the target keeps TWO
 *     [j .epi][addiu $v0,$zero,1] tails; without the barrier gcc merges them
 *     into one shared li (93 ins).
 */

s32 func_80188250_body(s32 a0) __asm__("func_8018035C");

s32 func_80188250_body(s32 a0) {
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 - func_8012B0B4 output */

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        if (((Unkstruct_801202A0 *)a0)->unk0 == ((Unkstruct_801202A0 *)p)->unk0 && (u8 *)a0 != p) {
            if (func_8012BC60(self4, (VECTOR *)(p + 4)) < 0x1000) {
                ang = func_8012B6D4(self4, (s16 *)(p + 4));
                func_8012B0B4(sc, ang, 0x41);
                v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                v18[0] += sp20[0];
                v18[2] += sp20[0] >> 16;
                v10[0] = CAST_NONSTRUCT(u16, a0, 0x3A);
                v10[1] = CAST_NONSTRUCT(u16, a0, 0x3E);
                v10[2] = CAST_NONSTRUCT(u16, a0, 0x42);
                if ((func_8012CEB0(&v10[0], &v18[0], 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)a0);
                    return 1;
                }
                CAST_NONSTRUCT(u16, a0, 6) = v18[0];
                CAST_NONSTRUCT(u16, a0, 0xA) = v18[1];
                do { CAST_NONSTRUCT(u16, a0, 0xE) = v18[2]; } while (0);
                return 1;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
    return 0;
}

#define SHARED_FN func_801804D4
#include "../shared/ov/cls_4e9c3afddc2b.h"
#undef SHARED_FN

void func_801804F8(int param_1)
{
    short val;
    int *prims;

    if (((Unkstruct_801202A0 *)param_1)->extD.kSC02_016_80181AE8.unk106 == 0) {
        func_8002A04C(param_1);
    }
    if (*(unsigned short *)(param_1 + 0x70) & 1) {
        val = *(unsigned short *)((Unkstruct_801202A0 *)param_1)->unk78;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 0xF;
        ((Unkstruct_801202A0 *)param_1)->unk76 = val;
        prims = (int *)((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(short, (int)prims, 0x14) = 0;
        ((Unkstruct_8001C9D0 *)prims)->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)param_1)->unk68->unkC.u;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u &= ~0x10;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = *(unsigned short *)(param_1 + 0x88);
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = *(unsigned short *)(param_1 + 0x8A);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = *(unsigned short *)(param_1 + 0x8C);
        guess_UpdateActorModelMatrix(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C &= ~1;
        ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
        CAST_WIDTH(short, param_1, 0x5E) = 0;
        ((Unkstruct_801202A0 *)param_1)->unkAA = 0;
    } else {
        func_8012C098((void *)param_1);
    }
}

void func_801805D8(s32 a0) {
    SVECTOR in;
    SVECTOR out;
    s32 v0;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFFEF;
    {
        s16 *p = (s16 *)((Unkstruct_801202A0 *)a0)->unk20.p;
        p[0xE] = 0x1000;
        p[0xD] = 0x1000;
        p[0xC] = 0x1000;
    }

    in.vx = CAST_SIGN(s16, a0, 0x6);
    in.vy = CAST_SIGN(s16, a0, 0xA);
    in.vz = CAST_SIGN(s16, a0, 0xE);
    out = in;
    out.vy += 8;

    if ((func_80133784(1, &in, (s32)&out) & 0x6000) != 0) {
        v0 = 1;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        v0 = 0;
    }

    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk98 = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        func_801806DC(a0);
    } else {
        func_80180728(a0);
    }
}

void func_801806DC(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 5;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xAA10;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFF2C);
    guess_ClearVelocityAndSetGravity(a0);
}

void func_80180728(s32 param_1) {
    LVec1CDC d;

    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xAA10;
    ((Unkstruct_801202A0 *)param_1)->unk1C = (rand() & 0x1F) + 0x28;

    {
        void *target = (void *)(param_1 + 0x88);

        d.a = CAST_SIGN(s16, param_1, 0x6) - *(s16 *)target;
        d.b = 0;
        d.c = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&d.a, &d.a);

        if (d.a + d.c > 0x8FFFF) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.h =
                guess_YawToPoint((void *)(param_1 + 0x4), target);
        } else {
            s32 t = rand() & 0x3FF;
            s32 v1 = t - 0x200;

            if (v1 < 0) {
                v1 = t - 0x500;
            } else {
                v1 = t + 0x100;
            }
            ((Unkstruct_801202A0 *)param_1)->unkFC.h =
                (((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + v1) & 0xFFF;
        }
    }

    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, D_801AFB14);
}

void func_80180828(s32 a0)
{
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 d[3];

    if (((Unkstruct_801202A0 *)s0)->unk1C >= 8) {
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)s0)->unkFC.h, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + v0;
    }

    d[0] = CAST_SIGN(s16, s0, 0x6) - CAST_SIGN(s16, s0, 0x88);
    d[1] = 0;
    d[2] = CAST_SIGN(s16, s0, 0xE) - CAST_SIGN(s16, s0, 0x8C);
    Square0(d, d);
    if (d[0] + d[2] <= 0x8FFFF) {
        if (func_8012BD3C(s0, 0x300, 0x10000)) {
            func_80180B30((void *)s0);
            return;
        }
    }

    guess_SetForwardVelocity(s0, D_80188618);
    v1 = ((s32 (*)(s32))func_8012CBA4)(s0);
    if (v1 & 0x1000) {
        func_80131E00((Unkstruct_801202A0 *)s0, 0x12);
    } else if (v1 != 0x2000) {
        func_8012ADE4((u8 *)s0);
    }

    func_8018035C((void *)s0);
    if (guess_TickWaitTimer(s0) != 0) {
        ((void (*)(void *))func_8018096C)((void *)s0);
    }
}

    void func_8018096C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801AF9CC);
    }

void func_8018099C(s32 param_1)
{
    LVec1CDC d;
    LVec1CDC *p;
    s32 v0;
    s32 v1;
    s32 r;
    s32 dx;
    s32 dz;
    void *s1_ptr;
    s32 tmp0;

    if ((CAST_SIGN(u16, param_1, 0x34) == 0) && ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) != 0)) {
        d.a = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s - (s16)((Unkstruct_801202A0 *)param_1)->unk88;
        d.b = 0;
        d.c = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s - (s16)((Unkstruct_801202A0 *)param_1)->unk8C;
        Square0(&d.a, &d.a);

        if (d.a + d.c > 0x8FFFF) {
            v0 = 1;
        } else if (guess_DistSqToPlayer(param_1) > 0x10000) {
            v0 = 1;
        } else {
            func_80180B30(param_1);
            return;
        }

        ((Unkstruct_801202A0 *)param_1)->unk2 = v0;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xAA10;
        r = rand();
        p = &d;
        r = r & 0x1F;
        dx = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s;
        tmp0 = param_1 + 0x88;
        dz = *(s16 *)tmp0;
        ((Unkstruct_801202A0 *)param_1)->unk1C = r + 0x28;

        p->b = 0;
        p->a = dx - dz;
        p->c = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s - (s16)((Unkstruct_801202A0 *)param_1)->unk8C;
        Square0(&p->a, &p->a);

        s1_ptr = (void *)(param_1 + 0x88);
        if (d.a + d.c > 0x8FFFF) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = guess_YawToPoint((void *)(param_1 + 4), s1_ptr);
        } else {
            v0 = rand() & 0x3FF;
            v1 = v0 - 0x200;
            if (v1 >= 0) {
                v1 = v0 + 0x100;
            } else {
                v1 = v0 - 0x500;
            }
            v0 = *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = (v0 + v1) & 0xFFF;
        }

        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, D_801AFB14);
    }
}

void func_80180B30(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    if (((Unkstruct_801202A0 *)a0)->unk86 & 2) {
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
        if ((u16)((Unkstruct_801202A0 *)a0)->unk70 & 0x200) {
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801B04DC);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFBBC);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFC44);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x19;
        ((Unkstruct_801202A0 *)a0)->unk86 |= 2;
    }
}

void func_80180BD8(s32 a0)
{
    u16 st;
    s32 v;
    s32 flags;
    s32 d[3];
    s16 t;
    s32 r;
    s32 off;
    void *target;
    s32 b178arg;
    unsigned short *p;

    st = ((Unkstruct_801202A0 *)a0)->unk34;
    switch (st) {
    case 0:
        v = guess_TurnStepToTarget(a0, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + v;
        if (((Unkstruct_801202A0 *)a0)->unk1C == 0xF) {
            func_80142414(a0, -0x78);
            guess_RequestSound(0x6A9, 0);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            if ((((Unkstruct_801202A0 *)a0)->unk86 & 0x2) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34 = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
                if ((CAST_SIGN(u16, a0, 0x70) & 0x200) != 0) {
                    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801B04DC);
                } else {
                    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFBBC);
                }
                ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34 = 0;
                ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AFC44);
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x19;
                ((Unkstruct_801202A0 *)a0)->unk86 = ((Unkstruct_801202A0 *)a0)->unk86 | 0x2;
            }
        }
        break;
    case 1:
        v = guess_TurnStepToTarget(a0, 6);
        b178arg = D_8018861C;
        {
            register s32 newval __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref

            p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            newval = *p + v;
            *p = (unsigned short)newval;
        }
        guess_SetForwardVelocity(a0, b178arg);

        flags = ((s32 (*)(s32))func_8012CBA4)(a0);
        if ((flags & 0x1000) != 0) {
            func_80131E00((Unkstruct_801202A0 *)a0, 0x12);
        } else if (flags != 0x2000) {
            func_8012ADE4((u8 *)a0);
        }

        func_8018035C((void *)a0);

        t = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = t;
        if (t <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        }

        if ((CAST_SIGN(u16, a0, 0x70) & 0x200) != 0) {
            func_8018109C(a0, 0x11);
        }

        target = (void *)(a0 + 0x88);
        d[0] = CAST_SIGN(s16, a0, 0x6) - CAST_SIGN(s16, a0, 0x88);
        d[1] = 0;
        d[2] = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
        Square0(d, d);
        if (d[0] + d[2] > 0x8FFFF || guess_DistSqToPlayer(a0) > 0x10000) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xAA10;
            ((Unkstruct_801202A0 *)a0)->unk1C = (rand() & 0x1F) + 0x28;

            d[0] = CAST_SIGN(s16, a0, 0x6) - CAST_SIGN(s16, a0, 0x88);
            d[1] = 0;
            d[2] = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
            Square0(d, d);
            if (d[0] + d[2] > 0x8FFFF) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h =
                    guess_YawToPoint((void *)(a0 + 4), target);
            } else {
                r = rand() & 0x3FF;
                off = r - 0x200;
                if (off < 0) {
                    off = r - 0x500;
                } else {
                    off = r + 0x100;
                }
                ((Unkstruct_801202A0 *)a0)->unkFC.h =
                    (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + off) & 0xFFF;
            }
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801AFB14);
        }

        if ((CAST_SIGN(u16, a0, 0x70) & 0x100) == 0) {
            if (func_8012BD3C(a0, 0x200, 0x1000) != 0) {
                if ((CAST_SIGN(u16, a0, 0x70) & 0xF00) == 0) {
                    func_80180F6C(a0);
                } else {
                    func_80180F98(a0);
                }
            }
        } else {
            if (func_8012BD3C(a0, 0x400, 0x40000) != 0) {
                func_80180FE0(a0);
            }
        }
        break;
    }
}

void func_80180F6C(s32 arg0) {
    func_80181054(arg0, 0, 0x14, (void *)&D_801AFD14);
}

void func_80180F98(s32 param_1) {
    func_80181054(param_1, 3, 0x28, (void *)&D_801B062C);
    D_801B42D0 = D_8018861C;
    guess_RequestSound(0x660, 0);
}

void func_80180FE0(s32 a0)
{
    extern s16 D_801B02EC;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_016_80181AE8.unk100 == 0) {
        func_80181028((void *)a0);
    } else {
        func_80181054(a0, 5, 0x1E, (void *)&D_801B02EC);
    }
}

    void func_80181028(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 8;
        guess_StartActorSequence((int)arg0, (int)&D_801B03E4);
    }

#define SHARED_FN func_80181054
#include "../shared/ov/cls_50cf54f9c5dd.h"
#undef SHARED_FN

void func_8018109C(int param_1, int param_2) {
    ((int (*)(int, int *, int *, int))func_8012D5E4)(param_1, &D_80188620, &D_80188620 + 8, param_2);
}
