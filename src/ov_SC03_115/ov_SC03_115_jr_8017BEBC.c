#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_115.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80078EC1;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);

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
















void func_8017BEBC(s32 arg0)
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
    Prim_SC03_115_8017BEBC *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017BEBC_20 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_24 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017BEBC_20 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_115_8017BEBC *)part->unk10.v0.prim;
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

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_80183EE8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDD8
#define SHARED_SLOT func_8017D008
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE40
#define SHARED_SLOT D_80183EF0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE7C
#define SHARED_SLOT func_8017D030
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CEBC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF38
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF58
#define SHARED_SLOT D_80183EFC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF94
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D008
#define SHARED_SLOT D_80183F08
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D030
#define SHARED_SLOT D_80183F14
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s16 D_80126B38;

/* $v0 at exit: result of func_80174684; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x38, ov_SC03_115 objdump */
s32 func_8017D058(void)
{
    s32 *v0 = guess_g_PlayerModelPtr;
    D_80126B38 = 0;
    D_80126B3C = CAST_SIGN(u16, (u8 *)v0, 0x12);
    func_80174684((void *)func_8017D09C);
}

#define SHARED_FN func_8017D09C
#define SHARED_SLOT D_80183F28
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D0D8(s32 arg0) {
    ((s32 (*)(s32))func_80147060)(arg0);
    ((void (*)(s32))func_80171A1C)(arg0);
}

#define SHARED_FN func_8017D108
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN

void func_8017D128(void *a0)
{
    s16 buf[3];
    s32 *p;

    p = (s32 *)guess_g_ActiveCamera;
    buf[0] = (s16)p[0xF];
    buf[1] = (s16)p[0x10];
    buf[2] = (s16)p[0x11];
    if (func_80171AB0((s32)a0, buf) == 0) {
        func_8014706C(a0);
        guess_SetAnimScript((s32 *)a0, (s32)&D_800D5DA8);
        func_80171A1C((u8 *)a0);
    }
}

extern s16 D_80126B38;

void func_8017D1A4(s32 a0) {
    if (D_80126B38 != 0) {
        guess_SetAnimScript((s32 *)a0, (s32)&D_800D5DC0);
        func_80171A1C((u8 *)a0);
    }
}

void func_8017D1EC(u8 *a0) {
    if (*(u16 *)(a0 + 0xB8) & 0x8000) {
        func_80147060(a0);
        ((void (*)(void *))func_80171A1C)(a0);
    }
}

void func_8017D234(void *a0) {
    s32 v0p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    s32 r = func_80012B04(((Unkstruct_8001C9D0 *)v0p)->head.unk10.w.unk12.s, D_80126B3C, 4);
    s32 v1;
    if (((r << 16) >> 16) == 0) {
        func_80171A1C((u8 *)a0);
        func_80174650((s32)a0);
    }
    v1 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.s = (CAST_SIGN(u16, v1, 0x12) + r) & 0xFFF;
}


#define SHARED_FN func_8017D2B4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017D2BC(void) {

    extern s16 D_80126B38;
    D_80126B38 = 1;
}

void func_8017D2D0(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D374, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D374(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D374
#define SHARED_SLOT D_80183F44
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D3B0(s32 a0) {
    extern Blk8_80126940_8017D3B0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D3B0 sp10;

    sp10 = guess_g_CameraFollowPos;
    if (sp10.vx < -0x170) {
        sp10.vx = -0x170;
    }
    sp10.vz = -0x20;
    func_8017D420(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D420
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017D5B8
#define SHARED_SLOT D_80184110
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    s32 func_8017D5F4(void) {
        return 0x2 - engData_801A578C;
    }

#define SHARED_FN func_8017D608
#include "../shared/ov/cls_8be3a85f027c.h"
#undef SHARED_FN


void func_8017D628(s32 param_1) {
    s32 ret;

    ret = func_800D0EC4();
    func_800D0F0C(ret, *(s16 *)(param_1 + 0x70) + 0x62);
    func_800291A0(0xDE, *(u8 *)(param_1 + 0x70));
    *(s16 *)(param_1 + 0x70) = 0;
    *(s32 *)(*(s32 *)(param_1 + 0x20) + 4) |= 0x80000000;
}

void func_8017D684(s32 param_1) {

    s32 v0;
    s32 v1;

    v0 = guess_GetGameVarByte(0xDE);
    v1 = ((s32 (*)(s32))func_800D0F4C)((v0 + 0x62) & 0xFF);
    func_800291A0(0xDE, CAST_WIDTH(u8, param_1, 0x70));
    func_800D0F0C(v1, ((Unkstruct_801202A0 *)param_1)->unk70 + 0x62);
    ((Unkstruct_801202A0 *)param_1)->unk70 = v0 & 0xFF;
    guess_StartActorSequence((s32 *)param_1, (s32)&D_80183F70[v0 & 0xFF]);
}

    void func_8017D710(void) {
        func_8017D058();
    }

    void func_8017D730(void) {
        ((s32 (*)(void))func_8017D2BC)();
    }


void func_8017D750(s32 param_1) {

    ((Unkstruct_801202A0 *)param_1)->unk50.w.unk50 = (s16)(guess_g_PlayerPosX - (((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + 0x20));
    ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52 = (s16)(guess_g_PlayerPosY - (((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x30));
    ((Unkstruct_801202A0 *)param_1)->unk50.w.unk54 = (s16)(guess_g_PlayerPosZ - (((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + 0x40));
    guess_RequestSound(0x6A6, 0);
}


void func_8017D7BC(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk50 = 0;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk52 = 0;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk54 = 0;
    }



void func_8017D7CC(s32 a0) {

    Unkstruct_801202A0 *obj = (Unkstruct_801202A0 *)a0;
    s32 v0;

    v0 = guess_AllocModelObject();
    obj->unk20.p = (s32 *)v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObjectKind3(v0, (s32)D_80183F48);
    if ((u32)guess_GetStoryProgress() >= 0x294) {
        guess_FreeActor((void *)a0);
        return;
    }
    v0 = guess_GetGameVarByte(0xDE);
    if ((v0 & 0xFF) == obj->unk70) {
        obj->unk70 = 0;
        ((s32 *)obj->unk20.p)[1] |= (s32)0x80000000;
        guess_UpdateActorModelMatrix((s32)a0);
    }
    guess_StartActorSequence((s32 *)a0, (s32)&D_80183F70[obj->unk70]);
    obj->unkC0 = 1;
    obj->unk2 = 1;
    if ((u32)guess_GetStoryProgress() >= 0x280) {
        func_801788B8((s32)a0, (s32)func_8017D9C4);
    }
}


#define SHARED_FN func_8017D8C0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017D8C8(s32 a0) {

    if ((u32)guess_GetStoryProgress() < 0x28A) {
        func_80178CBC(a0, D_80183F98);
    } else if (guess_GetGameVarByte(0xDE) & 0xFF) {
        func_80178CBC(a0, &D_801840B0);
    } else {
        func_80178CBC(a0, &D_80184010);
    }
    *(s16 *)(a0 + 0x2) = 3;
}


void func_8017D948(s32 s0) {
    if (func_80178970(s0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(s0);
    ((Unkstruct_801202A0 *)s0)->unk2 = 1;
    if (((Unkstruct_801202A0 *)s0)->unk70 == 0) {
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) &= 0x7FFFFFFF;
    }
}

extern void func_80178BF8(void);

s32 func_8017D9C4(void *a0)
{

    s32 field;

    field = *(s32 *)((s32)a0 + 0x64);
    if (*(s16 *)(field + 0x70) != 0) {
        if (((s32 (*)(s32))func_8012BE54)(field) < 0x1001) {
            *(s16 *)(*(s32 *)((s32)a0 + 0x64) + 0x2) = 2;
            func_80178BF8();
            return (s32)func_80172710;
        }
    }
    return 0;
}

s32 func_8017DA34(void) {
    return 0x59;
}

void func_8017DA3C(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 v1;
    u32 (*func_ptr)(void);

    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_8018AB80[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = CAST_SIGN(u32, (u8 *)s0, 0x20);
    v1 = *(u16 *)((u8 *)v0 + 0x2C);
    v1 = v1 | 0x10;
    *(u16 *)((u8 *)v0 + 0x2C) = v1;

    v0 = func_8012C044(a0);
    v1 = 1;
    if (v0 != v1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_107_8017D92C.unk102 = (v0 = 1);
    func_8017EFB8(a0);
}

void func_8017DAC8(s32 a0) {
    if (guess_InitActorModel(a0, (s32)&D_8018AA74) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8018AAA8;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0xFFFBDFD9;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_8017D92C.unk100 = 0x1000;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
        func_80143970(a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}

    void func_8017DB44(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        guess_StartActorSequence((s32 *)a0, (s32)&D_8018F71C);
    }

// @class: straight-derive
// @unstuck(P36): none — MATCH (52 ins) on iteration 1, confirmed by rtu_match.
//
// Two things that could have been mis-read off the target asm:
//
// 1. RELOAD_CSE DELETES A REDUNDANT ARG MOVE — do not read "no arg setup" as
//    "zero-arg call". `jal guess_DistSqToPlayer` at 0x80184C7C has a bare `nop` delay
//    slot and NO `addu $a0,$s0,$zero` before it, which looks like `f()`. It is
//    `f(a0)`: the incoming param is still live in $a0 in that fall-through
//    block, so gcc-2.7.2's reload_cse_regs (reload1.c) deletes the redundant
//    `move $a0,$s0`. The SAME move survives at .L80184CD0 (0x80184CD0) because
//    reload_cse's value tracking resets at a CODE_LABEL. So: an arg move that
//    is present on the labelled arm and absent on the fall-through arm is ONE
//    source-level call shape, not two.
//
// 2. `lui $v1,1 / slt $v1,$v1,$v0` is `ret <= 0x10000`, not `ret < 0x10001`.
//    gcc lowers `a <= C` to `!(C < a)` and puts the CONSTANT in the first slt
//    operand; writing `< 0x10001` would have materialised 0x10001 instead.
//
// Statement order in the then-arm is the Ghidra order (0x1C store, then the
// 0x34 increment): memrefs_conflict_p disambiguates `+0x1C`/4 from `+0x34`/2
// off the same base, so sched2 legally hoists the `lhu 0x34` above the `sw`
// to cover its load delay — which is exactly the target's interleave.
void func_8017DB74(s32 a0) {

    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if (guess_DistSqToPlayer(a0) <= 0x10000) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_8018C7D8);
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(u8 *)D_8018F904));
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
        }
    } else {
        v = guess_TurnStepToTarget(a0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (guess_TickWaitTimer(a0) != 0 || v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        }
    }
}

void func_8017DC44(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(u8 *)D_8018F904));
    ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 17 + 0x28;
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52 = 0;
}

#define SHARED_FN func_8017DCB8
#include "../shared/ov/cls_4242396421c0.h"
#undef SHARED_FN

void func_8017DCEC(void *a0) {
    s32 r;
    s32 rem;
    s32 h;
    s32 val;
    unsigned char *p;
    s32 pad[4];

    r = rand();
    p = &guess_g_PlayerRecord;
    rem = r % 1024;
    h = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    if (rand() & 1) {
        val = h + rem;
    } else {
        val = h - rem;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0 = val;
    guess_ClearVelocityAndSetGravity((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)D_8018F9F4);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x96;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0;
    if (p[0x36] == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
    }
}

void func_8017DDB0(s32 a0) {
    if (func_8012BD3C(a0, 0x400, 0x20000) == 1) {
        if (guess_DistSqToPlayer(a0) < 0x3001) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(a0, 8);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
    }
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
    func_8017EE7C(a0, 0);
    if (func_8017EC80(a0) != 0) {
        if (guess_TickWaitTimer(a0) != 0) {
            func_8017EBD8(a0);
        }
    }
}

void func_8017DE88(s32 a0) {
    if (func_8012BDBC(a0, 0x400) == 1) {
        if (guess_DistSqToPlayer(a0) < 0x3001) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(a0, 4);
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        func_8017EE7C(a0, 1);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        func_8017EE7C(a0, 0);
    }
    func_8017EC80(a0);
}

void func_8017DF68(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x9;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_8018FAB4);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    func_8017EC14(a0);
}

void func_8017DFB0(s32 a0) {
    s32 v;
    s32 flags;

    v = guess_TurnStepToTarget(a0, 0xA);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x20) != 0) {
        if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C - 10) < 0xD) {
            func_8017EA70(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk1C == 0x16) {
            func_8017E998(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C < 0x10) {
            ((void (*)(s32))func_8017EADC)(a0);
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (flags & 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFFE;
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        } else if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFEF;
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        } else if (func_8012BD3C(a0, 0x400, 0x4000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            func_8017EC14(a0);
        }
    }
}



/* func_8017E0D8 — entity state-kick #0xB.
 * Sets the state word at 0x02 to 0xB, hands the entity to the script runner
 * guess_StartActorSequence with table D_8018F904, clears bit 3 of the flag word at 0xDC,
 * then picks the timer at 0x1C: a fixed 30 when bit 6 was set (also clearing
 * bit 6), otherwise rand() % 16 + 15. Finally, if func_8012BD3C(e,0x400,0x8000)
 * returns 0, bit 3 at 0xDC is set again.
 *
 * §71 sibling-first: func_80184D28 (same TU, same D_8018F904 script table) is
 * the same `sh 0x2 / jal guess_StartActorSequence / jal rand / sw 0x1C` skeleton and pins
 * the widths: `sh` at 0x02, `sw` at 0x1C/0xDC, and the s16 store scheduled into
 * the jal delay slot.
 */

void func_8017E0D8(void *a0) {

    s32 flags;
    s32 cleared;
    s32 timer;

    ((Unkstruct_801202A0 *)a0)->unk2 = 0xB;
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8018F904);
    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    cleared = flags & ~8;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared;
    if (flags & 0x40) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared & ~0x40;
        timer = 30;
    } else {
        timer = rand() % 16 + 15;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C = timer;
    if (func_8012BD3C((s32)a0, 0x400, 0x8000) == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 8;
    }
}

void func_8017E190(s32 arg0)
{
    s32 v;

    if ((((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val & 8) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += 0x44;
    } else {
        v = guess_TurnStepToTarget(arg0, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += v;
        if (v == 0) {
            goto store5;
        }
    }
    if (guess_TickWaitTimer(arg0) != 0) {
store5:
        ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
    }
}

void func_8017E220(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x10;
    func_8017E998(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0xA;
}

    void func_8017E264(s32 arg0) {
        if (!guess_TickWaitTimer(arg0)) {
            func_8017EADC(arg0);
        }
    }


#define SHARED_FN func_8017E29C
#include "../shared/ov/cls_3108fa41b0b5.h"
#undef SHARED_FN


#define SHARED_FN func_8017E2C4
#include "../shared/ov/cls_36a2d445f669.h"
#undef SHARED_FN

void func_8017E2F4(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk1C == ((Unkstruct_801202A0 *)arg0)->unk1C / 5 * 5) {
        func_8017E998(arg0);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0xA;
    }
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 != 0) {
        func_8017EADC(arg0);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 -= 1;
    }
}

void func_8017E380(s32 arg0) {
    s32 temp;
    u16 sp10[3];
    u16 kind;

    temp = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    if (*(s32 *)(temp + 0x24) == (s32)&D_8018C7E8) {
        func_8001C924(temp, &D_8018C7D8);
    }
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x18;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x10;
    kind = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E;
    if (kind == 0x23) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (kind == 0x24) {
        sp10[0] = 0;
        sp10[1] = 0x10;
        sp10[2] = 0;
        func_80180400(arg0, sp10, 0);
    }
}

void func_8017E438(s32 a0) {
    s32 v1;
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk1C -= 1;
    if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x40;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        if (CAST_SIGN(s16, v1, 0x18) >= 0x1800) {
            CAST_WIDTH(u16, v1, 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1800;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C == 0xE) {
        func_8017E998(a0);
        v0 = 0xA;
    } else {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 == 0) {
            return;
        }
        func_8017EADC(a0);
        v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 - 1;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = v0;
}


// @class: structural (head-copy eqv takeover -> MATCH); sig widened to the ov_SC03_013
// homonym-compatible (s32,s32,s16*) form - unused params are codegen-free at -O2 and the
// fn is reached only via the tail.data pointer table, so arity is unconstrained.
void func_8017E528(s32 param_1, s32 param_2, s16 *param_3) {
    s32 p;
    s32 flag;

    flag = ((Unkstruct_801202A0 *)param_1)->unkAA;
    p = param_1;
    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)p)->unk98 = 0;
    ((Unkstruct_801202A0 *)p)->unk1C = 0;
    if (flag == 0) {
        ((Unkstruct_801202A0 *)p)->extD.kSC03_107_8017D92C.unk100 = *(u16 *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val &= ~0x80;
    } else {
        ((Unkstruct_801202A0 *)p)->extD.kSC03_107_8017D92C.unk104 = *(u16 *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val |= 0x80;
    }
}



// @class: structural (STRENGTH/mflo!=lw -> MATCH)
// @unstuck(P36): none - MATCH (41 ins), match_one + rtu_match.
// Three levers, in the order they mattered:
//  1) The `mult` sitting in BOTH branch arms is a dbr DELAY-SLOT STEAL from the
//     join block, not two multiplies in the source. The C selects the
//     MULTIPLICAND in the arms (`m`), and multiplies ONCE after the join.
//     That also makes the product a LOCAL allocno, so local-alloc coalesces
//     expand_divmod's `copy_to_mode_reg` temp away -> no `move v0,a0`, and the
//     bgez/addiu/shift all run in-place on $v0 (this was the whole 8-22 residual).
//  2) `srl` (not `sra`) for the /0x1000: the quotient's ONLY use must be a
//     narrowing store, i.e. hold it in an `s16 t`. combine's force_to_mode then
//     rewrites ASHIFTRT->LSHIFTRT because the high bits are discarded. Storing
//     `v / 0x1000` inline (2 SImode uses) keeps `sra`.
//  3) `m` must be `s32`, not `s16` - a narrow local costs lhu+sll+sra (loose
//     typing); the s32 local keeps the plain `lh`.
//  4) `p` and `q` are two SEPARATE variables so the reloaded 0x20 pointer lands
//     in $a0 rather than re-using $v1.

void func_8017E580(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk104;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    t = (v * m) / 0x1000;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s <= 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 1;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 1;
    }
}



#define SHARED_FN func_8017E624
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN



// @class: regalloc (WIDTH/li!=addu -> MATCH)
// @unstuck(P36): none — MATCH (58 ins), match_one + rtu_match. PIN-FREE (no register __asm__).
// Three levers, in the order they mattered:
//
//  1) The join block indexes every field off $a0, not $s0: the target COPIES the entity into $a0
//     at the TOP of the join block (`addu $a0,$s0,$zero`) and reads 0x5C/0x5E/0x60/0x62/0x20 off
//     that copy.  A naive `e = param_1;` at the join is deleted — cse.c's make_regs_eqv keeps the
//     PARAMETER as qty_first_reg, so canon_reg rewrites every use of `e` back to param_1 and the
//     copy dies.  Writing the copy at the end of the ARMS instead is worse (2 mismatches worse):
//     gcc hoists it above the inner `if` into the beqz delay slot and the arms then read off $a0.
//
//  2) THE LEVER: make the copy's variable ALSO the 0x20 pointer of the /4 arm.  make_regs_eqv only
//     lets the new pseudo take over the quantity when its live range escapes the cse basic block
//     AND outlives the param's last use.  Reusing `a` in the /4 arm (which sits *after* the join in
//     the insn stream, and whose last mention `sh $v0,0x18($a0)` comes after param_1's last mention
//     `lh $v0,0x100($s0)`) satisfies both clauses at once, so `a` becomes canonical, the copy
//     survives, and the block addresses off it.  The same reuse is what puts `lw $a0,0x20($s0)` /
//     `lh $v1,0x18($a0)` in the /4 arm in the target's register order — two separate locals there
//     give the mirrored $v1/$a0 pair (6 extra mismatches; verified).  The reuse must be paired with
//     the join-top copy: `a` shared but copied in the arm instead makes it a plain global allocno,
//     global.c hands it a callee-saved reg and the function grows an $s1 save/restore (60 ins).
//     A `register s32 a __asm__("$4")` pin also reaches 0 here (canon_reg bails on hard regs), but
//     the pin is unnecessary and would trip the §42e/§86 pin guard on the ×6 family remap.
//
//  3) Tail statement order is 0x5C, 0x60, 0x62, 0x5E — the 0x5E store must be LAST.  sched2 works
//     the ready list LIFO, so a 0x5E written third floats to the front of the block as
//     `li $v0,1 / sh $v0,0x5E` and steals $v0 from the 0x5C load-modify-store (9 mismatches).
//     Written last it sinks past `lhu $v0,0x12($v1)`, reuses the now-dead $v1 for its constant and
//     lands where the target has it.  (All 24 orderings byte-swept: only 5C-60-62-5E and
//     60-5C-62-5E reach 0.)
//
//  Widths: 0x100 is read at TWO widths on purpose — `u16` in the flag arm (target `lhu`) and `s16`
//  in the /4 arm (target `lh`); combine folds the extend into the load, so the cast at the use site
//  picks the opcode.  Ditto `|= 1` on the s16 0x5C field giving `lhu`.  §3-T4: both `beqz`es mean
//  the NON-zero arm falls through, i.e. `guess_TickWaitTimer(..) != 0` and `flags & 0x80` are the
//  fall-through arms (Ghidra's seed for this address was a different function entirely).

void func_8017E634(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 0x80) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(p + 0x1C) = 0x1000;
            *(s16 *)(p + 0x18) = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x80;
        } else {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            h = CAST_SIGN(u16, param_1, 0x100);
            *(s16 *)(p + 0x1C) = h;
            *(s16 *)(p + 0x18) = h;
        }
        a = param_1;
        *(s16 *)(a + 0x5C) |= 1;
        *(s16 *)(a + 0x60) = 0;
        q = *(s32 *)(a + 0x20);
        *(s16 *)(a + 0x62) = *(u16 *)(q + 0x12) + 0x800;
        *(s16 *)(a + 0x5E) = 1;
        ((void (*)(s32, s32))func_80131E00)(a, 1);
    } else {
        a = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        x = *(s16 *)(a + 0x18);
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100 - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}

void func_8017E71C(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x37;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_8018E188);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_8018FDEC);
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
}

void func_8017E778(s32 a0) {
    s32 v0;
    u16 v2;

    
    if (((Unkstruct_801202A0 *)a0)->unk1C < 0x11) {
        s32 mask;
        s32 ptr;
        s32 val;

        mask = 0x80000000;
        ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;  
        val = *(s32*)(ptr + 0x4);  
        val ^= mask;               
        *(s32*)(ptr + 0x4) = val;  
    }

    
    v0 = guess_TickWaitTimer(a0);
    if (v0 != 0) {
        
        v2 = guess_g_FrameCounter & 0x1F;
        if (v2 == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_8017EFB8)(a0);
    }
}


//   the beqz delay slot), so it is the FIRST statement, above the if; (3) both `*(s32*)(p+0x20)`
//   reads in arm A are written as separate expressions — the intervening `sh` to 0x10 blocks CSE,
//   which is why the target reloads 0x20 twice; (4) the tail compare is `iVar1 <= 0x8FFF`, NOT
//   Ghidra's `< 0x9000`: 0x9000 does not fit the signed 16-bit `slti` immediate, so gcc
//   materialises the bound with `ori $v1,$zero,0x8FFF` and emits the operand-reversed
//   `slt $v1,$v1,$v0` + `bnez` over the 0x51F assignment (write the constant as 0x8FFF).

void func_8017E800(s32 param_1) {

    s32 iVar1;
    s32 uVar2;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 2) {
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x2D;
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_8018FECC);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk10.s = 0;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s =
            (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62 + 0x800) & 0xFFF;
        ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52 = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x37;
        func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.val, &D_8018E188);
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_8018FDEC);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    }
    iVar1 = guess_DistSqToPlayer(param_1);
    uVar2 = 0x520;
    if (iVar1 <= 0x8FFF) {
        uVar2 = 0x51F;
    }
    guess_RequestSound(uVar2, 0);
}

void func_8017E8D0(s32 a0)
{
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x2) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x15) {
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u - 0x1E;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C < 0x11) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) ^= 0x80000000;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        if ((guess_g_FrameCounter & 0x1F) == 0) {
            func_80130D48(a0);
        }
        func_8017EFB8(a0);
    }
}

#define SHARED_FN func_8017E998
#include "../shared/ov/cls_e25412c649dc.h"
#undef SHARED_FN

s32 func_8017EA70(s32 arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val & 1) {
        return 0;
    }
    if (func_8012D5E4(arg0, (s32)&D_8018ABB0, (s32)&D_8018ABB0 + 8, 0x13) != 1) {
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val |= 1;
    return 1;
}

/* §200 ALIAS ESCAPE (S56). The asm PROVES an s32 return -- every exit path writes $v0
 * (addu $v0,$zero,$zero at 0x80182828/0x8018283C/0x80182858; addiu $v0,$zero,1 at
 * 0x801828E8) -- but this TU already declares the symbol `void` at three sites, two of
 * them file-scope, with live callers. Only the LINK name has to agree: define the body
 * under a private C name carrying the real assembler name, and the existing void decls
 * stay valid for the callers. Same idiom as `extern void aF80137030(...) __asm__(...)`
 * already in ov_SC03_099/ov_SC06_008, applied to a DEFINITION rather than a decl. */
s32 aF8018280C(s32 a0) __asm__("func_8017EADC");

s32 aF8018280C(s32 a0) {
    s16 diff[3];
    s16 pointA[3];
    s32 flags;

    if (CAST_WIDTH(u16, a0, 0x5E) == 0x1E) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x10) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2401) {
        pointA[0] = guess_g_PlayerPosX;
        pointA[1] = guess_g_PlayerPosY;
        pointA[2] = guess_g_PlayerPosZ;

        diff[0] = pointA[0] - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        diff[1] = pointA[1] - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        diff[2] = pointA[2] - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

        VectorNormalSS(diff, diff);

        pointA[1] -= 0x20;
        guess_SetPlayerHit(1, 0x2001, 0, 0, (s32)pointA, (s32)diff);

        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        flags |= 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_8017EBD8
#include "../shared/ov/cls_04438baedb1f.h"
#undef SHARED_FN

void func_8017EC14(s32 a0) {
    if (func_8014CB1C() != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
    } else {
        if ((rand() & 1) != 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x20;
        }
    }
}

s32 func_8017EC80(s32 arg0) {
    
    SVEC_EB70 in;
    SVEC_EB70 out;
    SVEC_EB70 buf;
    s32 v;
    s32 d;
    s32 i;
    u8 *p;
    u16 px, pz;
    unsigned int *bp;

    v = ((s32 (*)(s32))func_8012CBA4)(arg0);
    if ((v & 0xFF) == 2) {
        ((void (*)(s32, s32))func_80131E00)(arg0, 0x12);
        return 0;
    }
    if ((v & 0xFF) == 0x1A) {
        ((void (*)(void *))func_8017EFB8)((void *)arg0);
        return 0;
    lose:
        func_8012ADE4((u8 *)arg0);
        return 1;
    }
    if ((v & 0x2000) == 0) {
        func_8012ADE4((u8 *)arg0);
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x40;
    if (((Unkstruct_801202A0 *)arg0)->unk14.val > 0xFFFFF) {
        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0x100000;
    }
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p != 0 && *(s32 *)(p + 0x58) != 0 && arg0 != (s32)p) {
            if (((s32 (*)(s32, s32))func_8012BC60)(arg0 + 4, (s32)(p + 4)) < 0x2400) {
                bp = (unsigned int *)&buf;
                func_8012B0B4(bp,
                              func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(p + 4)), 0x61);
                d = *(s32 *)&buf;
                px = *(u16 *)(p + 6);
                out.vx = px;
                out.vy = *(u16 *)(p + 0xA);
                pz = *(u16 *)(p + 0xE);
                out.vz = pz;
                out.vx = px + d;
                out.vz = pz + (d >> 16);
                in.vx = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A;
                in.vy = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E;
                in.vz = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42;
                if ((func_8012CEB0(&in, &out, 0) & 0x2000) == 0) {
                    goto lose;
                }
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out.vx;
                ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out.vy;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out.vz;
                break;
            }
        }
    }
    return 1;
}

s32 func_8017EE7C(s32 a0, s32 a1) {
    s32 sp10[3];
    s32 sp20[3];
    s16 buf[8];

    sp20[1] = 0;
    sp20[0] = 0;
    sp20[2] = 0xFFF80000;

    ApplyMatrixLV(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)sp20, (s32)sp10);

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42;

    sp10[0] = sp10[0] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk44;
    sp10[1] = sp10[1] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;
    sp10[2] = sp10[2] + ((Unkstruct_801202A0 *)a0)->unk4C;

    sp10[0] = sp10[0] + CAST_WIDTH(s32, a0, 0x4);
    sp10[1] = sp10[1] + CAST_WIDTH(s32, a0, 0x8);
    sp10[2] = sp10[2] + CAST_WIDTH(s32, a0, 0xC);

    buf[4] = *(u16 *)((s32)sp10 + 0x2);
    buf[5] = *(u16 *)((s32)sp10 + 0x6);
    buf[6] = *(u16 *)((s32)sp10 + 0xA);

    func_8012CEB0(&buf[0], &buf[4], 0);

    if (CAST_SIGN(s16, a0, 0xA) > *(s16 *)&buf[5]) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFF80000 - (a1 << 19);
        return 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFFE0000 - (a1 << 17);
        return 0;
    }
}

#define SHARED_FN func_8017EFB8
#include "../shared/ov/cls_7d23846950fc.h"
#undef SHARED_FN

void func_8017F04C(void *a0) {

    D_8018FF58[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_8017FD20(a0);
        }
    }
}

void func_8017F0C8(void *arg0) {

    s32 t;

    if (guess_InitActorModel(arg0, &D_8018FEEC)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4 = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_8018FF30;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_80192448);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2 = t;
    }
}

void func_8017F188(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.h = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
}

void func_8017F2B0(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    func_8017FC5C(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.h);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (func_8017FD08(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2 = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            }
        }
    }
}

void func_8017F420(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88 + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.h;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
}

void func_8017F5B4(s32 a0) {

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
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.h);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88 + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.h;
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

void func_8017F808(s32 a0) {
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
    func_8017FC5C(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2 = 6;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
}

void func_8017F914(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        func_8017FC5C(sp10, a0, (s32)D_8018FF28);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_8017FC30(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        break;
    }
}

void func_8017FAB0(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2 = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76 =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_80192448);
        }
    }
}

void func_8017FB6C(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70 & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_8017FBF8(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_80192448);
    }

    s32 func_8017FC30(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_8018FF78[0], &D_8018FF78[8], 5) != 0;
    }




/* func_8017FC5C — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_8017FC5C(s32 *, s32, s32);` at file scope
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

s32 *func_8017FC5C(s32 *a0, s32 a1, s32 a2) {

    extern s32 fV(Rot1CDC *out, HiLo32 *from, HiLo32 *to) __asm__("func_8012B77C");
    s32 sp10[4];
    s32 sp20;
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
    RET_AS(void, fV, (s32, s32, s32))((s32)&sp20, a1 + 4, (s32)sp10);
    *a0 = sp20;
    return a0;
}


extern u8 D_80078EC1;
#define SHARED_FN func_8017FD08
#include "../shared/ov/cls_163a3ca9b6f8.h"
#undef SHARED_FN

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_8017FD20
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

#define SHARED_FN func_8017FD8C
#define SHARED_SLOT D_801925E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FDC8(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_801802E8(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_80192598, 0x214, 0x168);
        *(s32 *)(s0 + 0x4) = 0x50000000;
        *(u8 *)(s0 + 0x27) = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801925A4);
        func_80180340(a0);
        *(u16 *)(s0 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(u16 *)(s0 + 0x1A) = 0x2000;
        *(u16 *)(s0 + 0x18) = 0x2000;
        *(u16 *)(s0 + 0x2C) = 0xC010;
        *(u16 *)(s0 + 0xC) = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2 = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.h = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_8017FEC4(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.h == CAST_SIGN(s16, p, 0x36) && ((Unkstruct_801202A0 *)p)->unk76 > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C == (((Unkstruct_801202A0 *)arg0)->unk1C / 0x30) * 0x30 &&
            CAST_SIGN(u8, p, 0xC1) == 0) {
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk60 = 0xA;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C |= 1;
            v = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
            CAST_WIDTH(s16, p, 0x5E) = 1;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk62 = v + 0x800;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.u = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk2C.u = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_80180340(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (CAST_WIDTH(u16, p, 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_801803BC((void *)arg0);
}

void func_80180154(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_80180340(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.u = rand() % 0x1800 + 0x2000;
                    ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk2C.u = 0xC010;
                }
            }
            return;
        }
    }
    func_801803BC((void *)arg0);
}



/* func_801802E8 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_801802E8
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_80180340
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_801803BC — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_801803BC
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_80180400
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





