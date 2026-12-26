#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_020.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

/* func_8017D604 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017D604(s32 arg0)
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
    Prim_SC04_020_8017D604 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017D604_2 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017D604_6 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017D604_2 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC04_020_8017D604 *)part->unk10.v0.prim;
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



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017E4E4(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E848, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}



#define SHARED_FN func_8017E534
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

extern u16 D_801270C0;

s32 func_8017E558(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E8D0, 0x1000000);
    D_801270C0 = 2;
    D_80126B9C = D_80126B9C | 0x4000000;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 0xA;
    return 0;
}



#include "../shared/ov/func_8017E5C8__fc81e68c.h"


#define SHARED_FN func_8017E678
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



#define SHARED_FN func_8017E698
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN


#define SHARED_FN func_8017E6EC
#include "../shared/ov/cls_4d9ac626bf24.h"
#undef SHARED_FN

void func_8017E780(void *a0) {
    D_801870F0[((Dst *)a0)->unk15]();
}

void func_8017E7BC(void *a0) {
    D_801870F8[((Dst *)a0)->unk15]();
}

void func_8017E7F8(void *a0) {
    D_80187104[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E834
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

void func_8017E848(void *a0) {
    D_801871E4[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017E884(void *a0) {
        ((Unkstruct_8017DA54 *)a0)->unk214.u += 1;
    }

#define SHARED_FN func_8017E898
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

void func_8017E8D0(void *a0) {
    D_801871EC[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


s32 func_8017E90C(u8 *a0)
{
    s32 v = a0[532] + 1;
    a0[532] = v;
    return v;
}

#define SHARED_FN func_8017E920
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8017E940(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern u8  D_801269E8;
    u8 tmp = D_801269E8;

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EA04, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EA04(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EA04(((u8 *)guess_g_MainCamera));
}

void func_8017EA04(void *a0) {
    D_801871F4[((Unkstruct_80126948 *)a0)->unk4]();
}

    void func_8017EA40(s32 param_1) {
        ((void (*)(s32, s32))func_8017EA7C)(param_1, param_1 + 0xa0);
        ((void (*)(s32))func_8017EBBC)(param_1);
    }


#define SHARED_FN func_8017EA74
#include "../shared/ov/cls_b79d8a2ab53c.h"
#undef SHARED_FN

extern s32 func_80012A60(s32 a0, s32 a1);

void func_8017EA7C(void *a0, u8 *a1)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    /* Dead aggregate local (idiom 6): args(0x10) + saves(7*4) alone give a 0x30
     * frame; the target is 0x38, i.e. vars != 0.  gcc-2.7.2 rounds the var area
     * to 8, so ONE dead word reproduces it (s32 pad[2] overshoots to 0x40). */
    s32 frame_pad[1];
    u8 dir;
    s32 lim;
    s32 flags;
    s32 held;
    s32 cur;

    dir = *a1;
    held = ((s32(*)(s32 *))guess_GetPadHeld)(&guess_g_PlayerActor);
    cur = ((s32(*)(s32 *))guess_GetPadPressed)(&guess_g_PlayerActor);
    ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x5B;

    lim = 0;
    if (cur & 3) {
        lim = 0x555;
        flags = cur;
        ((Unkstruct_80126948 *)a0)->unkA2.s = 8;
    } else if (((Unkstruct_80126948 *)a0)->unkA2.s == 0) {
        if (held & 3) {
            lim = 0x555;
            flags = held;
            ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x2D;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unkA2.s = ((Unkstruct_80126948 *)a0)->unkA2.s - 1;
    }

    if (lim != 0) {
        if (flags & 1) {
            dir = (dir - 1) & 7;
        } else if (flags & 2) {
            dir = (dir + 1) & 7;
        }
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_80183668[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_80183668[*a1];
}




   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017EBBC(s32 param_1)
{

    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 lim;

    lim = CAST_SIGN(u16, param_1, 0x9C);

    {
        s32 delta = func_80012B04(((Unkstruct_80126948 *)param_1)->unk1A.s, ((Unkstruct_80126948 *)param_1)->unk22.s, 0x14);
        if ((s16)delta > (s16)lim) {
            delta = lim;
        } else if ((s16)delta < -(s16)lim) {
            delta = -lim;
        }
        ((Unkstruct_80126948 *)param_1)->unk1A.s = (CAST_SIGN(u16, param_1, 0x1A) + delta) & 0xFFF;
        ((Unkstruct_80126948 *)param_1)->unk18.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk18.s, ((Unkstruct_80126948 *)param_1)->unk20.s, 4);
    }

    ((Unkstruct_80126948 *)param_1)->unk1C.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk1C.s, ((Unkstruct_80126948 *)param_1)->unk24.s, 4);
    CAST_WIDTH(s32, param_1, 0x8)  = (s16)guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk8.v1.unk0,  ((Unkstruct_80126948 *)param_1)->unkC.v1.unk0,  4);
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)guess_EaseToward(CAST_WIDTH(s16, param_1, 0x10), ((Unkstruct_80126948 *)param_1)->unk14.v1.unk0, 4);
    ((Unkstruct_80126948 *)param_1)->unk28 = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk28, ((Unkstruct_80126948 *)param_1)->unk2E, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2A, ((Unkstruct_80126948 *)param_1)->unk30, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2C, ((Unkstruct_80126948 *)param_1)->unk32, 0x10);

    {
        s16 *p940 = &guess_g_CameraFollowPos;
        CAST_ALIAS(s32, param_1, 0x48) = (s32)((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        CAST_ALIAS(s32, param_1, 0x4C) = (s32)((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = (s32)((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
        RotMatrixZYX(param_1 + 0x18, (s32)&m1);

        m1.t[0] = ((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        m1.t[1] = ((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        m1.t[2] = ((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
    }
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = ((Unkstruct_80126948 *)param_1)->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = (s32)svec_out.vx;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = (s32)svec_out.vy;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = (s32)svec_out.vz;
}

void func_8017EDB0(a0)
void *a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_HideObjectModel((u8 *)a0);
    ((s32 (*)(s32, s32))guess_SetObjectPosAndYaw)((s32)a0, (s32)&D_801871F8);
}

void func_8017EDF4(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801871F8);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_8019C0B4);
    func_8018146C((s32)arg0);
}

void func_8017EE50(s32 obj) {

    switch (((Unkstruct_801202A0 *)obj)->unk34.u) {
    case 0:
        if (func_801823BC(1) != 0) {
            func_801816B0(obj, (s32)&D_8019BB10, 0, 0x40);
            ((Unkstruct_801202A0 *)obj)->unk34.u = 1;
        }
        break;
    case 1:
        func_801823BC(1);
        if (func_80181780(obj) != 0) {
            func_801816B0(obj, (s32)&D_8019BB1C, 1, 0x40);
            ((Unkstruct_801202A0 *)obj)->unk34.u = 2;
            ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
            ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        }
        break;
    case 2:
        if (func_80181780(obj) != 0) {
            ((Unkstruct_801202A0 *)obj)->unk34.u = 3;
        }
        break;
    case 3:
        if (func_801823BC(1) != 0) {
            ((Unkstruct_801202A0 *)obj)->unk34.u = 4;
            func_801816B0(obj, (s32)&D_8019BB10, 1, 0x40);
        }
        break;
    case 4:
        func_801823BC(1);
        if (func_80181780(obj) != 0) {
            ((Unkstruct_801202A0 *)obj)->unk2.s = 1;
            func_80181494((s32 *)obj, (s32)&D_801871F8);
        }
        break;
    case 5:
        ((Unkstruct_801202A0 *)obj)->unk34.u = ((Unkstruct_801202A0 *)obj)->unk34.u + 1;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)obj, (s32)&D_80187270);
        break;
    case 6:
        if (func_801789AC(obj) != 0) {
            ((void (*)(s32))func_80178D18)(obj);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)obj, (s32)&D_8019C0B4);
            func_8018146C(obj);
            ((Unkstruct_801202A0 *)obj)->unk34.u = 2;
        }
        break;
    }
}

#define SHARED_FN func_8017EFF4
#include "../shared/ov/cls_479ea3a8d823.h"
#undef SHARED_FN


extern s32 D_801BC734;

void func_8017F030(void) {
    s32 iVar1;

    iVar1 = func_801815AC();
    *(void **)(D_801BC734 + 4) = (void *)D_8018721C[iVar1];
}

void func_8017F068(s32 obj) {
    ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_801813AC(5, 0, 5, 0x1E) != 0) {
        func_8017EDF4((void *)obj);
    } else if (func_80181388(7, 0x15) != 0) {
        func_8017EDB0(obj);
    }
}

void func_8017F0DC(s32 obj) {
    switch (((Unkstruct_801202A0 *)obj)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80181388(7, 0x15) == 0) {
            ((Unkstruct_801202A0 *)obj)->unk2.s = 1;
            func_80181494((s32 *)obj, (s32)&D_801871F8);
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)obj)->unk34.u = ((Unkstruct_801202A0 *)obj)->unk34.u + 1;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)obj, (s32)&D_80187238);
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)(obj) != 0) {
            ((void (*)(s32))func_80178D18)(obj);
            ((Unkstruct_801202A0 *)obj)->unk2.s = 2;
            ((Unkstruct_801202A0 *)obj)->unk34.u = 0;
            guess_HideObjectModel((u8 *)obj);
            guess_SetObjectPosAndYaw(obj, (s32)&D_801871F8);
        }
        break;
    }
}

void func_8017F1D4(void *arg0) {
    if (func_80180F98(arg0, &D_80187208) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801871F8);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_8017F24C);
    }
}

extern void func_80178BF8();

s32 func_8017F24C(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801810B8)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)p)->unk34.u != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        goto hit;
    case 3:
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)p)->unk34.u != 2) {
            return 0;
        }
        ((Unkstruct_801202A0 *)p)->unk34.u = 5;
        goto hit;
    default:
        return 0;
    }

hit:
    func_80178BF8();
    return (s32)func_80172710;
}

s32 func_8017F320(void) {
    s32 v1 = guess_GetStoryProgress();

    if ((u32)(v1 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(v1 - 0x64) < 0x1E) {
        return 0x28;
    }
    if (D_80078EAE == 1) {
        return 0xF;
    }
    return 0x10;
}

#define SHARED_FN func_8017F384
#include "../shared/ov/cls_7e18515db937.h"
#undef SHARED_FN


void func_8017F3C0(s32 a0) {
    extern s32 guess_TestGameFlag(s32 a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    s32 v0;

    if ((guess_TestGameFlag(0xF0) & 0xFF) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }
    guess_InitModelObject(v0, (s32)D_801B2938);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0xE00;
    guess_StartActorSequence(a0, (s32)D_801872B0);
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801873B0 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    v0 = func_801788B8(a0, (s32)func_8017F56C);
    ((Unkstruct_801202A0 *)a0)->unkD4.p = v0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
}


void func_8017F48C(s32 arg0) {
}

void func_8017F494(void *arg0) {
    s32 a1;
    if ((guess_GetGameVarByte(0x40) & 0xFF) == 1) {
        func_800291A0(0x40, 0x2);
    }
    if (((Unkstruct_8017F494 *)arg0)->unk10A.s == 0) {
        ((Unkstruct_8017F494 *)arg0)->unk10A.s = 1;
        ((Unkstruct_8017F494 *)arg0)->unk58.s = (s32)&D_801873C0 | 0x40000000;
        a1 = (s32)&D_8018740C;
    } else {
        a1 = (s32)&D_80187484;
    }
    func_80178CBC((s32)arg0, a1);
    ((Unkstruct_8017F494 *)arg0)->unk2.u += 1;
}

#define SHARED_FN func_8017F52C
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8();

s32 func_8017F56C(a0)
void *a0;
{
    s32 ptr;
    u16 st;

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 1) {
        return 0;
    }

    if (func_8012BD14((s32)a0) >= 0x4000) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8017F5E0
#include "../shared/ov/cls_cf4cf71a6355.h"
#undef SHARED_FN

#define SHARED_FN func_8017F61C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_8017F63C(void *a0) {
    SVF63C buf10;
    SVF63C buf18;
    SVF63C buf20;

    buf10 = D_801BAFD8;
    buf18 = D_801BAFE0;
    if (*(s16 *)((s32)a0 + 0xFC) == 0) {
        func_8017F704(&buf10, &buf18);
    } else {
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)&buf20);
        func_8017F704(&buf10, &buf20);
        func_8017F704(&buf20, &buf18);
    }
}



/* identical layout to SVECTOR_8016E7C8 (src/shared/engine_types.h) */

void func_8017F704(SVEC_8017EC98_8017F704 *p0, SVEC_8017EC98_8017F704 *p1) {
    /* conform to the TU's file-scope canon (`extern void func_8012EF70(s32, s32);`)
       and read the GTE flag through a cast at the call — the §138 "use is cast" lane. */

    SVEC_8017EC98_8017F704 prev;
    SVEC_8017EC98_8017F704 cur;
    SVEC_8017EC98_8017F704 lo0;
    SVEC_8017EC98_8017F704 lo1;
    SVEC_8017EC98_8017F704 sv0;
    SVEC_8017EC98_8017F704 sv1;
    SVEC_8017EC98_8017F704 sv2;
    SVEC_8017EC98_8017F704 sv3;
    s32 more;

    more = 1;
    cur = *p0;
    do {
        prev = cur;
        cur.vx += 0x40;
        cur.vy = p0->vy + (p1->vy - p0->vy) * (cur.vx - p0->vx) / (p1->vx - p0->vx);
        cur.vz = p0->vz + (p1->vz - p0->vz) * (cur.vx - p0->vx) / (p1->vx - p0->vx);
        if (cur.vx >= p1->vx) {
            cur.vx = p1->vx;
            more = 0;
        }
        lo0 = prev;
        lo0.vy -= 4;
        lo1 = cur;
        lo1.vy -= 4;
        if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv0) & ~0x1000) == 0 &&
            (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv1) & ~0x1000) == 0) {
            lo0 = prev;
            lo0.vy += 4;
            lo1 = cur;
            lo1.vy += 4;
            if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
                (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
                func_8017F9EC(&sv0, &sv1, &sv2, &sv3);
            }
        }
    } while (more);
}







void func_8017F9EC(void *a0, void *a1, void *a2, void *a3)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_801874B4;
    prim.unk20.v1.unk4 = D_801874B8;
    prim.unk20.v1.unk8 = D_801874BC;
    prim.unk20.v1.unkC = D_801874C0;
    prim.unk30.v0.rgbc = 0x808080;
    prim.attr = 0;
    prim.clut = 0x50;
    func_80016ED4(&prim);
}




extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017FAD4(void *a0, void *a1, s16 a2, s16 a3)
{
    s16 i;
    s16 rot[4];
    s32 mtx[8];
    u8 *ent;

    i = 0;
    if (0 < a3) {
        do {
            ent = func_8012913C(0x46);
            if (ent != 0) {
                rot[0] = (rand() & 0x7F) * 8 + 0xF00;
                rot[1] = a2 + (s16)((rand() & 0x7F00) >> 5);
                rot[2] = 0;
                RotMatrixYXZ(rot, mtx);
                ApplyMatrixSV(mtx, a1, rot);
                ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = *(s16 *)a0 + rot[0];
                ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = *(s16 *)((s8 *)a0 + 2) + rot[1];
                ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = *(s16 *)((s8 *)a0 + 4) + rot[2];
                CAST_WIDTH(s32, ent, 0x10) = (s32)rot[0] << 12;
                ((Unkstruct_8011DB30 *)ent)->unk14.val.s = (s32)rot[1] << 12;
                CAST_WIDTH(s32, ent, 0x18) = (s32)rot[2] << 12;
            }
            i = i + 1;
        } while (i < a3);
    }
}

#define SHARED_FN func_8017FC30
#include "../shared/ov/cls_be8c74c62768.h"
#undef SHARED_FN

#define SHARED_FN func_8017FC6C
#include "../shared/ov/cls_fd8990888820.h"
#undef SHARED_FN


void func_8017FCFC(void *a0)
{
    s32 t;
    s32 c;
    u8 *prim;

    t = ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u;
    prim = CAST_SIGN(u8 *, (s32)a0, 0x20);
    t = t - 1;
    ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u = t;
    if ((s16)t == -1) {
        func_801292C8(a0);
        return;
    }
    guess_AddVelocityToPos(a0);
    c = prim[0x26] - 2;
    prim[0x26] = c;
    prim[0x25] = c;
    prim[0x24] = c;
}




void func_8017FD70(s32 arg0)
{
    Rec_80189334 *src;
    u8 *temp;

    src = &D_801874CC[arg0];
    temp = func_8012913C(0x48);
    if (temp != 0) {
        CAST_WIDTH(u32, temp, 0x04) = src->unk00;
        CAST_WIDTH(u32, temp, 0x08) = src->unk04;
        CAST_WIDTH(u32, temp, 0x0C) = src->unk08;
        CAST_WIDTH(u32, temp, 0x10) = src->unk0C;
        ((Unkstruct_8011DB30 *)temp)->unk14.val.s = src->unk10;
        CAST_WIDTH(u32, temp, 0x18) = src->unk14;
        ((Unkstruct_8011DB30 *)temp)->unk2C.i.lo.u = src->unk18;
    }
}

void func_8017FE10(void *a0) {
    D_80187580[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017FE4C(void *a0)
{
    s32 *s1 = (s32 *)a0;
    s32 *s0;
    s32 v0;
    s32 v1;

    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)((s32)s0, (s32)&D_80187574, 0x240, 0x1D0);

    v0 = 0x54;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = v0;
    v0 = ((Unkstruct_800B5BD8 *)s0)->head.unk4.s;
    v1 = 0x08000000;
    v0 |= v1;
    ((Unkstruct_800B5BD8 *)s0)->head.unk4.s = v0;

    v0 = ((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.u;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;

    v0 = ((Unkstruct_8011DB30 *)s1)->unk2.u;
    v1 = 0x20;
    ((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.u = v1;
    v0 += 1;
    ((Unkstruct_8011DB30 *)s1)->unk2.u = v0;
}

void func_8017FED0(a0)
s32 *a0;
{
    s32 p;

    p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    if ((s16)--((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u == -1) {
        func_801292C8((u8 *)a0);
        return;
    }
    CAST_WIDTH(u16, p, 0x14) += 0x155;
    guess_AddVelocityToPos((S800D22E4 *)a0);
}

#define SHARED_FN func_8017FF30
#include "../shared/ov/cls_d9c001988574.h"
#undef SHARED_FN

void func_8017FF6C(s32 a0) {
    s32 v0;
    s32 v1;

    v1 = guess_GetStoryProgress();
    if (((u32)(v1 - 0x460) < 0x28) || (v1 < 0x3B6)) {
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }
    func_8001C810(v0, (s32)&D_8019BB08);
    *(s32 *)(v0 + 0x28) = 0xFA00FA;
    *(s32 *)(v0 + 4) |= 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_80187588 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;
    func_8012AD50((void *)a0);
}



void func_80180020(s32 arg0) {
}

#define SHARED_FN func_80180028
#include "../shared/ov/cls_fc1e1b8b4104.h"
#undef SHARED_FN

/* 0x24-stride record at D_801BC580 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_80180064(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_80180064 *p = &D_801BC580[i];

            p->unk16 = i;
            func_80180380(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}

void func_801800F4(void *arg0)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u8 *m;
    u8 *e78;
    s32 k;

    m = ((u8 *)guess_g_RenderWork);
    e78 = &guess_g_PlayerRecord;

    if (D_80078EB1 >= 9) {
        s32 count;
        s32 i;
        u8 *base;

        base = (u8 *)D_801BC580;
        count = 0;
        for (i = 0; i < 4; i++) {
            if (*(s32 *)(base + i * 0x24 + 0x1C) == 0) {
                count++;
            }
        }
        if (count == 0) {
            func_8012AD44((s32 *)arg0, 0);
            return;
        }
    }

    for (k = 0; k < 4; k++) {
        u8 *p = (u8 *)D_801BC580 + k * 0x24;
        s32 c;

        if (((Ent_8017D6EC *)p)->unk1C != 0) {
            continue;
        }

        {
            s16 val = ((Ent_8017D6EC *)p)->unkC;
            if (val < 0x401) {
                ((Ent_8017D6EC *)p)->unkC = val + 0xB;
            } else if (((Ent_8017D6EC *)p)->unk18 != 0) {
                ((Ent_8017D6EC *)p)->unk18 -= 1;
            } else {
                ((Ent_8017D6EC *)p)->unkC = val + 0xB;
            }
        }

        if (((Ent_8017D6EC *)p)->unkC >= 0x801) {
            ((Ent_8017D6EC *)p)->unkC = 0;
        }

        c = (rsin(((Ent_8017D6EC *)p)->unkC) / 64) & 0xFF;
        c = c | (c << 16 | c << 8);
        ((Ent_8017D6EC *)p)->unk4 = c;

        c = (rsin(((Ent_8017D6EC *)p)->unkC) / 256) & 0xFF;
        c = c | (c << 16 | c << 8);
        ((Ent_8017D6EC *)p)->unk8 = c;

        if ((((Unkstruct_8012956C *)m)->unkA3AA & 1) == 0) {
            s16 cnt = ((Ent_8017D6EC *)p)->unkE.u + 1;
            ((Ent_8017D6EC *)p)->unkE.u = cnt;
            if (cnt >= 0x40) {
                ((Ent_8017D6EC *)p)->unkE.u = 0;
            }
        }

        {
            s32 val2 = ((Ent_8017D6EC *)p)->unkC;
            if (val2 == 0) {
                ((Ent_8017D6EC *)p)->unk1C = 1;
            } else if (val2 >= 0x556) {
                if (((Ent_8017D6EC *)p)->unk20 == 0) {
                    ((Ent_8017D6EC *)p)->unk20 = 1;
                    if (e78[0x39] < 9) {
                        ((void (*)(void *))func_80180330)(p);
                    }
                }
            }
        }

        func_8018043C(p);
    }
}




/* func_80180330 - iterate through 4-entry array, call func_80180380 if any unk1C is non-zero */

void func_80180330(void *arg0) {

    s32 i = 0;
    Ent_8017D6EC *p = &D_801BC580[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_80180380(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_80180380(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_801875A0;
    ((Ent_8017D6EC *)base)->unk4 = 0;
    ((Ent_8017D6EC *)base)->unk8 = 0;
    ((Ent_8017D6EC *)base)->unkC = 0;
    ((Ent_8017D6EC *)base)->unkE.s = 0;
    ((Ent_8017D6EC *)base)->unk10.s = 0;

    r1 = rand();
    r2 = rand();
    h = ((Ent_8017D6EC *)base)->unk16 * 80;
    t = (r1 & 7) * 5 - 0xA0;
    ((Ent_8017D6EC *)base)->unk12.s = h + t + (r2 & 0xF);

    ((Ent_8017D6EC *)base)->unk14.s = -((rand() & 0xF) * 2);
    ((Ent_8017D6EC *)base)->unk1C = 0;
    ((Ent_8017D6EC *)base)->unk20 = 0;
    ((Ent_8017D6EC *)base)->unk18 = (CAST_SIGN(u16, base, 0x16) & 2) * 30;
}




/* func_8018043C — build a 4-vertex SVECTOR quad from an 8-u16 source record,
 * translate it by the actor's (0x12,0x14) offset, and hand it to the
 * 0x80017714 draw helper — three records per call.
 *
 * Frame math: 0x10 arg-save + 0x38 local + 7 saved regs (s0..s5,ra) = 0x68.
 * The local is the same block shape as the D_801AA000 global in
 * ov_SC06_008_jr_8017C294 (SVECTOR v[4]; then six words), with the last
 * word DEAD (idiom 6: the frame delta is a dead field, not codegen).
 *
 * Two levers, both required:
 *  (1) THE PRIM BASE IS A SOURCE-LEVEL POINTER, not `&prim` at the use sites.
 *      Writing the loop body as `prim.v[k].vx = ...` addresses every store
 *      sp-relative, costs no callee-saved register and comes out -3 ins
 *      ($s5 never allocated, no `addiu $s1,$sp,0x10`). Introducing `q = &prim`
 *      BEFORE the loop and using `q->` only inside it reproduces the target
 *      exactly: the pre-loop initialisers stay sp-relative (same block as q's
 *      set, so cse folds them back) while the loop body keeps $s1.
 *  (2) A chained assignment stores the INNERMOST target first. The target's
 *      order is `sw 0x34` then `sw 0x30`, so it must be written
 *      `prim.f20 = prim.f24 = x;` — `f24 = f20 = x` emits 0x30 then 0x34.
 *
 * The two induction pointers ($s4 walking the record and $s0 = $s4 + 0xE)
 * fall out of a SINGLE `u16 *p` walked with `p += 8` — loop.c splits the
 * eight DEST_ADDR givs onto two bases on its own; do not hand-write a
 * second pointer.
 *
 * Byte-identical target asm in ov_SC04_019 and ov_SC05_017 (same TU name),
 * so this body remaps to those overlays unchanged.
 */

void func_8018043C(void *arg0)
{
    s32 a0 = (s32)arg0;
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    Src_80016C28 *q;
    u16 *p;
    u16 dx, dy;
    s32 i;

    q = &prim;
    p = *(u16 **)(a0 + 0x0);
    dx = ((Unkstruct_8018043C *)a0)->unk12.u;
    dy = ((Unkstruct_8018043C *)a0)->unk14.u;
    i = 0;

    prim.unk0.v0.v[0].vz = 3;
    prim.unk20.v0.unk20.v0.rgb0.s = prim.unk20.v0.unk24.v0.rgb1.s = ((Unkstruct_8018043C *)a0)->unk4;
    prim.unk20.v0.unk28.v0.rgb2.s = ((Unkstruct_8018043C *)a0)->unk8;
    prim.unk20.v0.unk2C.v0.rgb3.s = 0;
    prim.flags.s = 0x50000000;

    do {
        q->unk0.v0.v[0].vx = p[0] + dx;
        q->unk0.v0.v[0].vy = p[1] + dy;
        q->unk0.v0.v[1].vx = p[2] + dx;
        q->unk0.v0.v[1].vy = p[3] + dy;
        q->unk0.v0.v[2].vx = p[4] + dx;
        q->unk0.v0.v[2].vy = p[5] + dy;
        q->unk0.v0.v[3].vx = p[6] + dx;
        q->unk0.v0.v[3].vy = p[7] + dy;
        func_80017714(q);
        p += 8;
        i++;
    } while (i < 3);
}

void func_80180554(void) {
    s32 temp = guess_GetStoryProgress();

    switch (D_801BC724) {
    case 0:
        if ((u32)(temp - 0x85) < 2U) {
            func_800D06CC();
        }
        D_801BC724++;
        break;
    case 1:
        func_8013CB84();
        func_800D06E8();
        break;
    }
}

void func_801805E0(void *arg0) {
    s32 v0;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018768C);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801A8704);

    v0 = (s32)&D_8018760C | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = v0;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;

    func_801816B0((s32)arg0, (s32)&D_801A8A54, 0x1, 0x60);
    ((void (*)(s32))guess_SnapActorToGround)((s32)arg0);
    guess_UpdateActorModelMatrix((s32)arg0);
}

void func_8018067C(void *arg0) {
    s32 v0;
    extern s32 D_801875D8;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801875D8);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801A8704);

    v0 = (s32)&D_8018760C | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = v0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;

    func_801816B0((s32)arg0, (s32)&D_801A8A54, 0, 0x60);
}

void func_80180708(void *a0) {

    extern u8 D_801875FC[];
    extern s32 D_801875D8;
    extern s32 D_801A81BC;

    s32 s1;

    if ((guess_TestGameFlag(0xF0) & 0xFF) != 0 ||
        (u32)(guess_GetStoryProgress() - 0x85) < 2) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (func_80180F98(a0, &D_801875E8) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    s1 = (s32)&D_801875FC | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;

    if (func_80181388(9, 0x12) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801A81BC);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    }

    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80180978);
}

void func_80180840(void *a0) {
    D_80187694[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018087C(s32 a0)
{
    s32 v1;
    u16 tmp0;

    tmp0 = guess_GetGameVarByte(0xDC);
    v1 = tmp0 & 0xFF;
    guess_SetGameFlag(0xDE, 1);
    if (v1 == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_80180840.unkE4 = (s32)D_801AA148;
    } else if (v1 & 1) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_80180840.unkE4 = (s32)D_801AA1C4;
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_80180840.unkE4 = (s32)D_801AA264;
    }
    v1 = v1 + 1;
    if ((v1 & 0xFF) == 0) {
        v1 = 2;
    }
    func_800291A0(0xDC, v1 & 0xFF);
}

void func_80180918(void *arg0) {

    extern s32 D_801875D8;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801875D8);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801A8A0C);
    ((void (*)(s32 *, s32))func_80178CBC)((s32 *)arg0, (s32)&D_8018762C);
}

extern void func_80178BF8();

s32 func_80180978(a0)
void *a0;
{
    s32 ptr;
    u16 st;

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 2) {
        return 0;
    }

    if (func_8012BD14((s32)a0) >= 0x4000) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}



/* func_801809EC — guarded dispatch: ask func_80181388(9, 0x12); if it answers
 * NON-zero, run func_801805E0 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_801809EC(void *arg0) {
    if (func_80181388(9, 0x12) != 0) {
        func_801805E0(arg0);
    }
}



/* func_80180A2C — guarded dispatch: ask func_80181388(9, 0x12); if it answers
 * zero, run func_8018067C on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80180A2C(void *arg0) {
    if (func_80181388(9, 0x12) == 0) {
        func_8018067C(arg0);
    }
}


void func_80180A6C(void *a0) {
    extern short D_801A81BC;
    extern s32 D_801875D8;
    extern u8 D_801875FC[];

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801A81BC);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801875FC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    }
}




void func_80180AF0(void *a0) {

    extern short D_801A81BC;
    extern short D_801875D8;
    extern u8 D_801875FC;
    s32 v0 = func_80181780(a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801A81BC);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801875FC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    }
}


void func_80180B68(void *a0) {
    extern s32 D_801875D8;
    extern u8 D_801875FC[];

    if (func_80181780((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801875FC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    }
}

void func_80180BD0(s32 a0) {
    s32 state;
    s32 fv;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (state == 1) {
        goto case1;
    }
    if (state < 2) {
        if (state == 0) {
            goto case0;
        }
        goto tail;
    }
    if (state == 2) {
        goto case2;
    }
    if (state == 3) {
        goto case3;
    }
    goto tail;

case0: {
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    fv = rand();
    fv = (fv & 0x1F) + 0x1E;
    goto store1c;
}

case1: {
    s32 v0;
    s32 p;
    v0 = CAST_SIGN(u16, a0, 0xFC);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = v0 + 6;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    goto randtail;
}

case2: {
    s32 p;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFC);
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    goto tail;
}

case3: {
    s32 v0;
    s32 p;
    v0 = CAST_SIGN(u16, a0, 0xFC);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = v0 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s >= 9) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

randtail:
    fv = rand();
    fv = (fv & 0x3F) + 0x3C;

store1c:
    ((Unkstruct_801202A0 *)a0)->unk1C.s = fv;

tail:
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor((void *)a0);
    }
}

void func_80180D48(void *a0) {
    D_801AA3F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180D84(void *a0) {
    D_801AA414[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180DC0(void *param_1) {
    extern u8 D_801AA3EC;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        guess_SetObjectPosAndYaw((s32)param_1, (s32)&D_801AA3EC);
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_801AA3FC | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC00;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
        CAST_SIGN(u16, (char *)param_1, 2) += 1;
    }
}

void func_80180E4C(void *arg0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk10.w.unk12.u = D_801AA40C[((Unkstruct_801202A0 *)arg0)->unk70.s];
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor((void *)arg0);
    }
}

void func_80180EA4(void) {
    if (!(guess_GetStoryProgress() < 0x492)) {
        guess_AllocRenderWorkRecord((s32)&D_801AA41C);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180EE0(s32 a0) {
    extern void (*D_801AA3EC)(s32);

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801AA694);
    guess_SetObjectPosAndYaw(a0, (s32)&D_801AA3EC);
    func_80180EA4();

    if ((u32)guess_GetStoryProgress() >= 0x492) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_SpawnActor(0x3BF, 0, a0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}


#define SHARED_FN func_80180F78
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN


#define SHARED_FN func_80180F88
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_80180F98(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801B5D1C;
    }
    CAST_SIGN(void *, (char *)a0, 0xD0) = a1;
    if (*(s32 *)a1 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return 0;
        }
        guess_InitModelObject(v0, *(s32 *)a1);
    }
    val = *(s16 *)((char *)a1 + 0x12);
    if (val == -1) {
        return 1;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, val);
    return 1;
}

#define SHARED_FN func_80181034
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80181060
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_8018108C
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_801810B8 — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_801810B8(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_801810B8() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_801810B8'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_801810B8") label.  The C-level name
 *   never collides with the canonical decls, the emitted symbol is unchanged,
 *   and codegen is byte-identical (verified: match_one MATCH 33/33 with and
 *   without the alias).  Precedent in this very TU: aF8018CB18 @ L8872.
 *
 *   func_8012F2E8 / func_8012CB64 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ are
 *   reproduced VERBATIM from the TU's own decls (L7717-L7722, L7964-L7965,
 *   L8727-L8729) — identical types, so no second conflict hides behind the
 *   first.  No shared header is touched.
 *
 * BODY: the original draft discarded the func_8012CB64 result and returned a
 *   literal 0, which forced `move $v0,$zero` into the epilogue and displaced
 *   `addiu $sp,$sp,0x30` into the jr delay slot (DIFF 3/33 @ idx 9/30/32).
 *   The target sets $v0=0 in the *branch* delay slot and falls through to a
 *   bare epilogue after `jal func_8012CB64`, i.e. it RETURNS the callee's
 *   value on the taken path — the exact shape of the banked sibling
 *   func_80185D10 (TU L7724-L7733).  Early-return + tail-return reproduces it.
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_801810B8 \
 *           --c scratch:s7/ov_SC04_018/func_801810B8.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_801810B8");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_8018113C — 76 instructions */

s32 func_8018113C(s32 a0) {
    extern s32 aD_801BC620[] __asm__("D_801BC620"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801BC620;
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801B5E30[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801BC620 = 0;
        return 0;
    }

    t = func_801812E0(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801B5E64[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801B5E64[idx] - 1;
    }

    aD_801BC620[0] = 1;
    return D_801B5D30[idx][s0];
}

void func_8018126C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_8017EFF4.unkE0 = func_8018113C((s32)a0);
    func_801812A0(a0);
}





#define SHARED_FN func_801812A0
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_801812E0
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_80181308(void *a0) {
    D_801B5E94[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80181344(int arg0) {
}



void func_8018134C(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_80181388
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_801813AC
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_80181404(void *a0, s32 a1)
{
    Vec4s_80181404 loc_10;
    Vec4s_80181404 loc_18;
    Vec4s_80181404 loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_8018146C(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B5E9C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_8018148C
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_80181494
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_801814DC(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x14) {
        return 0;
    }
    if (v1 < 0x46) {
        return 1;
    }
    if (v1 < 0x64) {
        return 2;
    }
    if (v1 < 0x82) {
        return 3;
    }
    return 4;
}

s32 func_80181538(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_801815AC(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80181620(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x3b6) {
        return 0;
    }
    if (v1 < 0x3e8) {
        return 1;
    }
    if (v1 < 0x44c) {
        return 2;
    }
    if (v1 < 0x4b0) {
        return 3;
    }
    return 4;
}

#define SHARED_FN func_8018167C
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_801816B0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 idx;
    s32 base;
    u16 vals[3];
    s32 result;
    s32 *v1;

    CAST_WIDTH(u8, a0, 0x108) = a2;
    a2 = a2 & 0xFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187994.unkE8 = a1;
    *(u8*)(a0 + 0x109) = a3;

    idx = *(s16*)a1;

    if (a2 == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = 2;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(u16, a1, 4);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_80183480 *)a1)->pt[0][1];
        vals[0] = ((Unkstruct_80183480 *)a1)->pt[1][0];
        vals[2] = ((Unkstruct_80183480 *)a1)->pt[1][1];
    } else {
        base = idx;
        base = base * 4 + a1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = (u16)(idx - 1);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16*)(base);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16*)(base + 2);
        vals[0] = *(u16*)(base - 4);
        vals[2] = *(u16*)(base - 2);
    }

    result = guess_YawToPoint((void*)(a0 + 4), vals);

    v1 = (s32*)(a0 + 0x20);
    CAST_NONSTRUCT(u16, *v1, 0x12) = (u16)result;
    func_8012B200((u8*)a0);
}




/* func_80181780 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80181780(s32 a0);
 */

s32 func_80181780(s32 a0) {
    u16 vals[3];
    s32 sh;

    if (guess_GetPlayerControlScript() != 0) {
        return 0;
    }

    if (CAST_WIDTH(u8, a0, 0x108) == 0) {
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8) < ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106) {
            return 1;
        }
    } else if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 <= 0) {
        return 1;
    }

    vals[0] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8);
    vals[2] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8 + 2);

    sh = *(u8 *)(a0 + 0x109);
    sh = sh << 12;

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(a0 + 4), vals);
        sh = sh << 3;
    } else {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), vals), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    }

    guess_SetForwardVelocity(a0, -sh);
    guess_ApplyAccelAndVelocity(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x10;
    guess_SnapActorToGround((u8 *)a0);

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        if (guess_DistSqXZToPoint(a0, vals) < 0x1001) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    } else {
        if (guess_DistSqXZToPoint(a0, vals) < 0x101) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    }
    return 0;
}

s32 func_80181948(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_80181990(void *a0) {
    D_801B5EB4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


/* $v0 at exit: untouched (empty body); no byte-neutral return: `return 0;` puts `move v0,zero` in the jr delay slot +0x4 (was nop), ov_SC04_020 objdump */
s32 func_801819CC(void) {
}

void func_801819D4(s32 arg0) {
}

void func_801819DC(s32 arg0) {
}

void func_801819E4(void) {
}

void func_801819EC(s32 arg0) {
}

void func_801819F4(void *a0) {

    guess_ZeroMemory(&D_801BC710, 0x14);
    D_801BC624 = 0;
    guess_FreeActorDuringSpawn(a0);
}


void func_80181A38(void) {
}


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181A40(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801A2AE4);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(result + 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801B5EAC);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_80181AC8(s32 a0) {

    u32 st;

    if (((Unkstruct_801202A0 *)a0)->unk10A.s > 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = ((Unkstruct_801202A0 *)a0)->unk10A.s - 1;
    }
    if (CAST_SIGN(s16, a0, 0x108) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = CAST_SIGN(s16, a0, 0x108);
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk108 = 0;
    }

    st = CAST_SIGN(u32, a0, 0xB0);
    switch (st) {
    case 1:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_80182154(a0);
                } else {
                    func_801820E0(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 2:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_801821B4(a0);
                } else {
                    func_80182078(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_801820E0(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80182078(a0);
        }
        break;
    }

    D_801B618C[CAST_SIGN(u16, a0, 0x2)](a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181CA0(s32 a0) {

    s32 v0;
    s16 idx;
    s16 *p;

    v0 = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    p = &D_801B5EFC[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801B5EBC[*p][0]);
        *(s32 *)(v0 + 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801B5EBC[*p][0]);
        break;
    }

    func_8001C97C(D_801B5EBC[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B5ED4 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801B5EF0;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_80181CA0, a0, 0xEC) = D_801B5EE4;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_80182078(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_80182448;
}

void func_80181E40(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_8018254C(a0);
        ((Unkstruct_801202A0 *)a0)->unk34.s = 2;
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        }
        break;
    }
}

void func_80181EBC(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80181948(a0) == 2) {
        func_801820E0(a0);
    }
    s0 = a0;

    v0 = CAST_SIGN(u16, s0, 0x84);
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk84.s = v0;

    if ((s16)v0 == 8) {
        func_8012E688(s0, 0x514, 0);
    }

    v0 = CAST_SIGN(u16, s0, 0x100);
    v1 = CAST_SIGN(u16, s0, 0x102);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = v0;

    if ((s16)v0 >= 0x50) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }

    v0 = CAST_SIGN(u16, s0, 0xFE);
    v1 = CAST_SIGN(u16, s0, 0x100);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = v0;

    if ((s16)v0 >= 0x600) {
        func_801820E0(s0);
    }

    ((void (*)(s32))func_801826C8)(s0);
}

    void func_80181F88(void) {
        KR_AS(void, func_801826C8)();
    }

void func_80181FA8(s32 a0) {
    if (func_80181948(a0) == 2) {
        func_80182078(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = CAST_SIGN(u16, a0, 0x100) + CAST_SIGN(u16, a0, 0x102);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 >= 0x50) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - CAST_SIGN(u16, a0, 0x100);
    if (((Unkstruct_801202A0 *)a0)->unkFE.s <= 0) {
        func_8012E688(a0, 0x515, 0);
        func_80182078(a0);
    } else {
        ((void (*)(s32))func_801826C8)(a0);
    }
}

void func_80182078(a0)
s32 a0;
{

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801B5EC0[D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801826C8)();
}

void func_801820E0(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801B5EBC[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801826C8)();
}


void func_80182154(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B5EBC[D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_801821B4(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B5EBC[D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801826C8)();
}





void func_80182234(s32 a0, s32 a1)
{

    u8 *p = guess_g_ObjectTable;
    u8 *end = p + 0x6480;

    if (p != end) {
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x61 && ((Unkstruct_801202A0 *)p)->unk70.s == a0) {
                ((Unkstruct_801202A0 *)p)->extE.kSC03_001_80188518.unkB0 = a1;
                return;
            }
            p += 0x10C;
        } while (p != end);
    }
}

void func_8018228C(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80182808(a0, 0x3C);
    }
}

#define SHARED_FN func_801822EC
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80182334(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80182808(a0, 0x3C);
    }
}

#define SHARED_FN func_80182384
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_801823BC(s32 a0) {
    void *p;

    p = (void *)func_8012E57C(0x61, (s16)a0);
    if (p == 0) {
        return 1;
    }
    switch (CAST_SIGN(u16, (char *)p, 2)) {
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 3:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 4:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 1;
    }
}

extern void func_80178BF8();

void *func_80182448(void *a0) {
    if (currentLocationId == 0x3069) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 2) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return 0;
    }
    if (func_801824EC(a0) == 0) {
        return 0;
    }
    if (func_80182A84(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_801824EC
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN
