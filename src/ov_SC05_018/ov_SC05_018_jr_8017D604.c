#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_018.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_80012A60(s32 a0, s32 a1);
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern void func_80013E94(void *a0, void *a1);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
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
    Prim_SC05_018_8017D604 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017D604_3 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017D604_3 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017D604_3 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC05_018_8017D604 *)part->unk10.v0.prim;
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
    ((void (*)(void *, s32))func_8016EDEC)(func_8017EA50, 0x1000000);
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
    ((void (*)(void *, s32))func_8016EDEC)(func_8017EAD8, 0x1000000);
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

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E6EC
#include "../shared/ov/cls_fe1bd6a0c89e.h"
#undef SHARED_FN

s32 func_8017E770(s32 param_1)
{
    if (guess_GetStoryProgress() == 0x488) {
        func_8017F038();
    } else {
        func_8017F528();
    }
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

s32 func_8017E7D4(s32 arg0)
{
  s32 temp_v0;
 do { func_8017F7F0(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_8017E810
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

s32 func_8017E818(void *a0)
{
    D_80126B9C |= 0x4000000;
    ((Dst *)a0)->unk28 = 0xA;
    ((Dst *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017E84C(s32 param_1) {

    s16 s0;

    if (--(((Dst *)param_1)->unk28) == -1) {
        func_800D1E28();
        s0 = D_800B9A0A;
        if (s0 != 0x1000 || (s16)func_800D1D94() != s0) {
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            guess_RequestSound(0x1D, 0);
        }
        ((Dst *)param_1)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017E8F0
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E910(void *a0) {
    D_8018A6D8[((Dst *)a0)->unk15]();
}

void func_8017E94C(void *a0) {
    D_8018A6E0[((Dst *)a0)->unk15]();
}

void func_8017E988(void *a0) {
    D_8018A6EC[((Dst *)a0)->unk15]();
}

void func_8017E9C4(void *a0) {
    D_8018A704[((Dst *)a0)->unk15]();
}

void func_8017EA00(void *a0) {
    D_8018A70C[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017EA3C
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

void func_8017EA50(void *a0) {
    D_8018A838[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017EA8C(u8 *a0) {
        ((Unkstruct_8017D840 *)a0)->unk214.u += 1;
    }

#define SHARED_FN func_8017EAA0
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

void func_8017EAD8(void *a0) {
    D_8018A840[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


s32 func_8017EB14(u8 *a0)
{
    s32 v = a0[532] + 1;
    a0[532] = v;
    return v;
}

#define SHARED_FN func_8017EB28
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

#define SHARED_FN func_8017EB48
#include "../shared/ov/cls_2e23bdaca778.h"
#undef SHARED_FN

void func_8017EB84(void *a0) {
    func_8017FED0();
    func_8014706C(a0);
    func_8014708C(a0);
    func_801472C8(a0);
    ((Unkstruct_80126B58 *)a0)->unk200 = 100;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    ((Unkstruct_80126B58 *)a0)->unk20E.s = 0;
    func_8017F818(a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    ((Unkstruct_80126B58 *)a0)->unk204.s = 60;
    func_80171990((u8 *)a0);
}

void func_8017EBFC(void *a0) {
    Unkstruct_80126948 *ptr;
    s16 val;
    s32 cnt;
    ptr = guess_g_ActiveCamera;
    val = ptr->unk22.u + 4;
    ptr->unk22.u = val;
    ptr->unk1A.u = val;
    cnt = *(s32 *)((u8 *)a0 + 0x204) - 1;
    *(s32 *)((u8 *)a0 + 0x204) = cnt;
    if (cnt == -1) {
        *(s32 *)((u8 *)a0 + 0x204) = 0x3C;
        ptr->unk22.u = 0x600;
        ptr->unk1A.u = 0x600;
        ptr->unk14.v0.unk14 = 0x384;
        ptr->unk10.val = 0x384;
        ptr->unk2E = 0x40;
        ptr->unk28 = 0x40;
        ptr->unk30 = -0x100;
        ptr->unk2A = -0x100;
        ((void (*)(void *))func_80171990)(a0);
    }
}

void func_8017EC80(s32 a0) {
    s32 v0, v02;
    Unkstruct_80126948 *v1;

    v1 = guess_g_ActiveCamera;
    v0 = v1->unk22.u + 4;
    v1->unk22.u = v0;
    v1->unk1A.u = v0;

    v02 = *(s32 *)((u8 *)a0 + 0x204) - 1;
    *(s32 *)((u8 *)a0 + 0x204) = v02;
    if (v02 == -1) {
        guess_RequestSound(0xC4C, 0);
        func_8017FE44();
        func_80171990((u8 *)a0);
    }
}

void func_8017ECEC(void *a0)
{
    s32 v0;

    v0 = ((Unkstruct_80126B58 *)a0)->unk200 + 0xA;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 >= 0x258) {
        ((Unkstruct_80126B58 *)a0)->unk200 = 0x64;
        func_8017FD94();
        func_80171990((u8 *)a0);
    }
    func_8017F818(a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    func_8017F990(a0, 0);
}

void func_8017ED60(s32 arg0)
{
    func_8017F060();
    func_8017F818((void *)arg0, ((Unkstruct_80126B58 *)arg0)->unk20C.s, ((Unkstruct_80126B58 *)arg0)->unk200, 0);
    func_8017F990(arg0, 0);
    ((Unkstruct_80126B58 *)arg0)->unk200 += 0xA;
    if (((Unkstruct_80126B58 *)arg0)->unk200 >= 0x258) {
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0xA0000;
        func_80171990((u8 *)arg0);
    }
}

void func_8017EDD0(s32 arg0)
{
    struct { s16 x, y; } pos;
    s32 cnt;
    s16 r;
    s32 temp;

    if ((((Unkstruct_80126B58 *)arg0)->unk200 >= 0x2BC) && (((Unkstruct_80126B58 *)arg0)->unk20E.s == 0)) {
        ((Unkstruct_80126B58 *)arg0)->unk20E.s = 1;
        func_80129FF4();
        func_801805E0();
        cnt = 0;
        func_8013C9C4(D_8018A880);
        r = func_8012A758() - 0x200;
        guess_CopyVec3HighHalves(arg0 + 4, (s32 *)&pos);
        pos.x = pos.x - 0xC0;
        pos.y = pos.y + 0x80;
        do {
            func_80182CDC(&pos, D_8018A898, r, 2);
            if ((cnt & 1) != 0) {
                D_8018A898[1] = D_8018A898[1] + 0x30;
            } else {
                D_8018A898[1] = D_8018A898[1] - 0x30;
            }
            cnt++;
            r = r + 0x63;
        } while (cnt < 8);
    }
    func_8017F818((void *)arg0, ((Unkstruct_80126B58 *)arg0)->unk20C.s, ((Unkstruct_80126B58 *)arg0)->unk200, 0);
    func_8017F990(arg0, 0);
    temp = ((Unkstruct_80126B58 *)arg0)->unk204.s - 0x4000;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp;
    if (temp <= 0xFFFF) {
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x10000;
    }
    ((Unkstruct_80126B58 *)arg0)->unk200 += *(s16 *)(arg0 + 0x206);
    if (((Unkstruct_80126B58 *)arg0)->unk200 >= 0x316) {
        ((Unkstruct_80126B58 *)arg0)->unk200 = 0x1E;
        func_80171990((u8 *)arg0);
    }
}

void func_8017EF54(void *a0) {
    s32 v0 = ((Unkstruct_80126B58 *)a0)->unk200 - 1;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 == -1) {
        ((void (*)(void *))func_80171990)(a0);
    }
}

void func_8017EF88(s32 a0) {
    s32 s0 = a0;
    func_8017EFE0();
    func_80147060((u8 *)s0);
    guess_ClearHideRequest221((s32 *)s0);
    func_801472B4((void *)s0);
    func_80172310((u8 *)D_8018A8A0);
    func_80171928((void *)s0);
}

#define SHARED_FN func_8017EFE0
#include "../shared/ov/cls_0427f0d9f47c.h"
#undef SHARED_FN

void func_8017F038(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A848, 0x1000000);
}

void func_8017F060(void) {
    (guess_g_ActiveCamera->unk14.v0.unk14) -= 8;
}

#define SHARED_FN func_8017F080
#include "../shared/ov/cls_f7d2c10edd28.h"
#undef SHARED_FN

void func_8017F0BC(void *a0) {
    func_8014706C(a0);
    func_8014708C(a0);
    func_801472C8(a0);
    ((Unkstruct_80126B58 *)a0)->unk200 = 100;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    func_8017F818(a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    func_80171990((u8 *)a0);
}

void func_8017F120(s32 arg0)
{
    func_8017F818((void *)arg0, ((Unkstruct_80126B58 *)arg0)->unk20C.s, ((Unkstruct_80126B58 *)arg0)->unk200, 0);
    func_8017F990(arg0, 0);
    ((Unkstruct_80126B58 *)arg0)->unk200 += 0xA;
    if (((Unkstruct_80126B58 *)arg0)->unk200 >= 0x258) {
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0xA0000;
        func_80171990((u8 *)arg0);
    }
}

void func_8017F188(s32 a0)
{
    s32 temp;

    func_8017F818((void *)a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    func_8017F990(a0, 0);

    temp = ((Unkstruct_80126B58 *)a0)->unk204.s - 0x4000;
    ((Unkstruct_80126B58 *)a0)->unk204.s = temp;
    if (temp <= 0xFFFF) {
        ((Unkstruct_80126B58 *)a0)->unk204.s = 0x10000;
    }

    ((Unkstruct_80126B58 *)a0)->unk200 += *(s16 *)((u8 *)a0 + 0x206);
    if (((Unkstruct_80126B58 *)a0)->unk200 >= 0x316) {
        guess_RequestSound(0xBE5, 0);
        ((Unkstruct_80126B58 *)a0)->unk200 = 0x1E;
        func_80171990((u8 *)a0);
    }
}

void func_8017F220(void *a0) {
    s32 v0 = ((Unkstruct_80126B58 *)a0)->unk200 - 1;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 == -1) {
        ((void (*)(void *))func_80171990)(a0);
    }
}


void func_8017F254(s32 a0) {
    s32 s0 = a0;
    KR_AS(void, func_8017F2BC)(a0);
    func_80147060((u8 *)s0);
    guess_ClearHideRequest221((s32 *)s0);
    func_801472B4((void *)s0);
    func_80172310(D_8018A8D4);
    func_8012A568(func_8017FB8C);
    func_80171928((void *)s0);
}

#define SHARED_FN func_8017F2BC
#include "../shared/ov/cls_0427f0d9f47c.h"
#undef SHARED_FN

void func_8017F314(void *a0) {
    D_8018A8DC[((Unkstruct_80126B58 *)a0)->unk216]();
}


void func_8017F350(s32 param) {
    if ((u32)(guess_GetStoryProgress() - 0x3B6) < 10) {
        func_80029514(0x3C0);
        func_80171990((u8 *)param);
    } else {
        func_80171928((void *)param);
    }
}

void func_8017F3A8(u8 *a0) {
    ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow((s32)&D_801E31B4);
    func_80171990(a0);
}

void func_8017F3E8(void *a0) {
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((void (*)(s32))func_80142454)(-0x80);
        ((void (*)(void *, s32))func_80171A80)(a0, 0x1E);
        ((void (*)(void *))func_80171990)(a0);
    }
    return;
}

void func_8017F448(s32 a0) {
    if (func_80171A88(a0) != 0) {
        func_8014706C((void *)a0);
        guess_SetAnimScript((s32 *)a0, D_800D599C);
        ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow(&D_801E3224);
        func_80171990((u8 *)a0);
    }
}

void func_8017F4AC(s32 a0) {
    s32 s0 = a0;
    if (guess_GetTextWindowResult(*(s32 *)(s0 + 0x198)) != 0) {
        guess_CloseTextWindow(*(s32 *)(s0 + 0x198));
        func_80171928((void *)s0);
    }
}

    void func_8017F4F8(s32 arg0) {
        func_80181A0C();
        ((s32 (*)(s32))func_80171928)(arg0);
    }

void func_8017F528(void) {
    guess_RequestSound(0xBE6, 0);
    ((void (*)(M2C_UNK *, s32))guess_ReturnPlayerToStandingState)(&D_8018A8A8, 0x1000000);
}

void func_8017F55C(void *a0) {
    D_8018A900[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017F598(void *a0) {
    func_8014706C(a0);
    func_8014708C(a0);
    func_801472C8(a0);
    ((Unkstruct_80126B58 *)a0)->unk200 = 790;
    ((Unkstruct_80126B58 *)a0)->unk204.s = 0;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    func_8017F818(a0, 1, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    ((Unkstruct_80126B58 *)a0)->unk20E.s = 30;
    func_80171990((u8 *)a0);
}

void func_8017F608(void *arg0) {
    s16 var;

    var = ((Unkstruct_80126B58 *)arg0)->unk20E.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk20E.s = var;
    if (var == -1) {
        ((Unkstruct_80126B58 *)arg0)->unk20E.s = 0;
        func_80171990((u8 *)arg0);
    }
}

void func_8017F648(s32 a0) {
    int p;
    u16 v;
    int s1byte;

    v = CAST_SIGN(u16, (u8 *)a0, 0x20E);
    (CAST_SIGN(u16, (u8 *)a0, 0x20E)) = v + 1;
    s1byte = D_8018A918[(s16)v];
    if (s1byte == 0) {
        guess_RequestSound(0xC27, 0);
        func_80171990((u8 *)a0);
    }
    func_8017F818((void *)a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, s1byte);
}

void func_8017F6C8(void *a0) {
    s32 v0;

    v0 = ((Unkstruct_80126B58 *)a0)->unk204.s + 0x4000;
    ((Unkstruct_80126B58 *)a0)->unk204.s = v0;
    if (v0 > 0xA0000) {
        ((Unkstruct_80126B58 *)a0)->unk204.s = 0xA0000;
    }
    ((Unkstruct_80126B58 *)a0)->unk200 -= *(s16 *)((u8 *)a0 + 0x206);
    v0 = ((Unkstruct_80126B58 *)a0)->unk200;
    if (v0 < 0x259) {
        ((void (*)(void *))func_80171990)(a0);
    }
    func_8017F818(a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    func_8017F990(a0, 0x800);
}

void func_8017F754(void *a0) {
    s32 v0;

    v0 = ((Unkstruct_80126B58 *)a0)->unk200 - 0xA;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 < 0x6F) {
        ((void (*)(void *))func_80171990)(a0);
    }
    func_8017F818(a0, ((Unkstruct_80126B58 *)a0)->unk20C.s, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    func_8017F990(a0, 0x800);
}

void func_8017F7BC(void) {
    guess_g_EventSubStep++;
    ((void (*)(void))func_80171928)();
}

void func_8017F7F0(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A8F0, 0x1000000);
}


#include "common.h"

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017F818(void *a0, s32 a1, s32 a2, s32 a3) {
    struct {
        s16 x, y, z;
    } local;
    s32 v1;

    local.x = D_8018A928 + (D_8018A920 - D_8018A928) * a2 / 800;
    local.y = D_8018A92A + (D_8018A922 - D_8018A92A) * a2 / 800;
    local.z = D_8018A92C + (D_8018A924 - D_8018A92C) * a2 / 800;
    local.y = local.y + a3;

    func_80015954((s32)&local, (s32)a0 + 4);

    v1 = func_8012E544(0x19C);
    if (v1 != 0) {
        CAST_WIDTH(s32, v1, 4) = *(s32 *)((s32)a0 + 4);
        CAST_WIDTH(s32, v1, 8) = *(s32 *)((s32)a0 + 8);
        CAST_WIDTH(s32, v1, 0xC) = *(s32 *)((s32)a0 + 0xC);
        ((Unkstruct_801202A0 *)v1)->unkFC.s = (s16)a1;
    }

    v1 = func_8012E544(0x29A);
    if (v1 != 0) {
        CAST_WIDTH(s32, v1, 4) = *(s32 *)((s32)a0 + 4);
        CAST_WIDTH(s32, v1, 8) = *(s32 *)((s32)a0 + 8);
        CAST_WIDTH(s32, v1, 0xC) = *(s32 *)((s32)a0 + 0xC);
    }
}


extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void func_80013E94(void *a0, void *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017F990(s32 arg0, s32 arg1) {
    s32 buf[3];
    s32 t;

    func_800139C8(((arg1 + 0x555) << 16) >> 16, D_8018A930, buf);
    func_80013E94(buf, &buf[2]);
    t = buf[2] | 0x80000000;
    buf[2] = t;
    if ((guess_g_FrameCounter & 3) == 0) {
        guess_SpawnSmallObject(6, arg0,
                      ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s,
                      ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s,
                      ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s,
                      t, 0);
    }
}

void func_8017FA20(void) {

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
    guess_SetMainCameraHandler((s32)func_8017FF9C, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
}

void func_8017FAE4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x12C;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x900;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FF9C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
}

void func_8017FB8C(void) {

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
    guess_SetMainCameraHandler((s32)func_8017FF9C, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    D_801269E8 = 4;
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
}

void func_8017FC74(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern s32 D_801274E8;
    extern s16 D_801269E4;
    s32 val;

    D_80126954 = 0x12C;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x900;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FF9C, 2);
    (*(Blk8_SC05_018_8017FC74 *)&D_801274E8) = (*(Blk8_SC05_018_8017FC74 *)&guess_g_CameraFollowPos);
    val = 0x5A;
    D_801269E6 = val;
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    (*(Blk8_SC05_018_8017FC74 *)&D_801274E8) = (*(Blk8_SC05_018_8017FC74 *)&guess_g_CameraFollowPos);
    D_801269E4 = 0x40;
    D_801269E6 = val;
}

void func_8017FD94(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x12C;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRefOffsetTargetX = -0x30;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetY = 0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FF9C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
}


void func_8017FE44(void)
{

    D_80126950 = 0x12C;
    guess_g_MainCameraViewPointX = D_8018A938;
    guess_g_MainCameraViewPointY = D_8018A93A;
    guess_g_MainCameraViewPointZ = D_8018A93C;
    guess_g_MainCameraRefPointX = D_8018A940;
    guess_g_MainCameraRefPointY = D_8018A942;
    guess_g_MainCameraRefPointZ = D_8018A944;
    func_80129FF4();
}

void func_8017FED0(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern s16 D_801274E8;

    D_80126954 = 0x190;
    D_8012695C = 0x76C;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x600;
    D_801274E8 = -0xC8;
    D_801274EA = -0x282;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_801274EC = 0x5F6;
    guess_SetMainCameraHandler((s32)func_8017FF9C, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    ((void (*)(void *))func_8017FF9C)(((u8 *)guess_g_MainCamera));
}

void func_8017FF9C(u8 *a0) {
    D_8018A948[a0[0x4]]();
}

void func_8017FFD8(void *arg0) {
    func_801800E0(arg0, (u8 *) ((s32) arg0 + 0xA0));
    func_80180220((s32) arg0, (s32) &guess_g_CameraFollowPos);
}

void func_80180014(void *arg0) {
    func_80180220((s32) arg0, (s32) &guess_g_CameraFollowPos);
}




void func_8018003C(void *a0) {
    extern s32 D_801274E8;
    if (((Unkstruct_80126948 *)a0)->unk9C.v1.unk2 != 0) {
        (*(Blk8 *)&D_801274E8) = (*(Blk8 *)&guess_g_CameraFollowPos);
        ((Unkstruct_80126948 *)a0)->unk9C.v1.unk2 = CAST_SIGN(u16, (s32)a0, 0x9E) - 1;
    }
    func_80180220((s32)a0, (s32)&(*(Blk8 *)&D_801274E8));
}

extern s32 D_801274E8;

void func_801800B8(void *arg0) {
    func_80180220((s32)arg0, (s32)&D_801274E8);
}

extern s32 func_80012A60(s32 a0, s32 a1);

void func_801800E0(void *a0, u8 *a1)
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
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_80186C50[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_80186C50[*a1];
}

void func_80180220(s32 arg0, s32 arg1)
{
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 lim;

    lim = CAST_SIGN(u16, arg0, 0x9C);

    {
        s32 delta = func_80012B04(((Unkstruct_80126948 *)arg0)->unk1A.s, ((Unkstruct_80126948 *)arg0)->unk22.s, 0x14);
        if ((s16)delta > (s16)lim) {
            delta = lim;
        } else if ((s16)delta < -(s16)lim) {
            delta = -lim;
        }
        ((Unkstruct_80126948 *)arg0)->unk1A.s = (CAST_SIGN(u16, arg0, 0x1A) + delta) & 0xFFF;
        ((Unkstruct_80126948 *)arg0)->unk18.s = func_80012ABC(((Unkstruct_80126948 *)arg0)->unk18.s, ((Unkstruct_80126948 *)arg0)->unk20.s, 4);
    }

    ((Unkstruct_80126948 *)arg0)->unk1C.s = func_80012ABC(((Unkstruct_80126948 *)arg0)->unk1C.s, ((Unkstruct_80126948 *)arg0)->unk24.s, 4);
    CAST_WIDTH(s32, arg0, 0x8)  = (s16)guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk8.v1.unk0,  ((Unkstruct_80126948 *)arg0)->unkC.v1.unk0,  4);
    ((Unkstruct_80126948 *)arg0)->unk10.val = (s16)guess_EaseToward(CAST_WIDTH(s16, arg0, 0x10), ((Unkstruct_80126948 *)arg0)->unk14.v1.unk0, 4);
    ((Unkstruct_80126948 *)arg0)->unk28 = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk28, ((Unkstruct_80126948 *)arg0)->unk2E, 0x10);
    ((Unkstruct_80126948 *)arg0)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk2A, ((Unkstruct_80126948 *)arg0)->unk30, 0x10);
    ((Unkstruct_80126948 *)arg0)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk2C, ((Unkstruct_80126948 *)arg0)->unk32, 0x10);

    {
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk48 = (s32)((Unkstruct_80126948 *)arg0)->unk28 + *(s16 *)(arg1 + 0);
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk4C = (s32)((Unkstruct_80126948 *)arg0)->unk2A + *(s16 *)(arg1 + 2);
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk50 = (s32)((Unkstruct_80126948 *)arg0)->unk2C + *(s16 *)(arg1 + 4);
        RotMatrixZYX(arg0 + 0x18, (s32)&m1);

        m1.t[0] = ((Unkstruct_80126948 *)arg0)->unk28 + *(s16 *)(arg1 + 0);
        m1.t[1] = ((Unkstruct_80126948 *)arg0)->unk2A + *(s16 *)(arg1 + 2);
        m1.t[2] = ((Unkstruct_80126948 *)arg0)->unk2C + *(s16 *)(arg1 + 4);
    }
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = ((Unkstruct_80126948 *)arg0)->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk3C = (s32)svec_out.vx;
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk40 = (s32)svec_out.vy;
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk44 = (s32)svec_out.vz;
}

void func_80180408(void *arg0) {
    s32 timer;
    u16 state;

    timer = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    state = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = timer + 1;
    switch (state) {
    case 0:
        if (timer + 1 == D_8018A978) {
            ((void (*)(s32, s32))func_801812FC)((s32)arg0, (s32)&D_801B3DC4);
        }
        break;
    case 1:
        if (timer + 1 >= D_8018A97A) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = state + 1;
            func_80174E9C((s32)&D_801B44DC);
            ((void (*)(s32, s32))func_801812FC)((s32)arg0, (s32)&D_801CB724);
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
        }
        break;
    case 2:
        func_801813E8((s32)arg0);
        switch (((Unkstruct_801202A0 *)arg0)->unk1C.s) {
        case 0xAE:
        case 0xA1:
        case 0xC0:
            func_8013C9C4(D_801870B4);
            break;
        case 0xDA:
            func_8013C9C4(D_80187090);
            func_80181324();
            func_80183ABC();
            guess_RequestSound(0xBE2, 0);
            break;
        }
        if ((s16)func_80174ED4() != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        break;
    case 3:
        if (timer + 1 >= 0x5A) {
            func_80180644((s32)arg0);
        }
        break;
    }
    func_801808AC((s32)arg0);
    guess_RequestSound(4, 0x42E);
    guess_RequestSound(4, 0x406);
    guess_RequestSound(4, 0x407);
}

void func_801805E0(void)
{
    s32 v1;

    v1 = func_8012E544(0x2C6);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->unk34.u += 1;
        ((Unkstruct_801202A0 *)v1)->unk1C.s = 0;
        func_80029514(0x492);
        guess_SpawnActor(0x3BE, 0, 0);
        func_800D0CA0(1);
        guess_RequestSound(0xBDF, 0);
    }
}


void func_80180644(s32 arg0)
{

    func_8017FB8C();
    guess_UpdateCamera();
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    guess_HideObjectModel(arg0);
    D_801E6748 = 1;
}



void func_8018069C(s32 a0) {
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 s1;
    s32 t;
    u16 v;

    s1 = guess_GetStoryProgress();
    if ((u32)(s1 - 0x44C) >= 0x46) {
        goto FAIL;
    }
    t = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = t;
    if (t == 0) {
    FAIL:
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801AA594);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u =
        (v = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u, D_801E6748 = 0, v | 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3000;
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.u = 0x7FFF;
    if (s1 == 0x488) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_SetObjectPosAndYaw(a0, (s32)D_8018A960);
        ((void (*)(s32, s32))func_801812FC)(a0, (s32)&D_801B3DC4);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_SetObjectPosAndYaw(a0, (s32)D_8018A960);
    v = CAST_SIGN(u16, a0, 0xFC) ^ 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v;
    if (v != 0) {
        ((void (*)(s32, s32))func_801812FC)(a0, (s32)D_801BBAB8);
    } else {
        ((void (*)(s32, s32))func_801812FC)(a0, (s32)D_801C29C4);
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}


void func_801807E8(void *arg0) {
    extern unsigned short D_801E6508;
    D_8018A97C[*(u16 *)((s32)arg0 + 0x2)]();
    D_801E6508++;
}

extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
extern void guess_SetPlayerHit(s32, s32, s32, s32, void *, u8 *);

void func_8018083C(s32 a0) {
    s32 r;
    func_80180ACC(a0, 1, &D_8018A98C, &r);
    if (func_800133E4((s16 *)&r, &aD80126B5C_s) < 0x4000) {
        guess_SetPlayerHit(1, 0x4001, 0, 0x1E, &D_8018A99C, &D_8018A994);
    }
}


void func_801808AC(s32 arg0)
{
    extern s16 D_801E6508;

    s32 *tbl;
    s16 *p;
    s32 i;
    s32 j;
    s16 pad[3];

    do { tbl = CAST_SIGN(s32 *, arg0, 0x90); } while (0);
    i = 0;
    if (tbl == &D_801B3DC4) {
        goto found;
    }
    i = 1;
    if (tbl == D_801BBAB8) {
        goto found;
    }
    i = 2;
    if (tbl == D_801C29C4) {
        goto found;
    }
    i = 3;
    if (tbl != &D_801CB724) {
        return;
    }
found:
    p = D_8018A9EC[i];
    while (*p != -1) {
        if (D_801E6508 == (s16)*(u16 *)p) {
            if (D_8018A9C4 > 0) {
                j = 0;
                do {
                    func_801809B8(arg0, i, j);
                    j++;
                } while (j < D_8018A9C4);
            }
            return;
        }
        p++;
    }
}

void func_801809B8(s32 arg0, s32 arg1, s32 arg2)
{
    Unkstruct_8011DB30 *res;
    s32 tbl;

    res = func_80132EF4(arg0, 0x22);
    if (res == 0) {
        return;
    }
    if (res->unk20.val != 0) {
        ((Unkstruct_800B5BD8 *)res->unk20.val)->head.unk2C.u = 0xC010;
    }
    res->unk10.val.s = (rand() & 0x7FFF) * 8 - 0x20000;
    res->unk14.val.s = (rand() & 0x7FFF) * 4 - 0x60000;
    res->unk18.val.s = (rand() & 0x7FFF) * 8 - 0x20000;
    res->unk34.i.lo.u = 0x3001;
    *(s32 *)(res->unk20.val + 4) |= 0x50000000;
    tbl = (s32)D_8018A9A4 + arg1 * 8;
    res->unk4.i.hi.u = *(u16 *)(tbl + 0);
    res->unk8.i.hi.u = *(u16 *)(tbl + 2);
    res->unkC.i.hi.u = *(u16 *)(tbl + 4);
    if (arg2 == 0) {
        guess_RequestSound((arg1 == 3) ? 0xBE1 : 0xC2C, 0);
    }
}

void func_80180ACC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    St80180ACC st;
    u16 v[3];
    s16 out[6];
    s32 r[4];

    ((void (*)(s32, s32, s32))func_80180BE0)(arg0, arg1, (s32)&st);
    v[0] = st.a;
    v[1] = st.b;
    v[2] = st.c;
    ((void (*)(s32, s32))RotMatrixZYX)((s32)v, (s32)out);
    r[1] = st.x;
    r[2] = st.y;
    r[3] = st.z;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)out, arg2, arg3);
    if (((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u & 0x10) {
        ((SVECTOR *)arg3)->vx = ((SVECTOR *)arg3)->vx * ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.s >> 12;
        ((SVECTOR *)arg3)->vy = ((SVECTOR *)arg3)->vy * ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.s >> 12;
        ((SVECTOR *)arg3)->vz = ((SVECTOR *)arg3)->vz * ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1C.s >> 12;
    }
}



void func_80180BE0(s32 arg0, s32 arg1, s16 *arg2)
{
    s32 pad;
    s32 idx = arg1;
    u32 v;
    register u32 w asm("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-priority
    u32 t4;
    u32 t5;
    u8 *p;
    register s16 *out asm("$8");  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-priority

    (void)&pad;
    v = *(u32 *)(*(s32 *)(arg0 + 0x90) + (*(s32 *)(arg0 + 0x94) << 3));
    if ((v & 0x1000000) != 0) {
        out = arg2;
        p = (u8 *)((v & 0xFEFFFFFF) + idx * 8);
        out[0] = *(s8 *)(p + 3);
        out[1] = *(s8 *)(p + 4);
        out[2] = *(s8 *)(p + 5);
        w = *(u32 *)p;
        t4 = *(u8 *)(p + 1) | ((w & 0xF) << 8);
        t5 = ((w >> 16) & 0xFF) | ((w & 0xF0) << 4);
        out[4] = t4;
        out[5] = t5;
        out[3] = *(u16 *)(p + 6);
    } else {
        out = arg2;
        *(struct Vec *)out = *(struct Vec *)(v + idx * 12);
    }
}

    void func_80180CE4(void) {
        ((void (*)(void))func_80180D04)();
    }




void func_80180D04(void *a0) {

    D_8018AA00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180D40(void *a0)
{
    s32 i;

    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.u = 0;
    do { guess_ZeroMemory(D_801E650C, 0x100); } while (0);
    for (i = 0; i < 0x10; i++) {
        D_801E650C[i].x.vx = 1;
        *(s16 *)((s32)&D_801E6514 + (i << 4)) = i;
    }
    KR_AS(void, func_80181204)(i);
    D_801E664C = 0;
}


/* func_80180DBC (ov_SC05_018) — 189 ins.
 * Dispatch spelling: §256 goto-ladder in the target's own block order.
 * Tell: all three arm bodies sit AFTER the whole dispatch, reached by forward
 * branches whose delay slots hold the NEXT compare's constant
 * (`beq $v1,$s3` / slti-in-slot, `bnez` / `li 2`-in-slot, `beq` / `li 3`-in-slot)
 * and a trailing `j default`. A plain 3-case `switch` balances to a median tree
 * rooted at 2 (li 2 / beq first, 192 ins) and an if/else-if chain inlines arm 1
 * (187 ins); only the goto ladder reproduces the root-at-1 linear chain. */

void func_80180DBC(void *a0) {
    Pair16 *p;
    s32 i;
    s32 t;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    CAST_ALIAS(s32, (s32)a0, 0x1C) = t;
    if (t >= D_8018A9FC) {
        if (t == D_8018A9FC) {
            D_801E664C = 0;
        } else if (t < D_8018A9FC + D_8018A9FE) {
            D_801E664C = ((t - D_8018A9FC) << 12) / D_8018A9FE;
            for (i = 0; i < 0x10; i++) {
                *(s16 *)((s32)&D_801E660C + i * 2) =
                    ((s32 (*)())func_80181294)(*(u16 *)((s32)&D_801E662C + i * 2), D_801E664C);
            }
            func_8018124C();
        } else {
            guess_ZeroMemory(D_801E650C, 0x100);
            guess_FreeActor(a0);
            return;
        }
    }
    p = D_801E650C;
    for (i = 0; i < 0x10; i++, p++) {
        if (p->x.vx == 1) goto st1;
        if (p->x.vx < 2) goto done;
        if (p->x.vx == 2) goto st2;
        if (p->x.vx == 3) goto st3;
        goto done;
    st1:
        p->x.vy++;
        if (p->x.vy >= p->y.vx * 2) {
            p->x.vy = 0;
            p->x.vx++;
            p->x.vz = rand() % 280 - 140;
            p->x.pad = rand() % 200 - 100;
            p->y.vz = (rand() & 0x3F) + 0x30;
        }
        goto done;
    st2:
        p->y.pad = 1;
        p->x.vy++;
        p->y.vy = p->y.vz * p->x.vy / 6;
        if (p->x.vy >= 6) {
            p->x.vy = 0;
            p->x.vx++;
        }
        goto done;
    st3:
        p->y.pad = 1;
        p->x.vy++;
    done:
        if (p->y.pad != 0) {
            func_801810B0(p);
        }
    }
}


/* func_801810B0 — POLY_FT4 (0x28 bytes) centred sprite emit.
 *
 * Levers that closed this one (previous attempt sat at closeness=47):
 *
 *  1. D_800A651C IS NOT `s32[]`.  The tail computes the index with
 *     `sll 2; addu; sll 2` = *20, i.e. a 5-word record.  Declaring it
 *     `extern struct { s32 a; s32 b[4]; } D_800A651C[];` at BLOCK scope
 *     (the proven src/800.c:3377/:5326 form — the card's fleet type
 *     ('s32','') is the scalar spelling engine_core.h's DEFINE_ macros use)
 *     supplied the two missing instructions and fixed idx 67..78.
 *
 *  2. The tpage store lands in the `beqz` DELAY SLOT only if the flag load
 *     PRECEDES it in source.  With `*(u16*)(prim+0x16) = tpage;` written
 *     before the `if`, sched1 cannot prove the store does not alias the
 *     global, so a store->load dependence pins the store first and reorg
 *     steals `addiu 0x2E` from the arm instead.  Hoisting the read into a
 *     local (`flag = D_801E664C;`) turns that into a load->store anti-dep:
 *     lui/lh/nop/beqz emit first and the `sh` sinks into the slot.
 *
 *  3. The UV and XY blocks are plain libgpu MACRO ORDER — setUV4
 *     (u0,v0,u1,v1,u2,v2,u3,v3) and setXY4 (x0,y0,x1,y1,x2,y2,x3,y3).
 *     Writing the stores in the order the *target emits* them (all v's
 *     then all u's / all y's then all x's) is the trap: that is the
 *     SCHEDULER's output, not the source.  Source = macro order; sched1
 *     regroups by shared constant/register on its own.  The declaration
 *     order of x/y/half is byte-irrelevant (all 6 permutations MATCH).
 */
void func_801810B0(s32 arg0)
{
    extern struct { s32 a; s32 b[4]; } D_800A651C[];   /* block scope: stride 0x14 (§ src/800.c:3377) */
    s32 prim;
    s32 clut;
    s32 tpage;
    s32 flag;
    s32 x;
    s32 y;
    s32 half;

    if (((Pair16 *)arg0)->y.vy <= 0) {
        return;
    }

    prim = (s32)func_80010A08(0x28);
    clut = GetClut(0x160, 0x140);
    *(u16 *)(prim + 0xE) = clut;
    tpage = GetTPage(0, 1, 0x2C0, 0x100);
    *(s32 *)(prim + 4) = 0x808080;
    *(u8 *)(prim + 3) = 9;
    *(u8 *)(prim + 7) = 0x2C;
    flag = D_801E664C;
    *(u16 *)(prim + 0x16) = tpage;
    if (flag != 0) {
        *(u8 *)(prim + 7) = 0x2E;
    }

    *(u8 *)(prim + 0xC) = 0x90;
    *(u8 *)(prim + 0xD) = 0x50;
    *(u8 *)(prim + 0x14) = 0xCF;
    *(u8 *)(prim + 0x15) = 0x50;
    *(u8 *)(prim + 0x1C) = 0x90;
    *(u8 *)(prim + 0x1D) = 0x8F;
    *(u8 *)(prim + 0x24) = 0xCF;
    *(u8 *)(prim + 0x25) = 0x8F;

    half = (s16)CAST_SIGN(u16, arg0, 0xA) / 2;
    x = ((Pair16 *)arg0)->x.vz;
    y = ((Pair16 *)arg0)->x.pad;

    *(s16 *)(prim + 8) = x - half;
    *(s16 *)(prim + 0xA) = y - half;
    *(s16 *)(prim + 0x10) = x + half;
    *(s16 *)(prim + 0x12) = y - half;
    *(s16 *)(prim + 0x18) = x - half;
    *(s16 *)(prim + 0x1A) = y + half;
    *(s16 *)(prim + 0x20) = x + half;
    *(s16 *)(prim + 0x22) = y + half;

    AddPrim(D_800A651C[aD800B9A02].a + 0x28, (void *)prim);
}



void func_80181204(void) {
    u16 buf[4];
    extern void StoreImage(u16 *);
    buf[0] = 0x160;
    buf[1] = 0x140;
    buf[2] = 0x10;
    buf[3] = 0x1;
    ((void (*)(u16 *, u16 *))StoreImage)(buf, (u16 *)&(*(s32 *)&D_801E662C));
}


void func_8018124C(void) {
    u16 buf[4];
    buf[0] = 0x160;
    buf[1] = 0x140;
    buf[2] = 0x10;
    buf[3] = 0x1;
    ((void (*)(u16 *, u16 *))func_800599B8)(buf, (u16 *)&D_801E660C);
}


#include "common.h"

s32 func_80181294(u16 a0, s32 a1) {
    s32 scale;
    s32 r;
    s32 g;
    s32 b;
    s32 rp;
    s32 gp;
    s32 bp;
    s32 t;
    s32 out;

    r = a0 & 0x1F;
    do { scale = 0x1000 - a1; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    rp = r * scale;
    g = (a0 >> 5) & 0x1F;
    gp = g * scale;
    b = (a0 >> 10) & 0x1F;
    bp = b * scale;

    r = (rp >> 12) & 0x1F;
    g = gp >> 7;
    t = (g & 0x3E0) | -0x8000;
    out = r | t;
    b = bp >> 2;
    return (out | (b & 0x7C00)) & 0xFFFF;
}

void func_801812FC(s32 arg0) {

    extern s16 D_801E6508;
    KR_AS(void, guess_StartActorSequence)();
    D_801E6508 = 0;
}

void func_80181324(void) {
    Unkstruct_8013B83C local;
    s32 s1 = 0, s0 = 0;
    do {
        local = D_8018AA14;
        func_80182CDC(&local, D_8018AA1C, (s16)s1, 2);
        if ((s0 & 1) != 0)
            D_8018AA1C[1] += 0x30;
        else
            D_8018AA1C[1] -= 0x30;
        s0++;
        s1 += 0x80;
    } while (s0 < 0x20);
}

void func_801813E8(s32 arg0) {
    u16 v;

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s < 0x90) {
        v = guess_g_FrameCounter % 0x18;
        if (v == 0) {
            guess_RequestSound(0xBDD, 0);
        }
        if (v == 0xC) {
            guess_RequestSound(0xBDE, 0);
        }
    }
}


void func_80181474(s32 *a0) {
    u16 v;

    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    func_801808AC(a0);
    ((void (*)(void *))func_8018083C)(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_SetObjectPosAndYaw((s32)a0, (s32)D_8018A960);
        v = CAST_SIGN(u16, (s32)a0, 0xFC) ^ 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = v;
        if (v != 0) {
            ((void (*)(s32, s32))func_801812FC)((s32)a0, (s32)D_801BBAB8);
        } else {
            ((void (*)(s32, s32))func_801812FC)((s32)a0, (s32)D_801C29C4);
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    }
}


void func_80181518(s32 arg0) {
}

/* $v0 at exit: result of guess_SetObjectPosAndYaw; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x3C, ov_SC05_018 objdump */
s32 func_80181520(void *arg0) {
    s32 s0 = (s32)arg0;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
    guess_ShowObjectModel(s0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801CC330);
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AA24);
}

void func_80181570(void *a0) {
    D_8018AB24[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void func_80178BF8();

s32 func_801815AC(void *arg)
{
    register s32 q __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-copy-pref
    s32 ptr;
    u16 st;
    u16 val;

    ptr = ((Unkstruct_801202A0 *)arg)->unk64;
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    switch (st) {
    case 2:
        if (func_8012BD14(ptr) > 0x9000) {
            return 0;
        }
        q = ((Unkstruct_801202A0 *)arg)->unk64;
        val = 3;
        break;
    case 1:
        if (func_8012BD14(ptr) > 0x9000) {
            return 0;
        }
        q = ((Unkstruct_801202A0 *)arg)->unk64;
        val = 4;
        break;
    default:
        return 0;
    }
    ((Unkstruct_801202A0 *)q)->unk2.u = val;
    ((Unkstruct_801202A0 *)q)->unk34.u = 0;
    func_80178BF8();
    return (s32)func_80172710;
}

/* $v0 at exit: result of func_80184590; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x18, ov_SC05_018 objdump */
    s32 func_80181648(void) {
        func_80184590(0x7, 0x16);
    }

void func_8018166C(int param_1)
{
    if (((int (*)(void))func_80181648)() != 0) {
        ((void (*)(int))func_80181520)(param_1);
    }
}

void func_801816A4(void *arg0) {
    s32 s0 = (s32)arg0;

    if (D_801E6650 != 0) {
        if (func_8012E544(0x37C) != 0) {
            guess_HideObjectModel((u8 *)s0);
            return;
        }
        guess_ShowObjectModel(s0);
    }

    if (((int (*)(void))func_80181648)() != 0) {
        return;
    }

    *(s16 *)(s0 + 2) = 1;
    func_8018469C((void *)s0, (s32)&D_8018AA24);
}





s32 func_80181720(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    return !(D_801E6700 ^ 1);
}

void func_80181738(void) {

    ((s32 (*)(s32 *))func_800D1724)(&D_8018A7D4);
}

void func_80181760(void *arg0)
{
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (v1) {
    case 0:
        func_80178CBC((s32)arg0, (s32)&D_8018AA6C);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        return;

    case 1:
        if (((s32 (*)(s32))func_80178970)((s32)arg0) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801CC330);
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AA24);
        return;

    case 2:
        ((s32 (*)(s32 *))func_800D1724)(&D_8018A7D4);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 3;
        return;
    }
}


void func_80181840(void *arg0) {

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        func_80178CBC((s32)arg0, (s32)&D_8018AAE4);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            func_8018469C(arg0, &D_8018AA24);
        }
        break;
    }
}


void func_801818D0(void *a0) {
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 t1;
    s32 t2;

    t1 = ((s32 (*)(void))guess_GetStoryProgress)();
    if (t1 < 0x3B6) goto fail;
    if ((u32)(t1 - 0x44C) < 0x33) goto fail;
    if (t1 == 0x488) {
        D_801E6650 = 1;
    } else {
        D_801E6650 = 0;
    }
    t2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = t2;
    if (t2 == 0) {
fail:
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(t2, (s32)&D_801D571C);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CC330);
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8018AA24);
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    func_801788B8((s32)a0, (s32)func_801815AC);
}

void func_801819B0(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AB38);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801CC330);
    func_80184674((s32)arg0);
}

    void func_80181A0C(void) {
        s32 p = func_8012E544(0x37C);
        if (p != 0) {
            ((Unkstruct_801202A0 *)p)->unk34.u += 1;
        }
    }

void func_80181A48(void *arg0) {

    s32 stage;

    stage = guess_GetStoryProgress();
    if ((u32)(stage - 0x44C) >= 0x46) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    if (func_801841A0(arg0, &D_8018AB40) == 0) {
        return;
    }
    if (stage == 0x47E) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AB38);
    } else if (stage == 0x488) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018ACB4);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AB38);
    }
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801CC330);
    func_80184674((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)func_80181B80);
}

void func_80181B44(void *a0) {
    D_8018AD74[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void func_80178BF8();

s32 func_80181B80(void *a0)
{
    s32 ptr;
    u16 st;

    ptr = *(s32 *)((s32)a0 + 0x64);
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 2) {
        return 0;
    }

    if (func_8012BD14(ptr) >= 0x4001) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk34.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk34.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


void func_80181BF4(void *arg0)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 state;
    struct {
        u16 f0;
        u16 f1;
        u16 f2;
    } pos;

    state = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    if (state != 1) {
        if (state < 2 && state == 0) {
            pos.f0 = guess_g_PlayerPosX;
            pos.f1 = guess_g_PlayerPosY;
            pos.f2 = guess_g_PlayerPosZ;
            if (func_8012CB64((s32)&pos, -0x380, -0x180, 0x40D, 0x60D) != 0) {
                ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
                func_80178B18((s32)arg0, (s32)&D_8018AB74);
            }
        }
    } else {
        if (((s32 (*)(s32))func_80178970)((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            func_80029514(0x47E);
            func_801819B0(arg0);
        }
    }
}


void func_80181CC4(void *arg0) {

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        break;
    case 1:
        func_80178CBC((s32)arg0, (s32)&D_8018AC14);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            ((void (*)(s32, s32))guess_SetObjectPosAndYaw)((s32)arg0, (s32)&D_8018AB38);
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801CC330);
            func_80184674((s32)arg0);
        }
        break;
    }
}

s32 func_80181D88(void)
{
    if (D_801E6748 != 0 && func_800D0CE0() == 1) {
        return 1;
    }
    return 0;
}


void func_80181DCC(void *arg0)
{

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        break;

    case 1:
        func_80178B18((s32)arg0, (s32)&D_8018ACBC);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        break;

    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            func_8017FB8C();
            guess_UpdateCamera();
            guess_FreeActor(CAST_SIGN(void *, (s32)arg0, 0xD4));
            guess_FreeActor(arg0);
        }
        break;
    }
}

s32 func_80181E78(void) {
    s32 v1 = guess_GetStoryProgress();

    if ((u32)(v1 - 0x460) < 0x32) {
        return 0x89;
    }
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

extern void func_80178BF8();

s32 func_80181EEC(void *a0)
{
    u16 st;

    st = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801842C0)(a0) == 0) {
            return 0;
        }
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u += 1;
        break;
    case 3:
        if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) >= 0x4001) {
            return 0;
        }
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u != 2) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u = 5;
        break;
    case 1:
        if (((s32 (*)(void *))func_801842C0)(a0) == 0) {
            return 0;
        }
        if (((s32 (*)(void))func_80184828)() != st) {
            return 0;
        }
        ((void (*)(s16 *))func_80182018)(((Unkstruct_801202A0 *)a0)->unk64);
        break;
    default:
        return 0;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

    void func_80182018(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_8018469C(a0, &D_8018AD84);
    }

void func_80182048(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_HideObjectModel((u8 *)arg0);
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AD84);
}

void func_8018208C(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AD84);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801CC388);
    func_80184674((s32)arg0);
}


void func_801820E8(void *a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801855C4(1) == 0) {
            return;
        }
        func_801848B8((s32)a0, (s32)D_8019F638, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_801855C4(1);
        if (func_80184988((s32)a0) == 0) {
            return;
        }
        func_801848B8((s32)a0, (s32)&D_8019F644, 1, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        return;
    case 2:
        if (func_80184988((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        break;
    case 3:
        if (func_801855C4(1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_801848B8((s32)a0, (s32)D_8019F638, 1, 0x40);
        return;
    case 4:
        func_801855C4(1);
        if (func_80184988((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_8018469C(a0, &D_8018AD84);
        return;
    case 5:
        (((Unkstruct_801202A0 *)a0)->unk34.u)++;
        func_80178CBC((s32)a0, (s32)&D_8018ADF4);
        break;
    case 6:
        if (func_801789AC((s32)a0) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CC388);
        func_80184674((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        break;
    }
}

void func_80182290(void *a0) {
    D_8018AE9C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801E6814;

void func_801822CC() {
    s32 iVar1;

    iVar1 = func_80184828();
    *(void **)(D_801E6814 + 4) = (void *)D_8018ADA8[iVar1];
}

void func_80182304(void *arg0) {
    ((Unkstruct_801202A0 *)*(s32 *)((s32)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184828() != 1) {
        if (func_801845B4(5, 0, 5, 0x1E) != 0) {
            func_8018208C(arg0);
        } else if (((s32 (*)(s32, s32))func_80184590)(7, 0x15) != 0) {
            func_80182048(arg0);
        }
    }
}


void func_80182384(void *arg0) {

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        func_80178CBC((s32)arg0, (s32)&D_8018AE34);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            ((void (*)(s32, s32))func_8018469C)((s32)arg0, (s32)&D_8018AD84);
        }
        break;
    }
}

void func_80182420(void *arg0) {
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (((s32 (*)(s32, s32))func_80184590)(7, 0x15) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            func_8018469C(arg0, &D_8018AD84);
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        func_80178CBC((s32)arg0, (s32)&D_8018ADBC);
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            guess_HideObjectModel((u8 *)arg0);
            guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018AD84);
        }
        break;
    }
}

void func_8018251C(void *param_1) {

    if (func_801841A0(param_1, &D_8018AD94) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    func_8018469C(param_1, &D_8018AD84);
    ((Unkstruct_801202A0 *)param_1)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)param_1)->unkD4.p = func_801788B8((s32)param_1, (s32)func_80181EEC);
}

#define SHARED_FN func_8018258C
#include "../shared/ov/cls_ad7e8b073a65.h"
#undef SHARED_FN


extern s32  guess_TestGameFlag(s32 a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801825C8(void *arg0) {

    s32 v0;

    if ((guess_TestGameFlag(0xF0) & 0xFF) == 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801DCCD0);
    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk10.w.unk12.u = 0xE00;
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_8018AEB0);
    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_8018AFB0 | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)func_80182774);
    CAST_SIGN(u16, (char *)arg0, 0x2) += 1;
}


void func_80182694(void) {
}

void func_8018269C(void *a0) {
    void *tbl;
    if ((guess_GetGameVarByte(0x40) & 0xFF) == 1) {
        func_800291A0(0x40, 2);
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        tbl = D_8018B00C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)D_8018AFC0 | 0x40000000;
    } else {
        tbl = D_8018B084;
    }
    func_80178CBC((s32)a0, (s32)tbl);
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

#define SHARED_FN func_80182734
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8();

s32 func_80182774_body(void *a0) __asm__("func_80182774");

s32 func_80182774_body(void *a0)
{
    s32 ptr;
    u16 st;

    ptr = *(s32 *)((s32)a0 + 0x64);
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
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_801827E8
#include "../shared/ov/cls_69ce5ed915a4.h"
#undef SHARED_FN

#define SHARED_FN func_80182824
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80182844(void *a0)
{
    Unkstruct_8013B83C blk1;
    Unkstruct_8013B83C blk2;
    Unkstruct_8013B83C out;

    blk1 = D_801E4F60;
    blk2 = D_801E4F68;
    if (*(s16 *)((s32)a0 + 0xFC) == 0) {
        func_8018290C(&blk1, &blk2);
    } else {
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)&out);
        func_8018290C(&blk1, &out);
        func_8018290C(&out, &blk2);
    }
}



/* identical layout to SVECTOR_8016E7C8 (src/shared/engine_types.h) */

void func_8018290C(SVEC_8017EC98_8018290C *p0, SVEC_8017EC98_8018290C *p1) {
    /* conform to the TU's file-scope canon (`extern void func_8012EF70(s32, s32);`)
       and read the GTE flag through a cast at the call — the §138 "use is cast" lane. */

    SVEC_8017EC98_8018290C prev;
    SVEC_8017EC98_8018290C cur;
    SVEC_8017EC98_8018290C lo0;
    SVEC_8017EC98_8018290C lo1;
    SVEC_8017EC98_8018290C sv0;
    SVEC_8017EC98_8018290C sv1;
    SVEC_8017EC98_8018290C sv2;
    SVEC_8017EC98_8018290C sv3;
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
                func_80182BF4(&sv0, &sv1, &sv2, &sv3);
            }
        }
    } while (more);
}







void func_80182BF4(void *a0, void *a1, void *a2, void *a3)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_8018B0B4;
    prim.unk20.v1.unk4 = D_8018B0B8;
    prim.unk20.v1.unk8 = D_8018B0BC;
    prim.unk20.v1.unkC = D_8018B0C0;
    prim.unk30.v0.rgbc = 0x808080;
    prim.attr = 0;
    prim.clut = 0x50;
    func_80016ED4(&prim);
}


extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* Old-style (K&R) definition on purpose: this TU already prototypes
 * `extern void func_80182CDC(void*, void*, s32, s32);` (twice, above), and the
 * asm truncates both a2 and a3 to 16 bits.  A prototyped `s16` definition is a
 * conflicting type (§376/§378); the K&R form's default argument promotions make
 * `s16` compatible with the declared `s32` while still emitting the entry
 * sll/sra sign-extension of a3.  Shape from the banked twin ov_SC03_002:
 * func_8017F068 (§193-A) — params used DIRECTLY, no local copies: any local
 * `base/src/ctr = argN;` copy reorders the four prologue sw/addu pairs. */
void func_80182CDC(a0, a1, a2, a3)
void *a0;
void *a1;
s16 a2;
s16 a3;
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
                rot[1] = a2 + ((rand() & 0x7F00) >> 5);
                rot[2] = 0;
                RotMatrixYXZ(rot, mtx);
                ApplyMatrixSV(mtx, a1, rot);
                ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = *(u16 *)a0 + rot[0];
                ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = *(u16 *)((u8 *)a0 + 2) + rot[1];
                ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = *(u16 *)((u8 *)a0 + 4) + rot[2];
                CAST_WIDTH(s32, ent, 0x10) = rot[0] << 12;
                ((Unkstruct_8011DB30 *)ent)->unk14.val.s = rot[1] << 12;
                CAST_WIDTH(s32, ent, 0x18) = rot[2] << 12;
            }
            i = i + 1;
        } while (i < a3);
    }
}

void func_80182E38(void *a0) {
    D_8018B0C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80182E74
#include "../shared/ov/cls_fd8990888820.h"
#undef SHARED_FN




void func_80182F04(s32 *a0)
{
    s32 p;

    p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    if (--CAST_SIGN(s16, (s32)a0, 0x2C) == -1) {
        func_801292C8((u8 *)a0);
        return;
    }
    guess_AddVelocityToPos((S800D22E4 *)a0);
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk24.u = ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk25.u = ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk26 =
        ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk26 - 2;
}




void func_80182F78(s32 arg0)
{
    Rec_80189334 *src;
    u8 *temp;

    src = &D_8018B0CC[arg0];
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

void func_80183018(void *a0) {
    D_8018B180[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183054(void *a0)
{
    s32 *s1 = (s32 *)a0;
    s32 *s0;
    s32 v0;
    s32 v1;

    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)((s32)s0, (s32)&D_8018B174, 0x240, 0x1D0);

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




void func_801830D8(s32 *a0)
{
    s32 p;

    p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    if ((s16)--((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u == -1) {
        func_801292C8((u8 *)a0);
        return;
    }
    *(u16 *)(p + 0x14) += 0x155;
    guess_AddVelocityToPos((S800D22E4 *)a0);
}

void func_80183138(void *a0) {
    D_8018B198[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183174(a0)
s32 a0;
{
    s32 v0;
    s32 v1;
    s32 s0;

    v1 = guess_GetStoryProgress();
    v0 = v1 - 0x460;
    if ((u32)v0 < 0x28 || v1 < 0x3B6) {
        return;
    }

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    if (s0 == 0) {
        return;
    }

    func_8001C810(s0, (s32)&D_8019F630);
    *(s32 *)(s0 + 0x28) = 0xFA00FA;
    *(s32 *)(s0 + 4) |= 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_8018B188 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;
    func_8012AD50((void *)a0);
}


void func_80183228(void *arg0) {
}

void func_80183230(void *a0) {
    D_8018B1D0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* 0x24-stride record at D_801E6658 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_8018326C(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_8018326C *p = &D_801E6658[i];

            p->unk16 = i;
            func_80183588(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}

void func_801832FC(void *arg0)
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

        base = (u8 *)D_801E6658;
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
        u8 *p = (u8 *)D_801E6658 + k * 0x24;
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
                        ((void (*)(void *))func_80183538)(p);
                    }
                }
            }
        }

        func_80183644(p);
    }
}




/* func_80183538 - iterate through 4-entry array, call func_80183588 if any unk1C is non-zero */

void func_80183538(s32 arg0) {

    s32 i = 0;
    Ent_8017D6EC *p = &D_801E6658[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_80183588(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_80183588(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_8018B1A0;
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




/* func_80183644 — build a 4-vertex SVECTOR quad from an 8-u16 source record,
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

void func_80183644(void *arg0)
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
    dx = ((Unkstruct_80183644 *)a0)->unk12.u;
    dy = ((Unkstruct_80183644 *)a0)->unk14.u;
    i = 0;

    prim.unk0.v0.v[0].vz = 3;
    prim.unk20.v0.unk20.v0.rgb0.s = prim.unk20.v0.unk24.v0.rgb1.s = ((Unkstruct_80183644 *)a0)->unk4;
    prim.unk20.v0.unk28.v0.rgb2.s = ((Unkstruct_80183644 *)a0)->unk8;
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

void func_8018375C(void) {
    s32 temp = guess_GetStoryProgress();

    switch (D_801E6804) {
    case 0:
        if ((u32)(temp - 0x85) < 2U) {
            func_800D06CC();
        }
        D_801E6804++;
        break;
    case 1:
        func_8013CB84();
        func_800D06E8();
        break;
    }
}


#include "common.h"

void func_801837E8(s32 a0) {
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
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + v0;
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    goto randtail;
}

case2: {
    s32 p;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(p + 0x12) += CAST_SIGN(u16, a0, 0xFC);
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
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + v0;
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

void func_80183960(void *a0) {
    D_801A1068[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018399C(void *a0) {
    D_801A1088[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801839D8(s32 a0) {

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(v0, 0);
        guess_SetObjectPosAndYaw(a0, (s32)&D_801A1060);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A1070 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC00;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        CAST_SIGN(u16, a0, 2) += 1;
    }
}

void func_80183A64(s32 a0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = D_801A1080[((Unkstruct_801202A0 *)a0)->unk70.s];
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor((void *)a0);
    }
}

void func_80183ABC(void) {
    if (!(guess_GetStoryProgress() < 0x492)) {
        guess_AllocRenderWorkRecord((s32)&D_801A1090);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183AF8(void *a0) {

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A13E0);
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801A1060);
    func_80183ABC();

    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_SpawnActor(0x3BF, 0, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}

void func_80183B90(void *arg0) {
    s32 v0;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801A1164);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801DA908);

    v0 = (s32)&D_801A10E4 | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = v0;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;

    func_801848B8((s32)arg0, (s32)&D_801DAC58, 0x1, 0x60);
    ((void (*)(s32))guess_SnapActorToGround)((s32)arg0);
    guess_UpdateActorModelMatrix((s32)arg0);
}

void func_80183C2C(arg0)
void *arg0;
{
    s32 v0;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801A10B0);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801DA908);

    v0 = (s32)&D_801A10E4 | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = v0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;

    func_801848B8((s32)arg0, (s32)&D_801DAC58, 0, 0x60);
}


#include "common.h"

/* func_80183CB8 — actor state-entry dispatcher (mass lane, head-crack).
 * Declarations copied verbatim from this TU's existing spellings (law 2):
 *   guess_TestGameFlag   -> src line 372  "extern s32 guess_TestGameFlag(s32 a0);"
 *   guess_GetStoryProgress   -> src line 4389 "extern s32 guess_GetStoryProgress(void);"
 *   guess_FreeActorDuringSpawn   -> src line 4496 "extern void guess_FreeActorDuringSpawn(void *a0);"
 *   func_801841A0   -> src line 4500 real definition "s32 func_801841A0(void *a0, void *a1)"
 *   guess_StartActorSequence   -> src line 4422 "extern void guess_StartActorSequence(void);" (cast at call site, §183.1/law 4)
 *   guess_ShowObjectModel   -> src line 4421 "extern void guess_ShowObjectModel(s32);"
 *   guess_SetObjectPosAndYaw   -> src line 4420 "extern void guess_SetObjectPosAndYaw(s32, SVECTOR *);"
 *   guess_HideObjectModel   -> src line 4877 "extern void guess_HideObjectModel(u8 *a0);"
 *   func_80184590   -> src line 4451/4467 "extern void func_80184590(s32, s32);" (cast at call site,
 *                       same pattern as this TU's func_80183F9C/func_80183FDC neighbours)
 *   func_801788B8   -> src line 2514 "extern s32 func_801788B8(s32 arg0, s32 arg1);"
 *   D_801A10B0      -> src line 4427 "extern s32 D_801A10B0;" (block-scoped, T51/§103 style)
 * D_801A10C0, D_801A10D4, D_801DA3C0 have no prior TU spelling; typed s32 by address-only use.
 */

extern s32  guess_TestGameFlag(s32 a0);

void func_80183CB8(void *a0) {

    s32 s1;

    if ((guess_TestGameFlag(0xF0) & 0xFF) != 0 ||
        (u32)(guess_GetStoryProgress() - 0x85) < 2) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (func_801841A0(a0, &D_801A10C0) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    s1 = (s32)&D_801A10D4 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;

    if (((s32 (*)(s32, s32))func_80184590)(9, 0x12) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801DA3C0);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801A10B0);
        ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801A10B0);
        ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    }

    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)func_80183F28);
}

void func_80183DF0(void *a0) {
    D_801A116C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183E2C(s32 a0)
{
    s32 s0;

    s0 = (u8)guess_GetGameVarByte(0xDC);
    guess_SetGameFlag(0xDE, 1);
    if (s0 == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_018_80183DF0.unkE4 = (s32)&D_801A0DBC;
    } else {
        if (s0 & 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_018_80183DF0.unkE4 = (s32)&D_801A0E38;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_018_80183DF0.unkE4 = (s32)&D_801A0ED8;
        }
    }
    s0 = s0 + 1;
    if ((s0 & 0xFF) == 0) {
        s0 = 2;
    }
    func_800291A0(0xDC, s0 & 0xFF);
}

void func_80183EC8(void *arg0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801A10B0);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801DAC10);
    ((void (*)(s32 *, s32))func_80178CBC)((s32 *)arg0, (s32)&D_801A1104);
}

extern void func_80178BF8();

s32 func_80183F28_body(void *a0) __asm__("func_80183F28");

s32 func_80183F28_body(void *a0)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 2) {
        return 0;
    }

    if (func_8012BD14((s32)a0) >= 0x4000) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}



/* func_80183F9C — guarded dispatch: ask ((s32 (*)(s32, s32))func_80184590)(9, 0x12); if it answers
 * NON-zero, run func_80183B90 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80183F9C(void *arg0) {
    if (((s32 (*)(s32, s32))func_80184590)(9, 0x12) != 0) {
        func_80183B90(arg0);
    }
}



/* func_80183FDC — guarded dispatch: ask ((s32 (*)(s32, s32))func_80184590)(9, 0x12); if it answers
 * zero, run func_80183C2C on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80183FDC(void *arg0) {
    if (((s32 (*)(s32, s32))func_80184590)(9, 0x12) == 0) {
        func_80183C2C(arg0);
    }
}

void func_8018401C(void *a0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801DA3C0);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801A10B0);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A10D4 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    }
}

void func_801840A0(void *a0)
{

    if (func_80184988(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801DA3C0);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801A10B0);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A10D4 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    }
}


void func_80184118(void *a0) {

    if (func_80184988(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801A10B0);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A10D4 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    }
}



#define SHARED_FN func_80184180
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN


#define SHARED_FN func_80184190
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_801841A0(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801E00B4;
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

#define SHARED_FN func_8018423C
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80184268
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_80184294
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_801842C0 — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_801842C0(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_801842C0() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_801842C0'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_801842C0") label.  The C-level name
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
 * ORACLE: .venv/bin/python tools/match_one.py func_801842C0 \
 *           --c scratch:s7/ov_SC04_018/func_801842C0.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_801842C0");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_80184344 — 76 instructions */

s32 func_80184344(s32 a0) {
    extern s32 aD_801E66F8[] __asm__("D_801E66F8"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801E66F8;
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801E01C8[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801E66F8 = 0;
        return 0;
    }

    t = func_801844E8(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801E01FC[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801E01FC[idx] - 1;
    }

    aD_801E66F8[0] = 1;
    return D_801E00C8[idx][s0];
}

void func_80184474(void *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_018_80182290.unkE0 = func_80184344((s32)a0);
    func_801844A8((s32)a0);
}







#define SHARED_FN func_801844A8
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_801844E8
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_80184510(void *a0) {
    D_801E022C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018454C(s32 arg0) {
}



void func_80184554(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}







#define SHARED_FN func_80184590
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_801845B4
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_8018460C(void *a0, s32 a1)
{
    Vec4s_8018460C loc_10;
    Vec4s_8018460C loc_18;
    Vec4s_8018460C loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_80184674(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801E0234 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_80184694
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_8018469C
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_801846E4(void) {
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

s32 func_80184740(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_801847B4(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80184828(void) {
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

#define SHARED_FN func_80184884
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_801848B8(s32 a0, s32 a1, s32 a2, s32 a3) {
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




/* func_80184988 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80184988(s32 a0);
 */

s32 func_80184988(s32 a0) {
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

s32 func_80184B50(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_80184B98(void *a0) {
    D_801E024C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184BD4(void) {
}

void func_80184BDC(void) {
}

void func_80184BE4(void *arg0) {
}

void func_80184BEC(s32 arg0) {
}

void func_80184BF4(void *arg0) {
}

void func_80184BFC(void *a0) {

    guess_ZeroMemory(&D_801E67F0, 0x14);
    D_801E66FC = 0;
    guess_FreeActorDuringSpawn(a0);
}


void func_80184C40(void) {
}


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184C48(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801D2DB8);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, result, 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801E0244);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_80184CD0(s32 a0) {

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
                    func_8018535C(a0);
                } else {
                    func_801852E8(a0);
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
                    func_801853BC(a0);
                } else {
                    func_80185280(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_801852E8(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80185280(a0);
        }
        break;
    }

    D_801E0524[CAST_SIGN(u16, a0, 0x2)](a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184EA8(s32 a0) {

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
    p = &D_801E0294[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801E0254[*p][0]);
        CAST_WIDTH(s32, v0, 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801E0254[*p][0]);
        break;
    }

    func_8001C97C(D_801E0254[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801E026C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801E0288;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_80184EA8, a0, 0xEC) = D_801E027C;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_80185280(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_80185650;
}

void func_80185048(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_80185754(a0);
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

void func_801850C4(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80184B50(a0) == 2) {
        func_801852E8(a0);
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
        func_801852E8(s0);
    }

    ((void (*)(s32))func_801858D0)(s0);
}

    void func_80185190(void) {
        KR_AS(void, func_801858D0)();
    }

void func_801851B0(s32 a0) {
    if (func_80184B50(a0) == 2) {
        func_80185280(a0);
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
        func_80185280(a0);
    } else {
        ((void (*)(s32))func_801858D0)(a0);
    }
}

void func_80185280(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801E0258[D_801E0294[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801858D0)();
}

void func_801852E8(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801E0294[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801E0254[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((s32 (*)(void))func_801858D0)();
}


void func_8018535C(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801E0254[D_801E0294[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_801853BC(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801E0254[D_801E0294[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((s32 (*)(void))func_801858D0)();
}





void func_8018543C(s32 a0, s32 a1)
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

void func_80185494(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80185A10(a0, 0x3C);
    }
}

#define SHARED_FN func_801854F4
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_8018553C(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80185A10(a0, 0x3C);
    }
}

#define SHARED_FN func_8018558C
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_801855C4(s32 a0) {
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

void *func_80185650(void *a0) {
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
    if (func_801856F4(a0) == 0) {
        return 0;
    }
    if (func_80185C8C(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_801856F4
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN
