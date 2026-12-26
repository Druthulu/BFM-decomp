#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_002.h"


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
extern void func_80147364(u16, s32);
extern void func_80013F3C(s32 a0);
extern void func_80147364(u16 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013328(s32 a0, s32 a1);
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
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
    Prim_SC04_002_8017BEBC *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017BEBC_14 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_26 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017BEBC_14 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC04_002_8017BEBC *)part->unk10.v0.prim;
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

void func_8017CD9C(void *a0) {

    guess_StartPadVibration(&D_8018BE1C);
    D_8018BE74[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_8017CDF4__5508e978.h"

void func_8017CE3C(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 a3;

    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    v0 = (CAST_SIGN(u16, s0, 0xF4) + 0x800) & 0xFFF;
    *(s16 *)(v1 + 0x12) = v0;
    ((Unkstruct_80126B58 *)s0)->unk244.u = v0;
    guess_SetAnimScript((s32 *)s0, (s32)&D_8018BE24);
    ((Unkstruct_80126B58 *)s0)->unk234.val = 0;
    guess_SetTexAnim(s0, 0x1C);

    v0 = ((Unkstruct_80126B58 *)s0)->unkF2.s << 4;
    a3 = *(s32 *)((s32)&D_8018BDDC + v0);
    func_80146DE8((s32 *)s0, 0, 0, a3);

    v0 = ((Unkstruct_80126B58 *)s0)->unkF2.s << 4;
    guess_SetVertSpeed((s32 *)s0, (s32)*(void **)((s32)&D_8018BDE0 + v0));

    func_80149020((s32 *)s0);
    guess_SetWaitTimer_2((s32 *)s0, 0x96);
    guess_NextStep((void *)s0);
}


#include "common.h"

/* Callee externs — spellings copied from src/ov_SC04_002/ov_SC04_002_jr_8017BEBC.c
 * (law 2). func_8017D098 is DEFINED later in that same TU as `void func_8017D098(void)`
 * (a trivial wrapper around func_80151664()); our call site sets $a0 before the jal but
 * the real body ignores it, so we declare it unprototyped (K&R style) to accept the
 * dead argument without a conflicting-prototype error against the later definition. */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* 16-byte-stride table at D_8018BDE4, indexed by the actor's 0xF2 animation/state id
 * (signed s16); only the table row's first word (offset 0) is read. */

void func_8017CEF4(s32 a0) {
    s32 s0;
    s16 s1;
    s32 ret;

    s0 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_80149020((s32 *)a0);

    s1 = *(s16 *)(s0 + 0x12);
    *(s16 *)(s0 + 0x12) = ((Unkstruct_80126B58 *)a0)->unk244.u;
    guess_SetVelocityFromMoveVector(a0);

    guess_ApplyVelocity((s32 *)a0);
    guess_AddVertSpeed(a0, D_8018BDE4[((Unkstruct_80126B58 *)a0)->unkF2.s].next);
    guess_ApplyVertSpeed(a0);

    *(s16 *)(s0 + 0x12) = s1;

    if (((Unkstruct_80126B58 *)a0)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)a0)->unk34 >= 0) {
            if ((((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) != 0) {
                ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
                ((Unkstruct_80126B58 *)a0)->unk234.val = ((Unkstruct_80126B58 *)a0)->unk234.val + 1;
            }
        }
    }

    ret = func_801535F4((void *)a0);

    if (ret == 1) {
        goto L_case1;
    }
    if (ret < 2) {
        goto L_default;
    }
    if (ret == 2) {
        goto L_case2;
    }
    goto L_default;

L_case1:
    func_8017D098(a0);
    func_80159B3C((void *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
    return;

L_case2:
    func_8017D098(a0);
    func_8015BF48((s32 *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
    return;

L_default:
    if (guess_TickWaitTimer_2(a0) == 0) {
        return;
    }
    func_8017D098(a0);
    func_80159B3C((void *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
}

#include "../shared/ov/func_8017D098__d560c2de.h"



/* func_8017D0B8 — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801C0D78..D_801C0DA0 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017D0B8(Unkstruct_801202A0 *param_1, s32 param_2)
{

    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_8017D0B8 vec;                              /* sp+0x10 */
    MTX_L_8017D0B8 mtx;                              /* sp+0x18 */
    s32 obj = param_1->unkCC.val;
    s32 prim = param_1->unk20.val;
    s32 mode;
    s32 val;
    s32 hi;
    s32 code;
    s32 t;

    if ((s16)param_2 != 0) {
        mode = 0x40000000;
        val = 0x1000;
    } else {
        mode = 0x50000000;
        val = 0x1333;
    }
    code = *(s32 *)(prim + 4) & 0xCFFFFFFF;
    hi = 0x40000000;
    *(s32 *)(prim + 4) = code | (mode | hi);

    if (*(u16 *)(param_1->unkCC.val) != 0) {
        *(s16 *)(obj + 0x1A) = val;
        *(s16 *)(obj + 0x18) = val;
    }

    t = param_1->unkFC.u + 0x80;
    param_1->unkFC.u = t;
    vec.vx = t;
    t = param_1->unkFE.u + 0x100;
    param_1->unkFE.u = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);

    D_801C0D98 = vec.vx;
    D_801C0D88 = vec.vx;
    D_801C0D78 = vec.vx;
    D_801C0D9C = vec.vy;
    D_801C0D8C = vec.vy;
    D_801C0D7C = vec.vy;
    D_801C0DA0 = vec.vz;
    D_801C0D90 = vec.vz;
    D_801C0D80 = vec.vz;
}



/* func_8017D1E8 — ov_SC02_027_jr_8017AE2C (227 ins).  MATCH (match_one, 227/227).
 *
 * RETRY-WAVE RE-VERIFICATION (§136b — the ledgered DIFF describes an OBSOLETE draft).
 * The s8 gate ran 14:53; THIS file was written 15:22, 28 min AFTER it.  The gate never saw it.
 * Four independent checks on the file as it stands:
 *   1. match_one              -> MATCH (227 ins)
 *   2. rtu_match (whole TU)   -> MATCH (227 ins); CC1 clean, the only warning is the TU's
 *                                pre-existing `memcpy' builtin one at TU:1530 (baseline too)
 *   3. FULL RELOCATION RESOLVE (the byte-gate's view, which match_one's mask cannot see):
 *      every R_MIPS_26 / HI16 / LO16 resolved from the D_<addr>/func_<addr> symbol values and
 *      compared word-for-word against the target .s -> 0/227 diffs.  Every jal target, every
 *      %hi/%lo symbol AND addend is right.
 *   4. COLLATERAL: TU compiled with and without the splice; all 53 other functions emit
 *      IDENTICAL words.  The only deltas are .text-relative `j' addends, every one shifted by
 *      exactly 0x38C == this function's size, which the linker resolves identically.
 * No codegen work was needed; the previous agent's tbl/tbl2 split + load-before-store lever
 * (documented below) had already closed it.
 *
 * Declarations reconciled against the WHOLE TU (grepped in one pass, D2):
 *   guess_GetGameVarByte  TU:59/3422   extern s32 guess_GetGameVarByte(s32 arg);     -> `& 0xFF` at the call
 *   func_8001C810  TU:1548      extern void func_8001C810(s32 a0, s32 a1);
 *   func_8001CD50  TU:1564/3518 extern void func_8001CD50(s32, s32);
 *   guess_BuildCircle12Points  TU:1565/3519 extern void guess_BuildCircle12Points(void *, unsigned short);
 *   func_8001D074  TU:124/129/3517 declared VOID -> s32 return taken through a cast (idiom 9)
 *   guess_StartActorSequence  TU:3730      extern void guess_StartActorSequence(s32 a0, void *a1);
 *   D_801152BA     TU:3657      extern u16 D_801152BA;   (the SIGNED uses need an (s16) cast:
 *                               combine folds (s16)(u16 mem) back to a plain `lh`)
 *   D_80115214     TU:3432/3658 extern s16 D_80115214;
 *   D_801C0D78     TU:3333      extern s32 D_801C0D78;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_8018BEA8 / D_8018BEE4 / D_801B1C8C / every D_801D9E9x-ECx / D_801C0E28 appear nowhere
 * in the TU or engine_core.h (only D_801C0D78..EB8 and D_801D9F00..F06 are declared there).
 * D_801B1CB4 is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_801B1CB4[];`) is itself block-scope inside func_8017C738,
 * so neither is a file-scope decl the other can collide with.
 *
 * THE 0x6C-BYTE TABLE COPY.  9 x 12-byte records = 108 bytes at alignment 2, so
 * gcc-2.7.2's mips.c:expand_block_move takes the align < UNITS_PER_WORD path and emits the
 * runtime `or / andi 3 / beq` alignment probe, an unaligned lwl/lwr loop, an aligned lw/sw
 * loop, and an unaligned 12-byte tail.  The join label after the two loops resets cse, which
 * is why the target RE-COMPUTES 108*D_801152BA for the *(a0+0xD8) store.
 *
 * WHAT CLOSED THE LAST 7 (sched.md §1.7 / §S2 — THE BIRTHING BOOST).  Two independent levers,
 * both required; neither is statement-order:
 *
 *  1. `idx = (s16)D_801152BA;` must be read BEFORE the `*(s16*)(s1+0x10) = 0x400` store.
 *     Store-then-load is a true dependence (both MEMs non-struct: the store's address varies,
 *     the load's is constant, so true_dependence's MEM_IN_STRUCT_P escape does not apply) and
 *     it pins `sh 0x10(s1)` ABOVE the `lh`.  Load-first makes it an ANTI dep, whose cost is
 *     still +1 in 2.7.2 (insn_cost is dep-kind-blind, sched.md [A23]), lifting pri(sh) to 2 so
 *     the store is picked first by the backward scheduler and lands LAST, at index 93.
 *
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801C0E28
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_801B1CB4` to 88 (this was the entire 7-insn
 *     residual: 86..92 rotated).  Splitting the two uses makes each pseudo single-set, the
 *     boost raises `la $a0` to its consumer's priority so it sinks to 91, and `la $a2` — whose
 *     pseudo IS genuinely multi-set (expand_block_move increments it in both copy loops, so it
 *     can never be boosted) — falls to the front at 86, exactly as the target has it.
 *     Verified invariant: with a shared `tbl`, ALL 8 legal orderings of the 4 head statements
 *     x 2 store forms (INDIRECT_REF and ARRAY_REF) give the SAME wrong order — proof the
 *     residual was priority/boost-driven, not LUID/statement-order-driven.
 */

void func_8017D1E8(s32 a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    /* 9 x 12-byte records = 0x6C bytes, alignment 2 */
    extern Blk027_8017D1E8 D_801B1CB4;

    u8 *v1;
    s32 s1;
    u8 *p;
    s32 t;
    s16 i;
    Blk027_8017D1E8 *dst;
    Blk027_8017D1E8 *tbl2;
    s32 idx;
    Blk027_8017D1E8 *tbl;
    s32 u;
    s32 w;

    v1 = CAST_SIGN(u8 *, a0, 0xDC);
    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)D_8018BEA8) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B1C8C);
        guess_StartActorSequence(a0, (void *)&D_8018BEE4[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801C0D78;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801C0DA8;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801C0DAA = 0x80;
    *p = 0x80;
    D_801C0DA9 = 0xE0;
    D_801C0DAD = 0;
    D_801C0DAC = 0;
    D_801C0DAE = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801C0E28;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801C0DA6 = 0xFF;
    D_801C0DB4 = 0xFF;
    D_801C0D96 = 0xFF;
    D_801C0D94 = 0xFF;
    D_801C0D86 = 0xFF;
    D_801C0D84 = 0xFF;
    D_801C0DA5 = 0x80;
    D_801C0D95 = 0x80;
    D_801C0D85 = 0x80;

    *dst = D_801B1CB4;

    i = 5;
    tbl2 = D_801C0E28;
    ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)&tbl2[(s16)D_801152BA];

    while (i < 0x28) {
        if ((guess_GetGameVarByte(i + 0x3B) & 0xFF) != 0) {
            break;
        }
        i++;
    }
    if (i != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    }

    w = D_801152BA + 1;
    u = CAST_SIGN(u16, a0, 0x2) + 1;
    D_80115214 = 0;
    D_801152BA = w;
    ((Unkstruct_801202A0 *)a0)->unk2.s = u;
}



/* Declarations copied VERBATIM from the TU (ov_SC02_027_jr_8017AE2C.c):
 *   guess_GetGameVarByte  TU:59
 *   currentLocationId TU:349
 *   D_80126B5C     TU:361  (scalar u8 -> pass (s32)&D_80126B5C)
 *   guess_g_ObjectTable     TU:385
 *   func_80013328  TU:520
 *   guess_g_FrameCounter     TU:615
 *   rand           TU:957/1092/3543
 *   guess_g_PlayerPosY     TU:1793/2740/3068
 *   func_801746A4  TU:2397
 *   func_80178B18  TU:2539/3653
 *   func_8017D0B8  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / D_8018BEDC / D_8018BF40 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */
extern s32 func_80013328(s32 a0, s32 a1);

void func_8017D574(s32 a0) {

    extern u8 D_80126B5C;
    extern s16 D_80115214;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 s0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 found;
    s32 lvl;
    s16 i;
    s16 j;
    s32 rand_val;

    if ((guess_g_FrameCounter & 0xF) == 0) {
        u8 *p;
        u8 *end;
        for (p = guess_g_ObjectTable, end = p + 0x6480; p < end; p += 0x10C) {
            if (*(u16 *)p == 0x128) {
                found = ((s32)p == a0);
                break;
            }
        }
        lvl = func_80013328(a0 + 4, (s32)&D_80126B5C);
        if (lvl < 0x800) {
            lvl = 0x44 - ((lvl >> 5) & 0x38);
        } else {
            lvl = 4;
        }
        if (found != 0 || D_80115214 < lvl) {
            D_80115214 = lvl;
        }
    }

    *(u16 *)(s0 + 0x12) += 0x20;
    rand_val = rand();
    func_8017D0B8(a0, rand_val & 0xF);

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_8018BEDC[i]) {
                func_801746A4();
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return;
    }

    j = 5;
    do {
        if ((guess_GetGameVarByte(j + 0x3B) & 0xFF) != 0) {
            break;
        }
        j++;
    } while (j < 0x28);

    if (j != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    } else if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2A40) {
        if (currentLocationId == 0x3028) {
            if ((u16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY + 4) < 4) {
                CAST_SIGN(u16, a0, 0x106) += 1;
            }
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 < 2) {
                return;
            }
        }
        func_80178B18(a0, (s32)D_8018BF40);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801C0FEC/108/10C, with $s0 = D_801C0FEC - 0x14. */

void func_8017D7EC(s32 a0) {

    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801C0DE8;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801C0DE9 = 0xFF;
    D_801C0DEA = 0xFF;
    *p = 0xFF;
    D_801C0DEE = 8;
    D_801C0DEC = 8;
    D_801C0DED = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801C0FEC[0] = sp[0];
    D_801C0FEC[1] = sp[1];
    D_801C0FEC[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801C0FEC[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801C0FEC[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017D934(s32 a0) {
    extern Rec_8017C738_8017D934 D_801B1CB4[];

    Rec_8017C738_8017D934 *q = D_801B1CB4;
    Rec_8017C738_8017D934 *p = *(Rec_8017C738_8017D934 **)(a0 + 0xD8);
    u8 *v1 = *(u8 **)(a0 + 0xDC);
    s32 s1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 s4 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 val;
    s32 t;
    s16 i;

    if (v1[1] != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = func_80128CFC(*(u16 *)(v1 + 2));
        }
    }

    val = *(u16 *)(s1 + 0x1A) + 0x80;
    *(s16 *)(s1 + 0x1A) = val;
    *(s16 *)(s1 + 0x18) = val;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t != -1) {
        func_8017D0B8(a0, 0);
        for (i = 0; i < 9; ) {
            p->f0 += (s16)q->f0 >> 1;
            if (i != 0) {
                p->f2 += (q->f2 + 0x30) >> 1;
                p->f4 += (s16)q->f4 >> 1;
                p->f6 += 0x40;
                p->f8 += 0x80;
                p->fA += 0x100;
            }
            i++;
            q++;
            p++;
        }
    } else {
        *(s16 *)s4 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}

void func_8017DAB4(void *a0) {
    D_8018BF90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017DAF0
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

#include "../shared/ov/func_8017DB3C__13ba51a7.h"

#define SHARED_FN func_8017DC30
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_800D23D0(void *a0);

void func_8017DCB0(s32 a0) {
    s32 v0;
    s32 *s0_ptr;
    u16 sp[8];

    s0_ptr = CAST_SIGN(s32 *, a0, 0xDC);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }

    guess_InitModelObject(v0, s0_ptr[1]);
    guess_StartActorSequence(a0, (void *)s0_ptr[2]);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk58.s = 0;

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    func_800D20C0(&sp[0], &sp[4], 0);
    func_800D23D0(&sp[4]);

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = sp[5] + 0x800;
    CAST_SIGN(u16, a0, 0x2) += 1;
}

void func_8017DD64(s32 a0) {
    s32 ptr1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 ptr2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    s16 val = ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u - 0xC0;

    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk18.s = val;

    if (val < 0) {
        ((Unkstruct_800B5BD8 *)ptr1)->head.unk0.s = 0;
        func_80178B18(a0, *(s32 *)(ptr2 + 0xC));
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}

#define SHARED_FN func_8017DDD0
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE5C
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




#include "../shared/ov/func_8017DE7C__39e2aa28.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017DED0
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_8017DF0C
#include "../shared/ov/cls_3376612f0ee4.h"
#undef SHARED_FN

#define SHARED_FN func_8017DF48
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017DF98__2161be24.h"



/* Entity record touched by func_8017DFF4 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017DFF4__be5c9e9c.h"




/* func_8017E078 — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017E078__cffa370f.h"

#include "../shared/ov/func_8017E1E0__3e882029.h"




/* func_8017E22C — 4-point primitive sweep driven by the 44-byte curve table
 * D_8018BFBC.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017E22C(Unkstruct_8011D030 *param_1)
{

    SVec8_8017C218_8017E22C rot;
    s32   pad0[2];
    Prim_8017C218_8017E22C  prim;
    s32   pad1[1];
    Mtx_8017C218_8017E22C   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = param_1->unk34.val;
    rot.vx = rot.vy = rot.vz = param_1->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)param_1->unk10.i.hi.u >> 5) + 0x20;
    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b =
    prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[2].g = prim.unk20.v2.unk0.v1.unk0[2].b =
    prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].g = prim.unk20.v2.unk0.v1.unk0[3].b = c;
    if (guess_g_FrameCounter & 1) {
        prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].r >> 1;
    }

    prim.flags.s = 0x50000000;
    rot.vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    rot.vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - 8;
    rot.vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    func_80017E68(&rot, &mtx);

    p = D_8018BFBC;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[0].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 10);

    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b = 0;
    p = D_8018BFBC;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz << 1;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 0x14);

    if (param_1->unk24.w.unk2A.s != 0) {
        p = D_8018BFBC;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = param_1->unk24.w.unk2A.u;
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}

#define SHARED_FN func_8017E538
#include "../shared/ov/cls_c7f8195105aa.h"
#undef SHARED_FN

#define SHARED_FN func_8017E574
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_8017E5B4 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017E22C)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017E22C's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017E5B4__95731af8.h"



/* func_8017E624 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017E624__7be52f07.h"



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017E6B0__fa05c1fd.h"

#include "../shared/ov/func_8017E784__03254837.h"

#define SHARED_FN func_8017E7D8
#include "../shared/ov/cls_50139c94f019.h"
#undef SHARED_FN



/* func_8017E814 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

#include "../shared/ov/func_8017E814__2a69b708.h"

#include "../shared/ov/func_8017E8C8__72cefe48.h"




#include "../shared/ov/func_8017E924__04c544e8.h"

void func_8017EA94(void *a0) {

    guess_StartPadVibration(&D_8018C018);
    D_8018C03C[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

void func_8017EAEC(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8017EB34(a0);
    guess_NextStep((void *)a0);
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017EB34(s32 a0)
{
    s32 s0 = a0;
    s32 a2, a3;

    func_80149020((s32 *)s0);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s0);
    guess_SetAnimScript((s32 *)s0, (s32)&D_8018C020);
    ((Unkstruct_80126B58 *)s0)->unkDE.s = 0x5A;
    guess_PlaySoundUnlessSkipped(0x7EB);

    a2 = 0;
    a3 = 0;
    ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x3F, (void *)s0, a2, a3, 0, 0, 0);
    func_80172630((u8 *)s0);
    guess_NextStep((void *)s0);
}

void func_8017EBBC(s32 param_1)
{
    u8 cnt;

    func_80149020((s32 *)param_1);
    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017EC20(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

#define SHARED_FN func_8017EC20
#include "../shared/ov/cls_1bdf698eb0a9.h"
#undef SHARED_FN

void func_8017EC70(void *a0) {
    D_8018C074[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);

void func_8017ECAC(s32 a0) {
    s32 a1;
    s32 pad[12];

    a1 = func_800D21C4(a0, (s32)&D_8018C048, 0x2B);
    ((Unkstruct_80126B58 *)a0)->unk20.val = a1;

    if (a1 != 0) {
        *(s16 *)(a1 + 0x28) = 0x224;
        *(s16 *)(a1 + 0x2A) = 0x1A8;
        *(s16 *)(a1 + 0x1A) = 0x3000;
        *(s16 *)(a1 + 0x18) = 0x3000;
        *(s16 *)(a1 + 0x14) = -0x400;

        *(s32 *)(a1 + 0x04) |= 0x48000000;
        *(u16 *)(a1 + 0x2C) = 0xC080;

        func_8017F104((s32 *)a0);
        func_8017F120((s32 *)a0);

        ((Unkstruct_80126B58 *)a0)->unk2C.val = 0;
        ((Unkstruct_80126B58 *)a0)->unk30 = 0;

        guess_SetWaitTimer_2((s32 *)a0, 0x5A);

        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017ED68(s32 param_1) {

    s32 iVar1;
    s32 iVar3;
    void *puVar2;

    iVar3 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    func_8017F120((s32 *)param_1);
    if (((Unkstruct_80126B58 *)param_1)->unk30 == 0) {
        puVar2 = D_8018C084[((Unkstruct_80126B58 *)param_1)->unk2C.val];
        if (D_8018C084[((Unkstruct_80126B58 *)param_1)->unk2C.val] == 0) {
            ((Unkstruct_80126B58 *)param_1)->unk30 = 0x20;
            ((Unkstruct_80126B58 *)param_1)->unk2C.val = 0;
            puVar2 = D_8018C084[0];
        }
        guess_AllocRenderWorkRecord((s32)puVar2);
        ((Unkstruct_80126B58 *)param_1)->unk2C.val = ((Unkstruct_80126B58 *)param_1)->unk2C.val + 1;
    } else {
        s32 iVar0 = ((Unkstruct_80126B58 *)param_1)->unk30 - 1;
        ((Unkstruct_80126B58 *)param_1)->unk30 = iVar0;
        if ((iVar0 == 0) && (((Unkstruct_80126B58 *)param_1)->unk1C != 0)) {
            guess_PlaySoundUnlessSkipped(0x7EC);
        }
    }
    if (((Unkstruct_80126B58 *)param_1)->unk1C == 1) {
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 1);
        func_8017F72C(D_8018C06C);
        guess_PlaySoundUnlessSkipped(0x7F4);
        CAST_WIDTH(u32, iVar3, 4) = CAST_WIDTH(u32, iVar3, 4) | 0x80000000;
    }
    iVar1 = guess_TickWaitTimer_2(param_1);
    if ((iVar1 != 0) && (iVar1 = func_8017F73C((void *)D_8018C06C), iVar1 != 0)) {
        ((void (*)(s32))func_8014ABF0)(0x40);
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


#define SHARED_FN func_8017F104
#include "../shared/ov/cls_8db295f44749.h"
#undef SHARED_FN

#define SHARED_FN func_8017F120
#include "../shared/ov/cls_269c4441a0c2.h"
#undef SHARED_FN

void func_8017F160(void *a0) {
    D_8018C0AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* Host TU (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c) already has these three via
 * ../shared/engine_core.h -> engine_types.h as SVECTOR (:997), MATRIX (:1168) and
 * Vec32 (:1098) -- byte-identical layouts. Renamed here only because match_one
 * compiles standalone with -Iinclude (engine_core.h is not on that path); on bank,
 * drop these three typedefs and use the TU's own names. */
   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

/* ov_SC02_041 func_8017F19C -- 181 ins, zero-crack family exemplar (reach x4:
 * ov_SC04_002:8017f19c, ov_SC04_004:8017f65c, ov_SC04_011:8017f340).
 *
 * Spawn-a-particle-burst routine:
 *   obj = actor->0x34; p = alloc(); actor->0x20 = p;
 *   if (p) { init p, force its "hidden" bit, copy the actor position into it,
 *            scale it from a table, jitter a rotation SVECTOR + a velocity
 *            Vec32 with rand(), RotMatrix + ApplyMatrix into the actor's
 *            velocity, then 9 more rand() shorts at actor+0x38 }
 *   else   { guess_FreeSmallObject(actor) }
 *
 * Frame (0x60): sp+0x10 s16 buf[4]   (guess_CopyVec3HighHalves/func_80015954 position temp)
 *               sp+0x18 SVECTOR rot  (8 bytes, align 2)
 *               sp+0x20 MATRIX  m    (0x20 bytes)
 *               sp+0x40 Vec32   vel  (16 bytes, align 4)
 *               sp+0x50..0x5F saved s0/s1/s2/ra
 * -> declaration order IS frame order (gcc-2.7.2 MIPS frame grows upward).
 */

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017F19C(s32 param_1) {

    s16 buf[4];
    SV_8017D7C0_8017F19C rot;
    MTX_8017D7C0_8017F19C m;
    V32_8017D7C0_8017F19C vel;
    s32 obj;
    s32 p;
    s16 *q;
    s32 i;
    u16 sc;

    obj = ((Unkstruct_80126B58 *)param_1)->unk34;
    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = p;

    if (p != 0) {
        func_8001CF00(p);
        *(s32 *)(p + 0x4) |= 0x80000000;
        guess_CopyVec3HighHalves(obj + 4, (s32 *)buf);
        func_80015954((s32)buf, param_1 + 4);

        sc = D_8018C0F8[((Unkstruct_80126B58 *)param_1)->unk30];
        *(u16 *)(p + 0x18) = *(u16 *)(p + 0x1a) = *(u16 *)(p + 0x1c) = sc;

        vel = D_8018C0E8;
        rot = D_8018C0B8[((Unkstruct_80126B58 *)param_1)->unk2C.val];

        if (((Unkstruct_80126B58 *)param_1)->unk30 != 0) {
            /* LEVER: the compound `+=` is load-bearing. Spelled out as
             * `rot.vx = rot.vx - 0x200 + ((rand() & 0x3f) << 4);` gcc-2.7.2 folds
             * the -0x200 onto the JITTER term (addiu $v0 after the sll) instead of
             * onto the loaded field (addiu $v1 after the lhu) -- 9 mismatched ins.
             * `a += jitter - 0x200` keeps `a` the accumulator and emits the target's
             * lhu / sll / addiu $v1,-0x200 / addu $v1,$v0. See notes at the bottom. */
            rot.vx += ((rand() & 0x3f) << 4) - 0x200;
            rot.vy += ((rand() & 0x3f) << 4) - 0x200;
            rot.vz += ((rand() & 0x3f) << 4) - 0x200;
            vel.a = ((rand() & 0x1f) - 0x10) << 16;
            vel.b = ((rand() & 0x1f) - 0x10) << 16;
            vel.c = ((rand() & 0x1f) - 0x10) << 16;
        }

        RotMatrixZYX((s32)&rot, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&vel);

        ((Unkstruct_80126B58 *)param_1)->unk10.val = vel.a;
        ((Unkstruct_80126B58 *)param_1)->unk14 = vel.b;
        ((Unkstruct_80126B58 *)param_1)->unk18.val = vel.c;

        q = (s16 *)(param_1 + 0x38);
        i = 0;
        *(s32 *)(param_1 + 0x4c) = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk50 = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk54 = ((rand() & 0x1f) - 0x10) * 11;

        do {
            i++;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
        } while (i < 3);

        guess_SetWaitTimer_2((s32 *)param_1, 2);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


#include "common.h"

void func_8017F470(s32 param_1) {
    func_8017F534(param_1);
    func_8017F6B8(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((Unkstruct_80126B58 *)param_1)->unk10.val >>= 2;
        ((Unkstruct_80126B58 *)param_1)->unk14 >>= 2;
        ((Unkstruct_80126B58 *)param_1)->unk18.val >>= 2;
        guess_SetWaitTimer_2((s32 *)param_1, 0x40);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    }
}

void func_8017F4EC(s32 param_1) {
    func_8017F534(param_1);
    func_8017F6B8(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

void func_8017F534(s32 arg0) {
    func_8017F55C(arg0, D_8018C054);
}


 /* 0x20 bytes, align 4 */

extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017F55C(s32 a0, s32 a1)
{
    s32 p;
    MTX_8017F55C mtx;
    s16 buf[4];

    p = ((Unkstruct_8017F55C *)a0)->unk20.val;
    *(s32 *)(a1 + 0x1c) = 0x50000000;

    func_80017DC4((void *)(p + 0x18), &mtx);
    func_80017DF8((void *)(p + 0x10), &mtx);
    guess_CopyVec3HighHalves(a0 + 4, (s32 *)buf);
    func_80017E68((void *)buf, &mtx);
    func_80017168((void *)a1, &mtx);

    mtx.t[0] += ((Unkstruct_8017F55C *)a0)->unk38.h.unk38;
    mtx.t[1] += ((Unkstruct_8017F55C *)a0)->unk38.h.unk3A.s;
    mtx.t[2] += ((Unkstruct_8017F55C *)a0)->unk38.h.unk3C;
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_8017F55C *)a0)->unk38.h.unk3E.s;
    mtx.t[1] += ((Unkstruct_8017F55C *)a0)->unk38.h.unk40;
    mtx.t[2] += ((Unkstruct_8017F55C *)a0)->unk38.h.unk42.s;
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_8017F55C *)a0)->unk44.h.unk44;
    mtx.t[1] += ((Unkstruct_8017F55C *)a0)->unk44.h.unk46;
    mtx.t[2] += ((Unkstruct_8017F55C *)a0)->unk44.h.unk48;
    func_80017168((void *)a1, &mtx);
}


void func_8017F6B8(s32 a0) {
    s32 p;
    CAST_WIDTH(s32, a0, 0x4) += ((Unkstruct_80126B58 *)a0)->unk10.val;
    CAST_WIDTH(s32, a0, 0x8) += ((Unkstruct_80126B58 *)a0)->unk14;
    CAST_WIDTH(s32, a0, 0xC) += ((Unkstruct_80126B58 *)a0)->unk18.val;
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.u += *(s32 *)(a0 + 0x4C);
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk12.u += ((Unkstruct_80126B58 *)a0)->unk50;
    CAST_WIDTH(u16, p, 0x14) += ((Unkstruct_80126B58 *)a0)->unk54;
}


#define SHARED_FN func_8017F72C
#include "../shared/ov/cls_4d7603de60f8.h"
#undef SHARED_FN

s32 func_8017F73C(void *a0) {
    u8 val;
    u16 global;
    s16 result;
    s32 cmp;

    val = *(u8 *)((s32)a0 + 3) - 2;
    *(u8 *)((s32)a0 + 3) = val;

    if ((val & 0xFF) == 0) {
        goto ret1;
    }


    global = guess_g_FrameCounter;

    if ((global & 1) == 0) {
        goto add40;
    }
    result = val & 0xFF;
    goto joinpt;
add40:
    result = (val & 0xFF) + 0x40;
joinpt:

    if (result >= 0x101) {
        result = 0xFF;
    }

    cmp = result + 0;

    CAST_WIDTH(u8, (s32)a0, 2) = result;
    if (cmp < (s32)*(u8 *)a0) {
        *(u8 *)a0 = result;
    }

    if (cmp < (s32)*(u8 *)((s32)a0 + 1)) {
        *(u8 *)((s32)a0 + 1) = result;
    }

    return 0;

ret1:
    return 1;
}

/* NOTE: func_8017FFC0 is DEFINED later in this TU as `int func_8017FFC0(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017F7C8(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xC8, 1);
    func_800291F0(4, 0xC8);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_8018C88C;
    D_801274CC = (void *)&D_8018C9CC;
    func_8017FFC0(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017F838(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xC9, 1);
    func_800291F0(4, 0xC9);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_8018C9E0;
    D_801274CC = (void *)&D_8018CA58;
    ((void (*)(s32))func_8017FFC0)(1);
}

void func_8017F8A8(void *a0) {
    D_8018C454[((Dst *)a0)->unk15]();
}

s32 func_8017F8E4(s32 a0) {
    func_8017FAD8();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017F928
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_8017F94C(s32 a0) {
    func_8017FB00();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017F98C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017FA08
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017FA28(void *a0) {
    D_8018C468[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017FA64
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017FAD8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018C474, 0x1000000);
}

void func_8017FB00(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018C478, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC04_002/nonmatchings/ov_SC04_002_jr_8017BEBC/func_8017FB28.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017FB28(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017FC5C, 0);
    func_8012A094(&guess_g_MainCamera);
    func_8017FC5C(&guess_g_MainCamera);
}

void func_8017FBC4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FC5C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FC5C(((u8 *)guess_g_MainCamera));
}

void func_8017FC5C(void *a0) {
    D_8018C484[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017FC98(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017FC98 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017FC98 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018C48C[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017FE28(a0, &sp10.vx);
}


void func_8017FD38(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017FC98 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017FC98 sp10;
    u8 t;
    s16 v1;
    s16 t2;
    s32 n;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018C490[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vy;
    if (v1 >= -0x282) {
        t2 = -0x82 - v1;
        n = t2 * 455;
        if (n < 0) {
            n += 0x1FF;
        }
        ((Unkstruct_80126948 *)a0)->unk20.s = (n >> 9) + 0x1C7;
    }

    func_8017FE28(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017FE28
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_002 objdump */
int func_8017FFC0(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018C494 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017FFF0(s32 a0)
{
    s32 s0 = a0;
    s16 *p;

    if (CAST_SIGN(u16, s0, 2) != 0) {
        guess_UpdateActorModelMatrix(a0);
    }

    do { p = (s16 *)&guess_g_PlayerPosX; } while (0);
    if (*p < -0x57F) {
        *p = -0x580;
    }

    D_8018C560[CAST_SIGN(u16, s0, 2)](s0);
}




extern s32 func_800D0F8C(s32 arg);
    s32 func_80180070(void) {
        return func_800D0F8C(0x61) != 0;
    }


void func_80180090(s32 a0) {

    if (guess_InitActorModel(a0, (s32)&D_8018C4AC) == 0) {
        return;
    }

    if ((guess_TestGameFlag(0xDB) & 0xFF) != 0) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->extE.kSC04_002_80180090.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;
    guess_StartActorSequence(a0, D_8018C4E8);
    ((Unkstruct_801202A0 *)a0)->unk6C = func_801788B8(a0, (s32)func_80180258);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x1000000;
}


void func_80180150(void) {
}

void func_80180158(void *arg0) {
    func_80178CBC((s32)arg0, (s32)&D_8018C4F0);
    *(s16 *)((s32)arg0 + 0x2) = 0x3;
}

void func_80180190(void *a0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
        if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
            guess_SetGameFlag(0xDB, 1);
            guess_RequestSound(4, 0xB1D);
            guess_FreeActor(((Unkstruct_801202A0 *)a0)->unk6C);
            ((void (*)(void *))guess_FreeActor)(a0);
            return;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 2;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u ^= 2;
        if (((Unkstruct_801202A0 *)a0)->unk8A.s - (s16)((Unkstruct_801202A0 *)a0)->unk8.i.hi.u >= 0x121) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            guess_RequestSound(4, 0xB1D);
        }
    }
}

extern void func_80178BF8();

s32 func_80180258(void *a0)
{
    if (func_8012BE54(((Unkstruct_801202A0 *)a0)->unk64) >= 0x2401) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 2;
    func_80178BF8();
    return (s32)func_80172710;
}



#define SHARED_FN func_801802B4
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

void func_801802BC(void *a0) {
    D_8018C570[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_801802F8
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8018032C(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_801202A0 *)a0)->unk70.s;

    if (v1 != 0) {
        if (v1 != 1) {
            goto default_case;
        }
    } else {
        v0 = guess_g_PlayerModelPtr->head.unk4.s;
        if (v0 < 0)
            goto end_func;
        if (func_8017267C(&guess_g_PlayerActor) != 0)
            goto end_func;
    }

    func_8018047C(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8018047C(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8018047C(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8018047C(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8018047C(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8018047C(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8018047C(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_8018C578[t * 8];
    switch (t) {
    case 0:
        ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(&guess_g_PlayerActor, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    case 1:
        o = func_8012E544(0x245);
        if (o == 0) {
            return;
        }
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)((void *)o, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    default:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_801202A0 *)p)->unk0 == *(s16 *)(r + 6)) {
                ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(p, r, out);
                func_801290DC(0x56, (u8 *)out);
            }
            p += 0x10C;
        }
        break;
    }
}

void func_80180568(void *a0) {
    D_8018C5AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_801805A4 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_8018C5A0 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_801805A4(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_8018C5A0, 0x270, 0x100);
    *(unsigned char *)(p + 0x27) = 0x9c;
    *(unsigned char *)(p + 0x26) = 0x40;
    *(unsigned char *)(p + 0x25) = 0x40;
    *(unsigned char *)(p + 0x24) = 0x40;
    *(unsigned int *)(p + 4) = *(unsigned int *)(p + 4) | 0xd0000000;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0;
    *(unsigned short *)(param_1 + 0x30) = (rand() & 3) + 1;
    r1 = rand();
    r2 = rand();
    *(unsigned short *)(p + 0x12) = (r1 & 3) * 0x400 + (r2 & 0xf) * 0x44;
    ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, rand() & 0xf);
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}

#define SHARED_FN func_80180688
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_801806F4 — per-frame update for the effect entity that func_8017E8CC
 * initialises (its GPU primitive lives at +0x20).  Advance the spin angle at
 * +0x2C by 0x40, take rsin(angle)/256 as the Z component of a stack vector,
 * rotate that vector by the primitive's own angle at p+0x12, then re-derive
 * the draw position words at +6/+0xA/+0xE, grow the size counter at +0x2E
 * (mirrored into the primitive's w/h at p+0x18/p+0x1A), fade the RGB triple
 * at p+0x24..0x26 by 4 per frame, and retire the entity via func_801292C8
 * once the shared lifetime check guess_TickWaitTimer_2 reports done.
 *
 * Matching notes (cookbook §S1/§S4 in gcc-2.7.2-map/sched.md): the three
 * position statements and the +0x2E statement all tie at sched priority 1,
 * so their SOURCE ORDER is the schedule.  The target's order is
 * 0x6, 0xE, 0xA, 0x2E — writing them in field order (0x6, 0xA, 0xE, 0x2E)
 * costs 12 mismatches because the 0x30 load, not the 0x2E load, wins the
 * load-delay filler slot after the first group.  `siz` must be an explicit
 * temporary (a re-read of +0x2E in the p+0x1A statement re-groups the whole
 * block, 26+ mismatches).
 */

extern void func_800139C8(s32 a0, void *a1, void *a2);

#define SHARED_FN func_801806F4
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

void func_801807E0(void *a0) {

    guess_StartPadVibration(&D_80198CEC);
    D_80198D14[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

void func_80180838(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_80180888(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_80180888(s32 a0)
{
    s32 s0 = a0;

    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s0);
    guess_SetAnimScript((s32 *)s0, (s32)&D_80198CF4);
    func_80149020((s32 *)s0);
    *(u8 *)(s0 + 0xDE) = 0x1E;
    *(u8 *)(s0 + 0xDF) = 0;
    func_80180A9C();
    func_80172630((u8 *)s0);
    guess_NextStep((void *)s0);
}



/* func_801808F4 @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_801808F4 --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_801808F4.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_80180A48 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_80180AC0` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_80180AC0() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801808F4(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_80180AC0();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_80180A48(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_80180A48 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_80180A48  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_80180A48
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_80180A9C(void)
{
    s32 i = 19;
    u8 *p = &D_801C100B;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_80180AC0(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801C0FF8;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

void func_80180B04(void *a0) {
    D_80198D20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801C100C + idx*0x40 (materialize form, arg to callees).

void func_80180B40(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801C100C + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_80180D34)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_80180D04)(param_1);
    }
}

void func_80180C8C(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801C100C + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_80180D48(a0, table_base) == 0) {
            return;
        }
    }

    func_80180D04(a0);
}

void func_80180D04(s32 *param_1)
{

    D_801C0FF8[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_80180D34
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_80180D48 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_80180D48(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_80180D48(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

void func_80180DB0(void *a0) {
    D_80198D58[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80180DEC
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_80180E38(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_80180E88(param);
    }
}


void func_80180E80(void) {
}

void func_80180E88(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_80198D50[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_80198D6C[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_80180FEC(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

extern void func_80013F3C(s32);

void func_80180FEC(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801C150C[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801C153C = 0x50000000;
        D_801C1534 = 0;
        D_801C1535 = 0;
        D_801C1536 = 0;
        D_801C1538 = 0;
        D_801C1539 = 0;
        D_801C153A = 0;
    }
    D_801C152C = h[0];
    D_801C1530 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}



#include "common.h"

#define SHARED_FN func_80181368
#include "../shared/ov/cls_5a24360045e6.h"
#undef SHARED_FN


   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

/* Declarations conform VERBATIM to the ones already present in this TU
 * (src/ov_SC04_005/ov_SC04_005_jr_8017BEBC.c, lines 6342-6344 / 845 / 2190-2191)
 * for the already-matched sibling func_8018259C, which is the same skeleton
 * template as this function (same offsets, callees, mask constants) except
 * for the tail control flow after the second func_80133784 call. */

 /* 0x20 bytes, align 4 */

s32 func_801814F4(s32 a0, s32 a1) {
    V8_80181368_80182728_801814F4 sp10;
    V8_80181368_80182728_801814F4 sp18;
    s32 t;
    s32 r;

    sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = (s16)a1;
    sp18.vy = sp10.vy;
    sp18.vx = sp10.vx - ((t * r) >> 12);
    t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp18.vz = sp10.vz - ((t * r) >> 12);
    if (!(func_80133784(1, &sp10, (s32)&sp18) & 0x8000)) {
        t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * 8) >> 12);
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x10;
        t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * 8) >> 12);
        sp18.vx = sp10.vx;
        sp18.vy = sp10.vy + 0x20;
        sp18.vz = sp10.vz;
        return (func_80133784(1, &sp10, (s32)&sp18) & 0x6000) == 0;
    }
    CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
    CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    return 1;
}


#include "common.h"

void func_8018167C(s32 a0) {
    s32 sp10[3];
    u16 v0;
    s32 ret;
    u16 *p;
    u16 *p2;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = -(rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) << 7);

    v0 = (CAST_SIGN(u16, a0, 0xFC) + 0x80) & 0x7FF;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, D_801A176C);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }

    ret = guess_TurnStepToTarget(a0, 8);
    p = (u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (u16)(*p + ret);

    p2 = (u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    v0 = *p2 & 0xFFF;
    *p2 = v0;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    func_8012CBA4(a0);

    if (func_801814F4(a0, 0x48) != 0) {
        guess_StartActorSequence(a0, D_801A16C4);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_8012B200((u8 *)a0);
    }

    if (guess_DistSqToPlayer(a0) < 0x2401) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence(a0, D_801A1874);
    }
}


#include "common.h"

void func_80181794(int param_1) {
    D_80198EE8[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    if (param_1 != 0 && ((Unkstruct_801202A0 *)param_1)->unk70.s == 3) {
        if (func_801659CC() != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk70.s = 0;
            guess_RequestSound(0xB6B, 0);
        }
    }
}

void func_80181810(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A1C04) {
        guess_StartActorSequence(a0, D_801A1D24);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
}

#define SHARED_FN func_80181878
#include "../shared/ov/cls_7b0704d8c57d.h"
#undef SHARED_FN

#define SHARED_FN func_801818DC
#include "../shared/ov/cls_2a1ec7174e64.h"
#undef SHARED_FN

void func_80181948(a0)
s32 a0;
{

    if (guess_InitActorModel(a0, (s32)D_80198E1C) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        func_80143970(a0);
        guess_StartActorSequence(a0, D_801A16C4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80198E90;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 0x280;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80198E50;
        }
    }
}


#include "common.h"

void func_801819EC(s32 a0)
{
    s32 v0;
    unsigned short *p;
    s16 t;

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, D_801A16C4);
    }

    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        func_8012B200((u8 *)a0);
    }

    v0 = guess_TurnStepToTarget(a0, 8);
    p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v0);

    p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (unsigned short)(*p & 0xFFF);

    t = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = t - 1;
        return;
    }

    if (guess_DistSqToPlayer(a0) < 0x2401) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence(a0, D_801A1874);
    } else {
        if (func_80181368(a0, 0x48) != 0) {
            return;
        }
        if (0x40000 < guess_DistSqToPlayer(a0)) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence(a0, D_801A176C);
    }
}


#include "common.h"

void func_80181B0C(s32 a0) {
    s32 v1;
    s32 p;
    s16 v1b;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    if ((u32)(v1 - 0xF) < 6) {
        if (v1 == 0xF) {
            guess_RequestSound(0x7E4, 0);
        }
        if (func_8012DEB8(a0, (s32)&D_80198ED8, (s32)&D_80198EE0) == 1) {
            D_80126B96 = 0x4012;
            p = CAST_ALIAS(s32, a0, 0x20);
            D_80126B9A = *(u16 *)(p + 0x12);
            v1b = CAST_ALIAS(s16, a0, 0x70);
            if (v1b == 2) {
                goto case_eq2;
            }
            if (v1b >= 3) {
                goto case_ge3;
            }
            if (v1b < 0) {
                goto after_switch;
            }
            goto store_zero;
        case_ge3:
            if (v1b != 3) {
                goto after_switch;
            }
        store_zero:
            D_80126B98 = 0;
            goto after_switch;
        case_eq2:
            D_80126B98 = 1;
        }
    }
after_switch:
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, (void *)&D_801A16C4);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_8012B200((u8 *)a0);
    }
}


#include "common.h"

void func_80181C20(void *arg0) {
    void *s0 = arg0;

    guess_StartActorSequence_2((u8 *)s0, (s32)&D_801A87CC);
    CAST_ALIAS(s32, (u8 *)s0, 0x94) = 0xF;
    ((Unkstruct_8001C9D0 *)*(u8 **)((u8 *)s0 + 0x20))->head.unk20.s = D_801A8844;
    guess_ClearVelocityAndSetGravity((s32)s0);
    func_8012AD44((s32 *)s0, 2);
}


#include "common.h"

void func_80181C7C(void *a0) {
    if ((((Unkstruct_801202A0 *)a0)->unk86.u & 1) != 0) {
        func_80181F40(a0);
    } else {
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_801A88C4);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x60;
        func_8012AD44((s32 *)a0, 3);
    }
}

void func_80181CE8(void *arg0, s16 a1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk20.s = D_801A883C;
    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk10.w.unk12.u = a1;
    guess_ClearVelocityAndSetGravity((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    func_8012AD44((s32 *)arg0, 4);
}


#include "common.h"

/* func_80181D44 -- ov_SC04_002, TU ov_SC04_002_jr_8017BEBC.c (127 ins, INCLUDE_ASM at TU:5970).
 *
 * Per-frame state step of an entity, dispatched on the u16 state counter at +0x34
 * (three cases 0/1/2 -> gcc's balanced decision tree; the shared constant 1 is CSE'd into
 * the callee-saved pseudo that also serves the `== 1` test in case 2).
 *
 * Field map (widths read straight off the .s):
 *   +0x04/+0x0C  s32  position words, refilled from +0x38/+0x40
 *   +0x06/+0x0A/+0x0E s16 the entity's x/y/z (copied into the dead SV3 stack slot)
 *   +0x10/+0x18  s32  velocity words, zeroed with the refill
 *   +0x14        s32  = 0xFFF40000
 *   +0x1C        s32  = 0x30 (colour/intensity, same field func_80182180 sets to 0x40)
 *   +0x34        u16  state counter (lhu/sh)
 *   +0x36        u16  sound handle passed to func_8002D59C
 *
 * `pos` (SV3, sp+0x10) and `out` (s32, sp+0x18) are both WRITE-ONLY locals -- gcc-2.7.2 has no
 * dead-store elimination for stack MEMs, so the three `sh`s at 0x10/0x12/0x14(sp) and the
 * out-param slot are real.  Their declaration order fixes the two slots (SV3 = 6 bytes at 0x10,
 * the s32 rounds up to 0x18) -- exactly the layout the already-matched func_801842B8 in this same
 * TU documents at TU:6330.
 */

   /* == the TU's own `SV3` (engine_types.h:612); renamed only because
                                                     match_one's -Iinclude-only compile cannot see engine_types.h */

void func_80181D44(s32 param_1) {
    SV3_80181D44 pos;
    s32 out;
    s32 flag = 0;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            guess_StartActorSequence_2((u8 *)param_1, (s32)&D_801A90AC);
            guess_UpdateActorModelMatrix(param_1);
            guess_SetForwardVelocity(param_1, 0xFFF80000);
            ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF40000;
        }
        func_80182BA4(param_1, 0);
        break;

    case 1:
        flag = ((s32 (*)(s32))func_8012CBF4)(param_1);
        if (CAST_SIGN(s16, param_1, 0xA) > 0) {
            guess_FreeActor((void *)param_1);
            return;
        }
        if (func_801826E8(param_1) != 0) {
            CAST_WIDTH(s32, param_1, 0x10) = 0;
            CAST_WIDTH(s32, param_1, 0x18) = 0;
            CAST_WIDTH(s32, param_1, 0x4) = CAST_WIDTH(s32, param_1, 0x38);
            CAST_WIDTH(s32, param_1, 0xC) = *(s32 *)(param_1 + 0x40);
        }
        if (flag & 0x2000) {
            guess_ClearVelocityAndSetGravity(param_1);
            guess_UpdateActorModelMatrix(param_1);
            guess_SetForwardVelocity(param_1, 0xFFF20000);
            guess_StartActorSequence_2((u8 *)param_1, (s32)&D_801A8B94);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x30;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            pos.x = CAST_SIGN(s16, param_1, 0x6);
            pos.y = CAST_SIGN(s16, param_1, 0xA);
            pos.z = CAST_SIGN(s16, param_1, 0xE);
            func_8002D59C(0x7E5, 0, ((Unkstruct_801202A0 *)param_1)->unk36.u);
        }
        func_80182BA4(param_1, 0);
        break;

    case 2:
        if (func_80182564(param_1, 0xFFF20000, &out) == 1) {
            func_8012ADE4((u8 *)param_1);
            flag = 1;
        } else if (guess_TickWaitTimer(param_1) != 0) {
            flag = 1;
        }
        func_80182BA4(param_1, 2);
        if (flag != 0) {
            func_80181FA4((void *)param_1);
            func_8002D59C(4, 0x7E5, ((Unkstruct_801202A0 *)param_1)->unk36.u);
        }
        break;
    }
}


#include "common.h"

void func_80181F40(void *arg0) {
    s32 *s0 = (s32 *)arg0;

    guess_StartActorSequence_2((u8 *)arg0, (s32)D_801A89A4);
    ((Unkstruct_801202A0 *)s0)->extD.kSC04_002_80181F40.unk102 = 8;
    ((Unkstruct_801202A0 *)s0)->extD.kSC04_002_80181F40.unk104 = 3;
    ((Unkstruct_801202A0 *)s0)->extD.kSC04_002_80181F40.unk106 = (rand() & 0x20) - 0x10;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x60;
    func_8012AD44(s0, 5);
}

void func_80181FA4(void *arg0) {

    ((void (*)(s32, s32))guess_StartActorSequence_2)((s32)arg0, (s32)&D_801A8EBC);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x7);
}


#include "common.h"

void func_80181FE0(void *arg0)
{

    ((Unkstruct_801202A0 *)arg0)->extD.kSC04_002_80181FE0.unk100 = 0;
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk12.u + 0x200;
    if (CAST_SIGN(u16, (u8 *)arg0, 2) != 1) {
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_801A86E4);
    }
    func_8012AD44((s32 *)arg0, 8);
}


#include "common.h"

void func_80182044(void *arg0) {
    void *s0 = arg0;
    void *a1 = CAST_SIGN(void *, (u8 *)s0, 0x20);

    if (((Unkstruct_801202A0 *)s0)->unkFE.s == *(s16 *)((u8 *)a1 + 0x12)) {
        s32 buf[2];

        if (func_80182618(s0, buf) == 1) {
            if ((((Unkstruct_801202A0 *)s0)->unk86.u & 1) != 0) {
                goto L_C0;
            }
            if ((rand() & 1) == 0) {
                goto L_FC;
            }
            if ((((Unkstruct_801202A0 *)s0)->unk86.u & 1) == 0) {
                goto L_D0;
            }
L_C0:
            func_80181F40(s0);
            goto tail;
L_D0:
            guess_StartActorSequence_2((u8 *)s0, (s32)&D_801A88C4);
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x60;
            func_8012AD44((s32 *)s0, 3);
            goto tail;
L_FC:
            guess_StartActorSequence_2((u8 *)s0, (s32)&D_801A87CC);
            CAST_ALIAS(s32, (u8 *)s0, 0x94) = 0xF;
            ((Unkstruct_8001C9D0 *)*(u8 **)((u8 *)s0 + 0x20))->head.unk20.s = D_801A8844;
            guess_ClearVelocityAndSetGravity((s32)s0);
            func_8012AD44((s32 *)s0, 2);
        } else {
            CAST_SIGN(u16, (u8 *)s0, 0xFE) += 0x200;
        }

tail:
        CAST_SIGN(u16, (u8 *)s0, 0x100) += 1;
    } else {
        func_801829E8(((Unkstruct_801202A0 *)s0)->unkFE.s, (u16 *)((u8 *)a1 + 0x12), 0x20);
    }
}


#include "common.h"

void func_80182180(void *arg0) {
    s32 *s0 = (s32 *)arg0;

    guess_StartActorSequence_2((u8 *)arg0, (s32)&D_801A86E4);
    s0[7] = 0x40;
    func_8012AD44(s0, 0x9);
}


#include "common.h"

/* D_800AE620's file-scope pair in the destination TU (`typedef struct { s32 w[8]; } Mtx8;`
 * + `extern Mtx8 D_800AE620;`, :6138-6139) sits BELOW this function's INCLUDE_ASM stub
 * (:6006), so adopting that spelling leaves `Mtx8` used-above-its-definition once the
 * overlay driver strips the draft's own copy. Adopt the TU's OTHER, already-present view
 * of the very same symbol instead -- the __asm__-aliased private type it uses at :4386.
 * `Mtx8_8017C910_8017E924` comes from src/shared/engine_types.h:2684, included at :5811
 * (above us); the typedef below exists only so match_one's -Iinclude compile is
 * self-contained and is stripped at substitution time. Byte-identical layout. */

extern MATRIX aD800AE620 __asm__("D_800AE620");

extern void RotTransSV(void *a0, void *a1, void *a2);

void *func_801821C4(void *a0)
{
    s16 *s1;
    s16 rv[4];
    s16 vec[4];
    MATRIX m;
    s16 out[4];

    s1 = (s16 *)guess_SpawnActorNoArg(0x239, (s32)a0);
    if (s1 != 0) {
        m = aD800AE620;

        vec[2] = 0x1800;
        vec[1] = 0x1800;
        vec[0] = 0x1800;

        RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), &m);

        func_80020F34((s32)&m, (s32)vec);

        SetRotMatrix(&m);

        SetTransMatrix((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));

        rv[1] = -0x200;
        rv[0] = 0;
        rv[2] = -0x48;
        RotTransSV(rv, rv, out);

        CAST_ALIAS(u16, (u8 *)s1, 0x6) = *(u16 *)&rv[0];
        CAST_ALIAS(u16, (u8 *)s1, 0xA) = *(u16 *)&rv[1];
        ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = *(u16 *)&rv[2];

        ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)s1;
    }
    return s1;
}

void func_801822EC(void * arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence_2)(arg0, &D_801A8A4C);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0xA);
}

void func_80182328(s32 a0)
{
    s32 *s0 = (s32 *)a0;
    s32 *p;

    ((void (*)(void))D_801A1ED8[((Unkstruct_801202A0 *)s0)->unk2.u])();

    if (((Unkstruct_801202A0 *)s0)->unk0 == 0x1FC) {
        if (((Unkstruct_801202A0 *)s0)->unkAA == 0) {
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk2C.u |= 0x10;
            p = (s32 *)(CAST_SIGN(u32, (u8 *)s0, 0x20));
            ((RenderHead *)p)->unk18.w.unk1C.u = 0x1800;
            ((RenderHead *)p)->unk18.w.unk1A.u = 0x1800;
            ((RenderHead *)p)->unk18.w.unk18.u = 0x1800;
        }
    }
}

void func_801823BC(s32 arg0) {
    s32 ret;
    if (((Unkstruct_801202A0 *)arg0)->unkC2.u == 2) {
        *(s16 *)(arg0 + 0x52) = -0x18;
    }
    ret = func_801826E8(arg0);
    if (ret != 0) {
        CAST_WIDTH(s32, arg0, 0x10) = 0;
        CAST_WIDTH(s32, arg0, 0x18) = 0;
        CAST_WIDTH(s32, arg0, 0x4) = CAST_WIDTH(s32, arg0, 0x38);
        CAST_WIDTH(s32, arg0, 0xC) = *(s32 *)(arg0 + 0x40);
        ((void (*)())func_80182CBC)(arg0, ret);
    }
}


#include "common.h"

void func_80182424(void *a0) {
    s32 s0 = (s32)a0;
    KR_AS(void, func_80131B14)();
    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    guess_ClearVelocityAndSetGravity(s0);
    guess_UpdateActorModelMatrix(s0);
    guess_SetForwardVelocity(s0, 0x00080000);
    guess_StartActorSequence_2((u8 *)s0, (s32)&D_801A8C44);
    if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
        func_80130088((void *)a0);
        func_8002AC00(0x13);
    }
}


#include "common.h"

extern void func_80131E00(void *a0, s32 a1);

void func_801824A4(s32 param_1) {
    s32 flag;
    s32 hit;

    flag = ((s32 (*)(s32))func_8012CBF4)(param_1);
    if ((flag & 0xFF) == 0x1A) {
        func_801319E0(param_1);
        return;
    }
    hit = func_801826E8(param_1);
    if (hit != 0) {
        ((void (*)())func_80182CBC)(param_1, hit);
        func_8012ADE4((u8 *)param_1);
    } else if (flag != 0x2000) {
        func_8012ADE4((u8 *)param_1);
    }
    if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk76.s <= 0) {
            func_80131E00((void *)param_1, 6);
        } else {
            func_80131C78(param_1);
        }
    }
}

s32 func_80182564(s32 a0, s32 a1, s32 *a2) {
    s32 cba4;

    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, a1);
    cba4 = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((*a2 = func_801826E8(a0)) != 0) goto fail;
    if (cba4 == 0x2000) goto zeroret;
fail:
    func_8012ADE4((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    guess_StartActorSequence_2((u8 *)a0, (s32)&D_801A86E4);
    guess_ClearVelocityAndSetGravity(a0);
    func_8012AD44((s32 *)a0, 1);
    return 1;
zeroret:
    return 0;
}

s32 func_80182618(s32 a0, s32 *a1) {
    VECTOR tmp;
    s32 cba4;

    tmp.vx = CAST_WIDTH(s32, a0, 0x10);
    tmp.vy = ((Unkstruct_801202A0 *)a0)->unk14.val;
    tmp.vz = CAST_WIDTH(s32, a0, 0x18);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, 0xFFF10000);
    cba4 = ((s32 (*)(s32))func_8012CBA4)(a0);
    CAST_WIDTH(s32, a0, 0x10) = tmp.vx;
    ((Unkstruct_801202A0 *)a0)->unk14.val = tmp.vy;
    CAST_WIDTH(s32, a0, 0x18) = tmp.vz;
    *a1 = func_801826E8(a0);
    func_8012ADE4((u8 *)a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= ~1;
    if (*a1 != 0) {
        return 0;
    }
    if (cba4 == 0x2000) {
        return 1;
    }
    return 0;
}


#include "common.h"

/* Declarations follow this TU's own conventions:
 *   guess_g_ObjectTable — copied VERBATIM from the TU (`extern u8 guess_g_ObjectTable[];`,
 *                block-scoped inside the body, as at TU:3490 / 5145 / 8021).
 *   guess_DistSqXZToPoint — appears nowhere in this TU; the canonical cross-TU form is
 *                `extern void guess_DistSqXZToPoint(s32 a0, u16 *a1);` (ov_SC03_099,
 *                ov_SC06_008, ov_SC02_027, ov_SC03_006 …), so it is declared
 *                void and the s32 return is taken through a cast at the call
 *                site — the same idiom this TU already uses for func_8012BD14
 *                (decl TU:3485, cast-call TU:3556).
 */

/* func_801826E8 — scan the 0x60-entry entity table at guess_g_ObjectTable (stride
 * 0x10C), skipping the caller's own entity. Two entity "kind" values (the u16
 * at offset 0) are handled:
 *   0x1FC — build a {x, 0, z} position triple and ask guess_DistSqXZToPoint for a
 *           distance-like metric; a hit under 0x900 returns that entity.
 *   0x239 — an axis-aligned box check: derive a per-entity threshold from
 *           *(s16 *)(entity->f20 + 0x18) (radius-ish field, scaled by 9/512),
 *           and compare it against |dx| then |dz| measured from the caller.
 * Any other kind, or no hit across all entries, falls through to the next
 * entry; returns 0 if nothing matched.
 *
 * Three shape levers, all byte-load-bearing:
 *  1) explicit goto-dispatch (rather than if/else-if) so the "neither kind
 *     matched" fallthrough lands straight at the loop tail, giving the target's
 *     block layout (dispatch chain first, both bodies pushed out-of-line);
 *  2) ONE raw u8 * entity pointer with direct byte offsets — two separate
 *     pointer variables cost a 5th saved register; with one, gcc's own strength
 *     reduction collapses +6 / +0xE / +0x20 into the single $s0 reduced giv
 *     (base + 0xE) the target walks alongside the $s1 biv;
 *  3) ONE distance local `d` reused for both axes — a separate `dz` local lands
 *     the z delta in $v1 instead of the target's $a0 (5 mismatches).
 *
 * The threshold is computed into `t` and copied into `thresh` through the RC-12
 * $0-add opaque copy (cookbook §136d-1): the target materialises the threshold
 * in $v0 and then re-materialises it in $a1 at the join after the |dx| abs
 * (`addu $a1,$v0,$zero`), and every plain-C spelling of that copy (direct
 * assign, two-step temp, extra use of the source per §164-82 rung 0) is deleted
 * by cse's make_regs_eqv/canon_reg, landing one instruction short. `t + zr` is
 * the copy cse cannot see through; no real register is pinned.
 */
s32 func_801826E8(s32 arg0) {
    u8 *pe; 
    s32 i;
    u16 buf[3];
    s32 thresh;
    s16 t;
    s32 d;
    s32 f20;
    u16 state;

    pe = guess_g_ObjectTable;
    i = 0;
    do {
        if ((s32) pe == arg0) {
            goto next;
        }
        state = ((Unkstruct_801202A0 *)pe)->unk0;
        if (state == 0x1FC) {
            goto do_1fc;
        }
        if (state == 0x239) {
            goto do_239;
        }
        goto next;

    do_1fc:
        buf[0] = ((Unkstruct_801202A0 *)pe)->unk4.i.hi.u;
        buf[1] = 0;
        buf[2] = ((Unkstruct_801202A0 *)pe)->unkC.i.hi.u;
        if (((s32 (*)(s32, u16 *)) guess_DistSqXZToPoint)(arg0, buf) < 0x900) {
            return (s32) pe;
        }
        goto next;

    do_239:
        f20 = ((Unkstruct_801202A0 *)pe)->unk20.p;
        { d = CAST_SIGN(s16, pe, 6) - *(s16 *) (arg0 + 6); }
        t = (*(s16 *) (f20 + 0x18) * 9) >> 9;
        if (d < 0) {
            d = -d;
        }
        thresh = t + 0;
        if (thresh < d) {
            goto next;
        }
        d = CAST_SIGN(s16, pe, 0xE) - *(s16 *) (arg0 + 0xE);
        if (d < 0) {
            d = -d;
        }
        if (thresh < d) {
            goto next;
        }
        return (s32) pe;

    next:
        i = i + 1;
        pe = pe + 0x10C;
    } while (i <= 0x5F);
    return 0;
}

s32 func_80182808(s32 a0) {
    s32 t;
    s16 r;
    s16 sd;

    if (func_80132E6C((s16 *)a0) > 0x23FFF) {
        return 0;
    }
    t = func_8012B864(a0);
    r = t;
    sd = t - (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    if (sd < 0) {
        sd = -sd;
    }
    if (sd < 0x180) {
        if ((t << 16) == 0) {
            r = t + 1;
        }
        return r;
    }
    return 0;
}

void func_801828A4(s32 param_1) {
    s32 i;
    s32 p20;

    if ((((Unkstruct_801202A0 *)param_1)->unk86.u & 1) == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk76.s < 0xB5) {
            if (guess_SpawnActorNoArg(0x22D, param_1) != 0) {
                ((Unkstruct_801202A0 *)param_1)->unk86.u |= 1;
                for (i = 0; i < 0x20; i += 4) {
                    *(s32 *)((u8 *)D_801C1560 + i) = *(s32 *)((u8 *)D_801A42F4 + i);
                }
                D_801C1560[0] = 0x1000000;
                D_801C1570 = 0x1000000;
                p20 = CAST_ALIAS(s32, param_1, 0x20);
                CAST_WIDTH(s32, p20, 0x24) = (s32)D_801C1560;
                guess_RequestSound(0x83B, 0);
            }
        }
    }
}


#include "common.h"

void func_80182960(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8A10;
    *(u16 *)((u8 *)arg0 + 0x52) = 0;
    if ((((Unkstruct_801202A0 *)arg0)->unkC4 & 4) != 0) {
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_801A8FC4);
        func_8012AD44((s32 *)arg0, 6);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_801A86E4);
        guess_ClearVelocityAndSetGravity((s32)arg0);
        func_8012AD44((s32 *)arg0, 1);
    }
}



void func_801829E8(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}


#include "common.h"

/* Local "prim spec" struct, mirrors the layout used by the sibling call site in
 * src/ov_SC01_077/ov_SC01_077_jr_80182268.c (struct Prim { s16 f0,f2,f4,f6,f8,fA,fC,fE; s32 f10; }).
 * Purely local shape (never a TU-declared global), so no adoption constraint applies. */

void func_80182A6C(void *arg0) {
    s32 s0 = (s32)arg0;
    struct S8012C658 prim;
    s32 vec[3];
    s32 out[3];
    s32 tv0;

    vec[0] = D_801A1F04 << 8;
    vec[1] = D_801A1F06 << 8;
    vec[2] = D_801A1F08 << 8;

    ApplyMatrixLV(*(s32 *)(s0 + 0x20) + 0x34, (s32)vec, (s32)out);

    out[0] = out[0] + (*(s16 *)(s0 + 0x6) << 8);
    out[1] = out[1] + (*(s16 *)(s0 + 0xA) << 8);
    out[2] = out[2] + (*(s16 *)(s0 + 0xE) << 8);

    prim.unk0.s = out[0] / 256;
    prim.unk2.s = out[1] / 256;
    prim.unk4.s = out[2] / 256;
    prim.unk6.s = 0x20;
    prim.unk8.s = 2;
    prim.unkA.s = 0;
    prim.unk10 = 0;
    prim.unkE.s = 0;

    tv0 = func_8012C51C(&prim, s0);
    if (tv0 != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(tv0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(s0 + 0x20) + 0x12);
        guess_UpdateActorModelMatrix(tv0);
        guess_RequestSound(0x83A, 0);
    }
}


#include "common.h"

void func_80182BA4(s32 a0, s32 a1) {
    s16 vec[3];
    s32 q;

    if ((((Unkstruct_801202A0 *)a0)->unk86.u & 1) == 0) {
        q = a1 * 8;
        vec[0] = *(u16 *)((s32)D_801A1F0C + q);
        vec[1] = *(u16 *)((s32)D_801A1F0E + q);
        vec[2] = *(u16 *)((s32)D_801A1F10 + q) - 0x14;
        if (func_8012DEB8(a0, (s32)D_801A1F0C + q, vec) != 0) {
            D_80126B98 = 0x14;
        }
    }
}

#define SHARED_FN func_80182C30
#include "../shared/ov/cls_657af2a3c252.h"
#undef SHARED_FN

void func_80182C5C(void *a0) {
    s16 sp[4];

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x1FC) {
        sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
        sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp[3] = 0x1800;
        func_801437D8((s32)((u8 *)a0 + 0x102), (s32)&sp[0], (s32)D_801A1F24, 0);
    }
}

void func_80182CBC(s32 a0, void *a1)
{
    if ((((Unkstruct_801202A0 *)a1)->unk5C.h.unk5C.u & 0x8000) != 0) {
        if (((Unkstruct_801202A0 *)a1)->unk5C.h.unk5E.u != 0x1D) {
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a1)->unk5C.h.unk5C.u | 1;
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk60.u = 0xa;
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk62 = func_8012B6D4((s16 *)(a1 + 4), (s16 *)(a0 + 4));
            ((Unkstruct_801202A0 *)a1)->unk5C.h.unk5E.u = 0x1D;
        }
    }
}


#include "common.h"

/* Template: ov_SC04_002_jr_8017BEBC.c func_80183FE8 / func_801843D4 (same TU) share the
 * "v0 = guess_AllocModelObject(); *(s32*)(p+0x20)=v0; if(v0==0){guess_FreeActorDuringSpawn(p); return;}
 *  guess_InitModelObject(v0, &D_global);" head shape. Cast-call style for guess_AllocModelObject/guess_InitModelObject
 * copied verbatim from those matched siblings. */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182D2C(s32 param_1) {
    s32 iVar1;
    s32 i;
    Unkstruct_8011DB30 *q;
    s32 fill;
    u16 v1;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, D_801A42F4);

    fill = 0x01000000;
    for (i = 0x18; i >= 0; i -= 4) {
        *(s32 *)((u8 *)D_801C1580 + i) = fill;
    }

    D_801C159C = 0;
    D_801C1580[0] = *(s32 *)D_801A42F4;
    D_801C1590[0] = D_801A4304;

    CAST_WIDTH(s32, *(s32 *)(param_1 + 0x20), 0x24) = (s32)D_801C1580;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = D_801A883C;

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
    guess_ClearVelocityAndSetGravity(param_1);
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, 0x00080000);

    v1 = CAST_SIGN(u16, param_1, 0x2) + 1;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFE40000;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x30;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = v1;
    q = func_80132EF4(param_1, 0x23);
    if (q != 0) {
        q->unk34.i.lo.u = 0x2001;
        q->unk8.i.hi.u = q->unk8.i.hi.u - 0x38;
    }
}

void func_80182E64(void *a0) {
    D_801A1F2C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_80182EA0(void *arg0) {

    s32 i;
    s32 p20;

    if (guess_InitActorModel((s32)arg0, (s32)D_801A1E2C) != 0) {
        for (i = 0; i < 0x20; i += 4) {
            *(s32 *)((u8 *)D_801C1540 + i) = *(s32 *)((u8 *)D_801A42F4 + i);
        }

        *(s32 *)((u8 *)D_801C1540 + 0x14) = 0x1000000;
        p20 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(s32 *)(p20 + 0x24) = (s32)D_801C1540;

        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -0x801;
        ((Unkstruct_801202A0 *)arg0)->unkBC = (s32)D_801A1E60;

        func_80143970((s32)arg0);
        guess_SnapActorToGround((u8 *)arg0);

        p20 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(s16 *)(p20 + 0x1c) = 0x1800;
        *(s16 *)(p20 + 0x1a) = 0x1800;
        *(s16 *)(p20 + 0x18) = 0x1800;

        p20 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(u16 *)(p20 + 0x2c) |= 0x10;

        if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
            func_80182180(arg0);
        } else if (rand() & 1) {
            func_80181C20(arg0);
        } else {
            func_80181C7C(arg0);
        }
    }
}

void func_80182FBC(s32 a0) {
    s32 buf[2];

    if (guess_TickWaitTimer(a0) != 0) {
        func_80182618((void *)a0, buf);
        func_80181FE0((void *)a0);
    }
    func_80182BA4(a0, 0);
}

void func_80183008(s32 param_1) {
    s16 ret;
    s32 buf[2];

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if ((((Unkstruct_801202A0 *)param_1)->unk94.s == 0xE) && ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x400) == 0)) {
            ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        } else {
            ret = func_80182808(param_1);
            if ((ret != 0) && (func_80182618((void *)param_1, buf) != 0)) {
                func_80181CE8((void *)param_1, ret);
            }
        }
        break;

    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80181C7C((void *)param_1);
        }
        break;
    }

    func_80182BA4(param_1, 0);
}


#include "common.h"

void func_801830EC(s32 param_1) {
    s32 out;

    if (func_80182564(param_1, 0xFFFB0000, &out) == 1) {
        func_8012ADE4((u8 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)param_1, (s32)&D_801A86E4);
        guess_ClearVelocityAndSetGravity(param_1);
        func_8012AD44((s32 *)param_1, 1);
    } else if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)param_1, (s32)&D_801A86E4);
        guess_ClearVelocityAndSetGravity(param_1);
        func_8012AD44((s32 *)param_1, 1);
    } else {
        if ((((Unkstruct_801202A0 *)param_1)->unk86.u & 1) == 0) {
            s16 r = func_80182808(param_1);
            if (r != 0) {
                func_80181CE8((void *)param_1, r);
            }
        }
    }
    func_80182BA4(param_1, 1);
}


#include "common.h"

/* Canonical spellings copied verbatim from this TU (law 2):
 *   guess_StartActorSequence_2  @ ov_SC04_002_jr_8017BEBC.c:5993
 *   func_8012AD44  @ ov_SC04_002_jr_8017BEBC.c:5994
 *   func_8012ADE4  @ ov_SC04_002_jr_8017BEBC.c:6626
 *   guess_ClearVelocityAndSetGravity  @ ov_SC04_002_jr_8017BEBC.c:6333
 *   guess_TickWaitTimer  @ ov_SC04_002_jr_8017BEBC.c:6294
 *   D_801A86E4     @ ov_SC04_002_jr_8017BEBC.c:5995
 * func_80182564 and func_80182A6C are still INCLUDE_ASM stubs in this TU
 * (no existing declaration to adopt) — typed here from their own call sites.
 */

void func_801831B8(s32 a0) {
    s32 local;

    if (func_80182564(a0, 0xFFFB0000, &local) == 1) {
        func_8012ADE4((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_801A86E4);
        guess_ClearVelocityAndSetGravity(a0);
        func_8012AD44((s32 *)a0, 1);
    } else {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk102 != 0) {
            (((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk102)--;
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
                func_80182A6C((void *)a0);
            }
            if (--(((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk104) != 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk102 = 4;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk104 = 3;
                ((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk102 = 0x20;
            }
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0x106);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)a0)->extD.kSC04_002_801831B8.unk106 = (rand() & 0x20) - 0x10;
        }
    }
}

void func_801832C4(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)a0, (s32)&D_801A86E4);
        guess_ClearVelocityAndSetGravity(a0);
        func_8012AD44((s32 *)a0, 1);
    }
}


#include "common.h"

void func_8018331C(void *arg0) {
    void *s0 = arg0;
    s32 buf[2];

    if (((Unkstruct_801202A0 *)s0)->unk98.s != 0) {
        return;
    }
    if ((((Unkstruct_801202A0 *)s0)->unk86.u & 1) == 0 && func_80182618(s0, buf) != 0) {
        guess_StartActorSequence_2((u8 *)s0, (s32)&D_801A87CC);
        CAST_ALIAS(s32, (u8 *)s0, 0x94) = 0xF;
        ((Unkstruct_8001C9D0 *)*(u8 **)((u8 *)s0 + 0x20))->head.unk20.s = D_801A8844;
        guess_ClearVelocityAndSetGravity((s32)s0);
        func_8012AD44((s32 *)s0, 2);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 8;
        guess_StartActorSequence_2((u8 *)s0, (s32)&D_801A86E4);
        guess_ClearVelocityAndSetGravity((s32)s0);
        func_8012AD44((s32 *)s0, 1);
    }
}


#include "common.h"

void func_801833DC(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
        case 0:
            if (guess_TickWaitTimer(param_1) != 0) {
                if (func_801821C4((void *)param_1) != 0) {
                    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x30;
                    ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
                } else {
                    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
                }
            }
            break;

        case 1:
            if (guess_TickWaitTimer(param_1) != 0) {
                func_801822EC((void *)param_1);
            }
            break;
        }

        func_80182BA4(param_1, 0);
    }
}


#include "common.h"

void func_80183494(void *arg0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unk34.u;

    if (v1 == 0) {
        goto case0;
    }

    if (v1 == 1) {
        goto case1;
    }

    goto tail;

case0:
    if (((Unkstruct_801202A0 *)arg0)->unk94.s == 0x18) {
        func_80183648(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
    }
    goto tail;

case1:
    if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
        guess_StartActorSequence_2((u8 *)arg0, (s32)&D_801A86E4);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        func_8012AD44((s32 *)arg0, 9);
    }

tail:
    func_80182BA4((s32)arg0, 0);
}

void func_80183548(s32 param_1) {
    s32 s0;
    s32 ta;

    s0 = param_1;
    guess_ApplyAccelAndVelocity(s0);
    ta = CAST_SIGN(s16, s0, 0xA);
    if (((Unkstruct_801202A0 *)s0)->unkFE.s < ta || ta > 0) {
        guess_FreeActor((void *)s0);
    } else {
        (((Unkstruct_801202A0 *)s0)->unk1C.s)++;
        if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 3) == 0) {
            Unkstruct_8011DB30 *p = func_80132EF4(s0, 0x22);
            if (p != 0) {
                p->unk34.i.lo.u = 0x1000;
                p->unk8.i.hi.u = p->unk8.i.hi.u - 0x28;
            }
        }
    }
}

    void func_801835E0(s32 param_1) {
        ((void (*)(s32))guess_ClearVelocityAndSetGravity)(param_1);
        ((void (*)(s32, s32))func_8012AD44)(param_1, 1);
    }

#define SHARED_FN func_80183614
#include "../shared/ov/cls_78a8c6a24f9f.h"
#undef SHARED_FN


#include "common.h"

void func_80183648(s32 a0)
{
    Mtx8 m;
    s32 vel[3];

    m = D_800AE620;
    vel[1] = 0;
    vel[0] = 0;
    vel[2] = 0xFFF20000;
    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12), &m);
    ApplyMatrixLV((s32)&m, (s32)&vel[0], a0 + 0x10);
    guess_RequestSound(0xB3F, 0);
    func_8012AD44((s32 *)a0, 3);
}

void func_80183710(void *a0) {
    D_801A1F44[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
            func_8012E014(a0);
            func_80183A88((s32)a0, (s32)&D_801A1F34);
        }
    }
}



 /* 0x20 bytes, align 4 */


s32 func_80183790(s32 arg0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *base = &guess_g_PlayerActor;
    s32 t;
    s32 r;
    register s32 rr asm("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-hardreg-conflict
    register s32 z asm("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-hardreg-conflict

    if (((Unkstruct_801202A0 *)arg0)->unk74 != 0) {
        asm volatile("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-hardreg-conflict
        return 0;
    }
    t = guess_g_PlayerPosY - 0x20;
    r = func_80183904((s16 *)arg0, (s16 *)(base + 1), 0x48);
    rr = r;
    asm("" :: "r"(rr));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-hardreg-conflict
    if (rr == 0) {
        return 0;
    }
    z = 0;
    asm("" :: "r"(z));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:lreg-hardreg-conflict
    if (CAST_SIGN(s16, arg0, 0xA) < (s16)t) {
        return z;
    }
    return CAST_SIGN(s16, arg0, 0xA) - 0x48 <= (s16)t;
}

s32 func_80183820(s32 arg0) {
    u8 *pe;
    u16 t;
    s32 count;

    pe = guess_g_ObjectTable;
    for (count = 0; count < 0x60; count++, pe += 0x10C) {
        if ((s32)pe == arg0) {
            continue;
        }
        switch (((Unkstruct_801202A0 *)pe)->unk0) {
        case 0x1FC:
            t = (*(s16 *)(*(s32 *)(arg0 + 0x20) + 0x18) * 9u) >> 9;
            if (func_80183904((s16 *)arg0, (s16 *)(pe + 4), t) != 0) {
                return (s32)pe;
            }
            break;
        case 0x239:
            t = (u32)(*(s16 *)(*(s32 *)(arg0 + 0x20) + 0x18) + *(s16 *)(((Unkstruct_801202A0 *)pe)->unk20.p + 0x18)) >> 6;
            if (func_80183904((s16 *)arg0, (s16 *)(pe + 4), t) != 0) {
                return (s32)pe;
            }
            break;
        }
    }
    return 0;
}


s32 func_80183904(s16 *a0, s16 *a1, s32 a2) {
    s32 d;

    d = a1[1] - a0[3];
    if (d < 0) d = -d;
    if (d > (a2 & 0xFFFF)) return 0;
    d = a1[5] - a0[7];
    if (d < 0) d = -d;
    return d <= (a2 & 0xFFFF);
}

extern void ApplyMatrixSV(void *m, void *vin, void *vout);

void func_8018395C(s32 arg0)
{
    s32 scale;
    s16 rot;
    s16 out[3];
    s16 in[3];
    Mtx8 m;

    m = D_800AE620;
    scale = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) * 9 >> 9;
    in[1] = 0;
    in[0] = 0;
    in[2] = -scale;
    rot = func_8012B8A4((s16 *)arg0);
    RotMatrixY(rot, &m);
    ApplyMatrixSV(&m, in, out);
    out[0] += ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    out[1] += ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - scale;
    out[2] += ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    guess_SetPlayerHit(1, 0x4002, 0, 0x14, (s32)out, (s32)&guess_g_BoxHitNormalX);
}


       /* 8-byte, align-2 quad of s16 */


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80183A88(s32 arg0, s32 arg1) {
    u16 w5e;
    u16 p6;
    u16 w66;
    u16 pE;
    s16 x;
    s16 y;
    s16 z;
    s16 lim;
    s32 wide;
    s16 t1n;
    s32 a3n;
    s32 d;
    s16 t1;
    s16 a3;

    if (guess_g_PlayerActor.unk0 == 0x1A) {
        return;
    }
    w5e = guess_g_PlayerPosX;
    p6 = *(u16 *)(arg0 + 6);
    d = w5e - p6;
    t1 = d;
    if ((s16)d < 0) {
        t1 = -d;
    }
    w66 = guess_g_PlayerPosZ;
    pE = *(u16 *)(arg0 + 0xE);
    d = w66 - pE;
    a3 = d;
    if ((s16)d < 0) {
        a3 = -d;
    }
    x = *(s16 *)(arg0 + 0xA);
    y = *(s16 *)(arg1 + 8);
    lim = *(s16 *)&guess_g_PlayerPosY;
    if (lim < x + y) {
        return;
    }
    z = *(s16 *)(arg1 + 0xA);
    if (x + z < lim) {
        return;
    }
    wide = t1 << 16;
    t1 = wide >> 16;
    if (t1 >= 0x49) {
        return;
    }
    wide = a3 << 16;
    a3 = wide >> 16;
    if (a3 >= 0x49) {
        return;
    }
    if (lim < x + ((y + z) >> 1)) {
        guess_g_PlayerPosY = x + y - 1;
        return;
    }
    t1n = t1;
    a3n = a3;
    if (t1n < a3n) {
        if ((s16)w66 > (s16)pE) {
            guess_g_PlayerPosZ = pE + 0x49;
        } else {
            guess_g_PlayerPosZ = pE - 0x49;
        }
    } else {
        if ((s16)w5e > (s16)p6) {
            guess_g_PlayerPosX = p6 + 0x49;
        } else {
            guess_g_PlayerPosX = p6 - 0x49;
        }
    }
}

#define SHARED_FN func_80183BE4
#include "../shared/ov/cls_08484c830742.h"
#undef SHARED_FN

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80183C54(s32 param_1)
{
    MtxW m;
    u16 out[3];
    u16 sv[3];
    Unkstruct_8011DB30 *ent;
    s16 i;

    m.t[0] = CAST_SIGN(s16, param_1, 6);
    m.t[1] = CAST_SIGN(s16, param_1, 0xA);
    m.t[2] = CAST_SIGN(s16, param_1, 0xE);
    SetTransMatrix(&m);
    i = 0;
    do {
        ent = func_80132EF4(param_1, 0x22);
        if (ent != 0) {
            m = D_800AE620;
            RotMatrixY(i, &m);
            SetRotMatrix(&m);
            RotTransSV(D_801A1F54, out, sv);
            ent->unk4.i.hi.u = out[0];
            ent->unk8.i.hi.u = out[1];
            ent->unkC.i.hi.u = out[2];
            ApplyRotMatrixLV(D_801A1F5C, param_1 + 0x10);
            ent->unk34.val.s = 0x4000;
        }
        i += 0x200;
    } while (i < 0x1000);
}

void func_80183D94(void *param_1) {
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    func_8001C810(v0, (s32)&D_801C16BC);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk2C.u |= 0x10;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x8040;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)param_1)->unk75 = 2;

    ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_801A1F34 | 0x20000000;
    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
        func_80183614((s32)param_1);
        return;
    }
    func_801835E0((s32)param_1);
    v1 = ((s32 (*)(s32, s32))func_80143994)((s32)param_1, 0x3000);
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = v1;
}

void func_80183E68(s32 param_1) {
    s32 flag;
    s16 h;
    s32 d0;
    s32 q;
    s32 v;

    flag = ((s32 (*)(s32))func_8012CBF4)(param_1);
    h = CAST_SIGN(s16, param_1, 0xA);
    d0 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
    if (h >= 0x81) {
        if (d0 != 0) {
            func_801439C0((u8 *)d0);
        }
        guess_FreeActor((void *)param_1);
        return;
    }
    q = ((Unkstruct_801202A0 *)d0)->unkCC.val;
    v = (h << 4) + 0x5800;
    *(u16 *)(q + 0x18) = v;
    *(u16 *)(q + 0x1A) = v;
    if (flag & 0x2000) {
        func_80183C54((void *)param_1);
        func_80183614(param_1);
        guess_RequestSound(0xBCB, 0);
    }
    if (func_80183790(param_1) != 0) {
        func_8018395C(param_1);
    }
}


void func_80183F1C(void) {
}

void func_80183F24(s32 a0) {
    s32 result;
    s16 field_a;
    void *d0;
    void *t;

    result = ((s32 (*)(s32))func_8012CBF4)(a0);
    field_a = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    if (field_a >= 0x81) {
        d0 = ((Unkstruct_801202A0 *)a0)->unkD0.p;
        if (d0 != NULL) {
            ((void (*)(void *))func_801439C0)(d0);
        }
        ((void (*)(void *))guess_FreeActor)((void *)a0);
        return;
    }
    if ((result & 0x2000) != 0) {
        if ((result & 0xC000) == 0) {
            if (((s32 (*)(s32))func_80183790)(a0) != 0) {
                ((void (*)(void *))func_8018395C)(a0);
            } else {
                t = (void *)((s32 (*)(s32))func_80183820)(a0);
                if (t != NULL) {
                    if (*(u16 *)t == 0x1FC) {
                        ((void (*)(void *, void *))func_80183BE4)((void *)a0, t);
                    }
                }
            }
        }
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183FE8(s32 param_1) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    s32 iVar1;
    VECTOR in;
    s32 out[2];
    s32 t;
    s32 o;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &(*(u8 *)&D_801A939C));
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    guess_StartActorSequence(param_1, &D_801A9174);
    CAST_ALIAS(s16, param_1, 2) = 1;
    CAST_ALIAS(s32, param_1, 0x1C) = 100;

    in.vy = D_80126B60;
    HIH(in.vy) -= 0x20;
    in.vx = (aD80126B5C_w);
    in.vz = D_80126B64;
    func_8012B77C(out, param_1 + 4, &in);

    o = out[0];
    t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
    switch (t) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = (s16)(o >> 16);
        break;
    case 2:
        break;
    }

    if (CAST_SIGN(u16, param_1, 0x70) & 0x1000) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s << 1;
    }
    guess_UpdateActorModelMatrix(param_1);
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0xBC, param_1);
}

void func_80184160(void *a0) {
    D_801A9210[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018419C(void *a0) {
    D_801A9224[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801841D8(s32 param_1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_801A91FC);
    if (((s32 (*)(s32))func_8012CBF4)(s0) != 0) {
        guess_SpawnSmallObject(6, (void *)s0, *(s16 *)(s0 + 0x6), *(s16 *)(s0 + 0xA),
                      *(s16 *)(s0 + 0xE), 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.u = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, (s32)&D_801A9208, (s32)&D_800D3918, 0x19) == 0 &&
            (*(s16 *)(s0 + 0x70) == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor((void *)s0);
}



// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_801842B8(int param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_801A9218);
        in.x = 0;
        in.y = 0;
        in.z = 0x10;
        ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, &in, &out);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
        c = out.z;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5a;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = c;
    }
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) - 0x80;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 4;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + 5;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
}



// @class: other
// @unstuck(P36): none — MATCH (expected); 16-bit sh stores via short* casts, s0=param_1 call-crossing

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801843D4(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801A94CC);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    }
}

void func_80184430(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk76.s = 0;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC04_002_80184430.unk100 == 0) {
        func_8002A04C((s32)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((void (*)(void *))func_8012C098)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_HideObjectModel((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (18 ins): if((b&1) && p!=&sym) call(param,&sym); $a0 live, $a1=&sym fall out

void func_801844A0(s32 arg0)
{
    if ((((Unkstruct_801202A0 *)arg0)->unkC3 & 1) && (M2C_FIELD(arg0, void **, 0x90) != &D_801B10C4)) {
        guess_StartActorSequence(arg0, &D_801B10C4);
    }
}

void func_801844E8(void *a0) {
    u16 in3[3];
    s16 out2[2];
    s32 v;

    in3[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    in3[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    in3[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    ((u32 (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

    v = out2[0];
    if (v < 0) {
        v = -v;
    }
    if (v < 0xB5) {
        v = out2[1];
        if (v < 0) {
            v = -v;
        }
        if (v < 0xA1) {
            guess_RequestSound(0x98A, 0);
        }
    }
}

void func_80184574(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_StartActorSequence(a0, &D_801B154C);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}

void func_801845B4(s32 a0) {
    
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_StartActorSequence(a0, &D_801B10C4);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    CAST_WIDTH(s16, a0, 0x5E) = 0;
    CAST_WIDTH(s16, a0, 0xDC) = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
}



// @class: schedule
// @unstuck(P36): none — MATCH (44 ins). Two §3-T4 branch-polarity inversions: outer if(param_2>=iVar2) makes the func_801846B4 else-block fall-through; inner if(param_3>=iVar2) return 0 makes the guess_StartActorSequence body fall-through. No pins needed — natural $s1/$s0/$s2 alloc matched.

s32 func_80184604(s32 param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s16 sVar1;

    iVar2 = guess_DistSqToPlayer(param_1);
    if (param_2 >= iVar2) {
        func_801846B4(param_1);
        return 1;
    }
    sVar1 = CAST_WIDTH(s16, param_1, 0xdc) + 1;
    CAST_WIDTH(s16, param_1, 0xdc) = sVar1;
    if (sVar1 < 0x79) {
        return 0;
    }
    if (param_3 >= iVar2) {
        return 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    guess_StartActorSequence(param_1, &D_801B14A4);
    return 1;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)

void func_801846B4(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_StartActorSequence(param_1, &D_801B1264);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((void (*)(s32, s32))func_80142414)(param_1, -0x96);
    }
}


void func_80184710(void *a0) {
        *(s16 *)((char *)a0 + 0x2) = 0x5;
        *(s32 *)((char *)a0 + 0x1c) = 0x14;
    }


#include "common.h"

void func_80184724(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 9) {

        func_8012D5E4((s32)a0, (s32)D_801A95C8, (s32)(D_801A95C8 + 8), 0x10);

        if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
            u16 out[4];
            struct { s16 f0, f2, f4, f6, f8, fA, fC, fE; s32 f10; } s;
            s32 buf[8];

            func_8012EC04((s32)a0, 0, buf);
            ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_801A95D8, out);

            s.f6 = 0x23E;
            s.f0 = out[0];
            s.f2 = out[1];
            s.f4 = out[2];
            s.fA = 0;
            s.fC = 0x7FFF;

            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u;
            func_8012C51C(&s, (s32)a0);
            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u + 0x100;
            func_8012C51C(&s, (s32)a0);
            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u - 0x100;
            func_8012C51C(&s, (s32)a0);
        }

        {
            u16 in3[3];
            s16 out2[2];
            s32 v;

            in3[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            in3[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            in3[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

            ((u32 (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

            v = out2[0];
            if (v < 0) {
                v = -v;
            }
            if (v < 0xB5) {
                v = out2[1];
                if (v < 0) {
                    v = -v;
                }
                if (v < 0xA1) {
                    guess_RequestSound(0x98B, 0);
                }
            }
        }
    }

    if (guess_TickWaitTimer((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence((s32)a0, &D_801B10C4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        CAST_WIDTH(s16, (char *)a0, 0x5E) = 0;
        CAST_WIDTH(s16, (char *)a0, 0xDC) = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
    }
}

void func_801848D8(s32 arg0) {
    s16 sp10[3];

    if (*(u16 *)(arg0 + 0x5E) == 0x24) {
        sp10[0] = 2;
        sp10[1] = 0xF;
        sp10[2] = -2;
        func_80188344(arg0, (u16 *)sp10, 0xD);
    }
}


#include "common.h"

/* Fresh mass-lane crack (Phase-31 wave T). No banked twin was found for this
 * skeleton (grepped D_801C15A0 / D_801A9588 / D_801A95A8 / D_801A95E0 / the
 * jal callees across src/ -- only extern decls / INCLUDE_ASM stubs turned up,
 * all for unrelated overlay-local reuses of the same address). The dispatch
 * head (D_801A95E0[*(u16*)(a0+2)]();) mirrors the ALREADY-BANKED
 * func_8017EC70 in THIS SAME TU (D_8018C074[*(u16*)((s32)a0+2)]();) -- same
 * idiom, used as a hint per law 1 (never copied its symbols). */

void func_80184920(void *a0) {
    void *s0 = a0;

    D_801A95E0[((Unkstruct_801202A0 *)s0)->unk2.u]();

    if (func_8012C044((s32)s0)) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC02_041_80180438.unk100 = 1;
        ((Unkstruct_801202A0 *)s0)->unk76.s = 0;
        if (((Unkstruct_801202A0 *)s0)->extD.kSC02_041_80180438.unk100 == 0) {
            func_8002A04C((s32)s0);
        }
        if (((Unkstruct_801202A0 *)s0)->unkFE.s == 0) {
            ((void (*)(void *))func_8012C098)(s0);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 6;
            guess_HideObjectModel((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.s = 0;
            ((Unkstruct_801202A0 *)s0)->unkC1.u = 0;
        }
    }

    if (((Unkstruct_801202A0 *)s0)->unkFE.s != 0) {
        u16 *src = D_801A9588;
        s32 shift = guess_g_FrameCounter & 0xF;
        u16 *dst = &D_801C15A0[shift];
        s32 i;

        for (i = 0; i < 0xF - shift; i++) {
            *dst++ = *src++;
        }
        dst = D_801C15A0;
        for (i = 0; i < shift; i++) {
            *dst++ = *src++;
        }
        guess_AllocRenderWorkRecord((s32)D_801A95A8);
    }
}

void func_80184A6C(void *a0) {
    D_801A9604[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184AA8(void *a0) {
    D_801A9618[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184B30(s32 param_1) {
    s32 v0;
    s32 s0;
    u16 tmp;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(v0, 0);
    v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(s16 *)(v0 + 0x1A) = 0x1800;
    *(s16 *)(v0 + 0x18) = 0x1800;
    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
    func_8001CB6C((u8 *)s0, D_801A960C, 0x2E0, 0x100);
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x37;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.u = 0x400;
    CAST_WIDTH(s32, s0, 0x4) |= 0x50000000;
    tmp = CAST_SIGN(u16, param_1, 0xFC);
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
    CAST_WIDTH(u16, s0, 0x14) = tmp;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    func_80143994(param_1, 0x1000);
}

#define SHARED_FN func_80184C08
#include "../shared/ov/cls_3dd0811a95cb.h"
#undef SHARED_FN

void func_80184C60(u8 *a0) {
    u16 *p;
    s32 v;

    p = *(u16 **)(a0 + 0xCC);
    *(u16 *)(p + 0xA) = *(u16 *)(p + 0xA) + 0x80;
    if (((s32 (*)(s32))func_8012CBF4)((s32)a0) == 0) {
        if (func_8012D5E4((s32)a0, (s32)&D_801A9624, (s32)&D_801A9624 + 8, 0x10) == 0) {
            v = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = v;
            if (v != 0) {
                return;
            }
        }
        D_80126B96 = 0x13;
    }
    func_80184CEC(a0);
}

    void func_80184CEC(u8 * arg0) {
        ((void (*)(s32 *, s32))guess_ZeroMemory)(CAST_SIGN(s32, (u8 *)arg0, 0xcc), 0x38);
        ((void (*)(u8 *))guess_FreeActor)(arg0);
    }

void func_80184D24(s32 a0) {
    s32 result;
    s32 threshold;

    if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x90000;
    } else {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x24000;
    }
    threshold = (threshold < result);
    if (threshold) {
        return;
    }
    func_80184574(a0);
}

    void func_80184D90(s32 arg0) {
        if (guess_TickWaitTimer(arg0)) {
            func_801845B4(arg0);
        }
    }

void func_80184DC8(s32 param_1)
{
    if (guess_TickWaitTimer(param_1) == 1) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
            func_80184604(param_1, 0x40000, 0xC4000);
        } else {
            func_80184604(param_1, 0x9000, 0x24000);
        }
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

void func_80184E2C(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(s32))func_80184710)(param_1);
    }
}


void func_80184E84(void) {
}

void func_80184E8C(s32 s0) {
    s32 v0;

    if (guess_InitActorModel(s0, (s32)&D_801A94F4) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)&D_801A9528;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 1;
    ((Unkstruct_801202A0 *)s0)->extE.kSC04_002_80184E8C.unkAE = 8;

    v0 = (s32)guess_SpawnActor(0x23F, ((Unkstruct_801202A0 *)s0)->unk70.s, s0);
    ((Unkstruct_801202A0 *)s0)->unk6C = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }

    if (func_8012E504(s0, 0x23D) == 0) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 1;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    guess_StartActorSequence(s0, &D_801B14A4);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184F44(int param_1)
{
    int v0;
    int v1;
    int temp;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801AB044);
        temp = ((Unkstruct_801202A0 *)param_1)->unk64;
        v1 = *(unsigned short *)(temp + 0x36);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x7FFF;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    }
}


#include "common.h"

          /* 6-byte, align-2 triple of s16 */
       /* 8-byte, align-2 quad of s16 */

void func_80184FB4(void *a0) {
    s32 s0 = (s32)a0;
    s32 s1;
    SV3x out;

    s1 = ((Unkstruct_801202A0 *)s0)->unk64;

    if (((Unkstruct_801202A0 *)s0)->unkFE.s == 0x7FFF) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u;
    }

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor((void *)s0);
        return;
    }

    *(SV4x *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x10) = *(SV4x *)(*(s32 *)(s1 + 0x20) + 0x10);

    if (*(s32 *)(s1 + 0x90) != (s32)&D_801B169C) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)s0)->unkFE.s;
        CAST_WIDTH(s32, s0, 0x4) = *(s32 *)(s1 + 0x4);
        CAST_WIDTH(s32, s0, 0x8) = *(s32 *)(s1 + 0x8);
        CAST_WIDTH(s32, s0, 0xC) = *(s32 *)(s1 + 0xC);
    } else {
        guess_RotTransSVWithObjMatrix(s1, (s32)&D_801A95FC, (s32)&out);
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;
    }

    *(SV4x *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) = *(SV4x *)(*(s32 *)(s1 + 0x20) + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = *(s16 *)(*(s32 *)(s1 + 0x20) + 0x2C);
    *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
}


#include "common.h"

void func_80185128(s32 param_1) {
    s32 v1;
    s32 v0;
    s32 rem;

    D_801B50A4[CAST_SIGN(u16, param_1, 2)]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        func_8018615C(param_1);
        func_801862F0(param_1);
        func_80186638(param_1);

        v1 = CAST_WIDTH(s32, param_1, 0xEC) + 1;
        v0 = CAST_WIDTH(s32, param_1, 0xF0);
        rem = v1 % v0;
        CAST_WIDTH(s32, param_1, 0xEC) = v1;
        if (rem == 0 || (rand() & 0xFFF) == 0) {
            func_801867A0(param_1);
            CAST_WIDTH(s32, param_1, 0xF0) = rand() % 32 + 0x10;
        }

        if (CAST_SIGN(s16, param_1, 0xA) >= 0x10) {
            func_8018612C(param_1);
        } else {
            if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
                func_8012C0EC(param_1);
            }
        }
    }
}

void func_80185264(s32 a0) {
    extern s32 D_801BD950;

    if (guess_InitActorModel(a0, (s32)D_801B4F00) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801B501C;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        guess_StartActorSequence(a0, (void *)&D_801BD950);
        func_80143994(a0, 0x2000);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        CAST_WIDTH(s32, a0, 0xEC) = rand();
        CAST_WIDTH(s32, a0, 0xF0) = (rand() % 32) + 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80185264.unkF4 = 2;
        guess_UpdateActorModelMatrix(a0);
    }
}


void func_80185314(s32 a0) {
    extern s32 D_801BD950;

    guess_StartActorSequence(a0, &D_801BD950);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ClearVelocityAndSetGravity(a0);
    func_80186544(a0);
}


#include "common.h"

void func_8018535C(s32 a0) {

    s32 v0;
    s32 v1;

    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    func_8012CBA4(a0);
    v0 = guess_DistSqToPlayer(a0);
    if (v0 > 0x24000) {
        v0 = 3;
    } else {
        v0 = func_80186544(a0);
        if (v0 == 1) {
            return;
        }
        if (D_80126B68 != 0) {
            v0 = 5;
        } else {
            v1 = D_80126B70;
            if (v1 == 0) {
                return;
            }
            v0 = 5;
        }
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

void func_801853F8(void *arg0) {
    guess_StartActorSequence((s32)arg0, &D_801BD9F8);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC04_002_801853F8.unkE8 = 0;
}


   /*  8 bytes, align 2 */

void func_8018543C(s32 a0) {

    s16 sp10[4];
    s32 c;

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0)) {
            s32 r;
            s32 base;
            s32 v;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            r = rand() % 0x400;
            base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            if (rand() & 1) {
                v = base + r;
            } else {
                v = base - r;
            }
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE4 = v;
        }
    } else {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE4, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        }
    }

    guess_SetForwardVelocity(a0, 0xFFFC0000);
    c = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((c & 0x8000) && ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE8 == 0) {
        s32 t1;
        sp10[0] = CAST_WIDTH(s32, a0, 0x10) >> 8;
        sp10[2] = CAST_WIDTH(s32, a0, 0x18) >> 8;
        t1 = func_8012B70C((s16 *)D_800D3918, &D_801152B0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE4 =
            (t1 * 2 - func_8012B70C(sp10, (s16 *)D_800D3918)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE8 = 0x10;
    } else if ((c & 0x2000) == 0) {
        func_8012ADE4((u8 *)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE8 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018543C.unkE8 - 1;
    }
}

void func_80185620(arg0)
void *arg0;
{
    guess_StartActorSequence((s32)arg0, &D_801BDAA0);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = 0;
    func_8012B200((u8 *)arg0);
}



/* func_80185668 — ov_SC02_041 / ov_SC02_041_jr_8017BEBC.c   MATCH (142 ins)
 *
 * §160g SIBLING-FIRST provenance (nothing derived from the .s that could be copied):
 *   - the `sp10 / sp18 / sp18 = sp10; sp18.y += K; func_80133784(1, &sp10, (s32)&sp18)`
 *     8-byte-vector block is copied VERBATIM from the banked sibling func_80189100
 *     (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c:6330-6360), including the
 *     `{u16 x,y,z,w}` V8 layout (== engine_types.h:4534 V8_80189100).  align-2 + size-8
 *     is what makes gcc emit the ULW/USW block move (lwl/lwr,lwl/lwr,swl/swr,swl/swr)
 *     instead of four lhu/sh pairs, and it is what keeps the two slots at sp+0x10/sp+0x18.
 *   - the `s32 *base = &guess_g_PlayerActor;` INITIALISED LOCAL is copied from the banked
 *     func_8016F1C4 (src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c:3944).  This is the whole
 *     reason $s1 gets lui/addiu %hi/%lo(guess_g_PlayerActor) in the ENTRY block, ahead of every
 *     branch, and then serves 0x10/0x18/0x34 as base+offset: gcc-2.7.2 has no GCSE, so an
 *     address that is materialised before its first (conditional) use can only come from
 *     a declaration-with-initialiser.  Spelling the three reads as bare D_80126B68/70/8C
 *     globals would give three separate lui/lw pairs instead.
 *   - the `extern void guess_StartActorSequence(s32 a0, void *a1);` + bare-array-arg call form is the
 *     TU's own spelling (TU:4571/4585/4602/4631/4783/5041/5075/5116).
 *
 * SHAPE NOTES
 *   - `if (func_8012CBA4(a0) & 0x6000) {...} else {...}` — the 0x6000 arm FALLS THROUGH,
 *     and sched2 fills the beqz delay slot with the `li $v0,2` that the else-arm needs for
 *     its first D_8011F730 compare.  Inverting the test loses that.
 *   - the two `D_8011F730 == 2 / == 1` tests are spelled as two plain global reads; cse
 *     collapses them to ONE `lw $v1` because they sit on the same extended basic block.
 *   - `temp = *(s32*)(a0+0xD0); if (temp) { guess_StartActorSequence(a0,(void*)temp); ... }` — the
 *     value is loaded straight into $a1 and survives the beqz into the jal's argument.
 *
 * DECLARATION SURFACE (audited against the WHOLE destination TU, above AND below the
 * splice at TU:5211, plus ../shared/engine_core.h — that TU expands ZERO DEFINE_ macros,
 * so the header contributes no file-scope declaration here):
 *   guess_g_PlayerActor   TU:55  `extern s32 guess_g_PlayerActor;`                  <- AGREES verbatim
 *   D_8011F730   TU:83  `extern s32 D_8011F730;`                  <- AGREES verbatim
 *   guess_StartActorSequence TU:4571 `extern void guess_StartActorSequence(s32 a0, void *a1);` <- AGREES verbatim
 *   func_80133784 TU:599/854 `extern s32 func_80133784(s32 a0, void *a1, s32 a2);`
 *                <- CONFORMED (the natural `void *a2` here CONFLICTS with the TU's `s32`);
 *                   the disagreement is pushed to a zero-byte cast at the use site.
 *   func_8012CBA4 / func_8012A8E8 — NOT declared in the TU; the fleet-dominant spellings
 *                (1651x `extern void func_8012CBA4(s32 a0);`, 1457x
 *                `extern void func_8012A8E8(void);`) are used with use-site casts so the
 *                body stays compatible if a DEFINE_ macro or another region is ever spliced.
 *   func_801863A4 / func_80186544 / D_801BDB28 / D_801BDF60 / D_80126B84 — declared NOWHERE
 *                in the TU or in any src/ TU, so these spellings are free.
 *   V8_80182044_80185668 — fresh typedef name; no clash in the TU, engine_types.h or engine_core.h.
 *                (It is layout-identical to engine_types.h:4534 V8_80189100, which IS visible
 *                in this TU via engine_core.h; on banking it may be replaced by that name.)
 */

void func_80185668(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    V8_80182044_80185668 sp10;
    V8_80182044_80185668 sp18;
    s32 *base = &guess_g_PlayerActor;
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0 && D_80126B84 < -0x94000 &&
        ((Unkstruct_801202A0 *)a0)->unk98.s != 0 && CAST_SIGN(u8 *, a0, 0x90) != D_801BDF60) {
        guess_StartActorSequence(a0, D_801BDB28);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    }
    func_801863A4(a0);
    if (((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) {
        if (base[4] == 0 && base[6] == 0) {
            if (func_80186544(a0) == 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        } else if (CAST_SIGN(u8 *, a0, 0x90) == D_801BDF60) {
            temp = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            if (temp != 0) {
                guess_StartActorSequence(a0, (void *)temp);
                ((Unkstruct_801202A0 *)a0)->unkD0.val = 0;
            }
        } else if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((void (*)(s32))func_8012A8E8)(a0);
        }
    } else if (D_8011F730 == 2) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = ((Unkstruct_801202A0 *)a0)->unk90;
        guess_StartActorSequence(a0, D_801BDF60);
    } else if (D_8011F730 == 1) {
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        }
    } else if (((Unkstruct_801202A0 *)a0)->unk98.s != 0 && base[13] == 0) {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp18 = sp10;
        sp18.vy += 0x10;
        func_80133784(1, &sp10, (s32)&sp18);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
    }
}

void func_801858A0(s32 a0) {
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, &D_801BDD38);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}


#include "common.h"

void func_801858E4(s32 a0) {

    s32 state;
    s32 g;
    s32 v0;
    s32 arg0, arg1;

    func_801863A4(a0);
    state = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (state) {
    case 0:
        g = D_8011F730;
        if (g == 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            guess_StartActorSequence(a0, D_801BDF60);
            return;
        } else if (g == 3) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_StartActorSequence(a0, &D_801BDBB0);
            return;
        } else if (g == 4) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_StartActorSequence(a0, &D_801BDC18);
            return;
        }
        goto tail_short;
    case 1:
        v0 = func_80029DB4();
        func_801861D0(a0, (s32)D_801B4F44, 7, v0);
        arg0 = 0x1EB;
        arg1 = 0;
        break;
    case 2:
        v0 = func_80029E30();
        func_801861D0(a0, (s32)D_801B4F64, 6, v0);
        arg0 = 0x1EB;
        arg1 = 1;
        break;
    case 3:
        goto tail_short;
    default:
        return;
    }

    guess_SpawnActor(arg0, arg1, a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, &D_801BDE00);
    }

tail_short:
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_80185A68(s32 a0) {
    guess_ClearVelocityAndSetGravity(a0);
    guess_StartActorSequence(a0, &D_801BE120);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
}

#define SHARED_FN func_80185AA8
#include "../shared/ov/cls_436dc9659a23.h"
#undef SHARED_FN


void func_80185AE0(s32 a0) {

    s32 s0 = a0;
    s32 v0;

    func_8012B200((u8 *)a0);
    v0 = 0xD000;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = v0;
    guess_SetLocalVelocity(s0, (s32)&D_801B4F34);
    guess_StartActorSequence(s0, &D_801BE018);
    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xC;
}

void func_80185B38(void *a0)
{
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    v0 = 0xA;
    if (v1 == v0) {
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    } else {
        v0 = 0x12;
        if (v1 == v0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
        }
    }

    if (((((s32 (*)(s32))func_8012CBCC)((s32)a0)) & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_80185BA0(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801BDBB0);
    ((Unkstruct_8018257C *)arg0)->unk2.s = 0xe;
}


void func_80185BD8(s32 a0) {

    extern s32 D_801BD950;

    s32 v0;

    v0 = func_80029DB4();
    func_801861D0(a0, (s32)D_801B4F44, 7, v0);

    if (((Unkstruct_801202A0 *)a0)->unk94.s < 9) {
        guess_SpawnActor(0x1EB, 0, a0);
    }

    if (D_8011F730 == 3) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, &D_801BD950);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80186544(a0);
    }
}

void func_80185C90(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801BDC18);
    ((Unkstruct_8018266C *)arg0)->unk2.s = 0x10;
}

void func_80185CC8(s32 a0) {

    extern u8 D_801BD950[];

    s32 state;
    u16 val72;

    state = func_80029E30();
    func_801861D0(a0, (s32)D_801B4F64, 6, state);
    if ((u32)(((Unkstruct_801202A0 *)a0)->unk94.s - 4) < 10) {
        guess_SpawnActor(0x1EB, 1, a0);
    }
    val72 = ((Unkstruct_801202A0 *)a0)->unk72;
    if ((val72 & 0x4000) != 0 && D_8011F730 != 4) {
        guess_StartActorSequence(a0, D_801BD950);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80186544(a0);
    }
}

    void func_80185D7C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 18;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801BDCD0);
    }



/* Layout-identical to `struct S80190C84` (src/shared/engine_types.h:1337), which IS
 * visible in the destination TU via ../shared/engine_core.h; a fresh tag is used here
 * only so the standalone match_one compile (no engine_core.h on its -I path) works. */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80185DA8(s32 a0) {

    extern u8 D_801BD950[];
    St_80182784_80185DA8 s;
    s32 buf[8];
    u16 out[4];
    u16 sv[4];
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 6) {
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0x20;
        ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), sv, sv);
        func_8012EC04(a0, 7, buf);
        ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_800D3918, out);
        s.unk0.s = out[0] + sv[0];
        s.unk2.s = out[1];
        s.unk4.s = out[2] + sv[2];
        s.unk6.s = 0x1FA;
        s.unk8.s = 0;
        s.unkA.s = 0;
        s.unkC.s = 0x7FFF;
        s.unkE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        s.unk10 = 0;
        temp = func_8012C51C(&s, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = temp;
        if (temp != 0) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801B765C);
            guess_StartActorSequence(a0, D_801B500C);
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80185DA8.unkE0 |= 1;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80185DA8.unkE0 & 1) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80185DA8.unkE0 & 2) {
            if (func_80013350(a0 + 4, (void *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 4)) < 0x1801) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
                func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801B7624);
                guess_StartActorSequence(a0, &D_801BDCD0);
                ((Unkstruct_801202A0 *)a0)->unk94.s = 7;
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80185DA8.unkE0 &= ~3;
            }
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801BDCD0 && (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000)) {
        guess_StartActorSequence(a0, D_801BD950);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80186544(a0);
    }
}

void func_80185F98(s32 arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x14;
    guess_StartActorSequence(arg0, D_801BE288);
    guess_ClearVelocityAndSetGravity(arg0);
}

extern M2C_UNK D_801BD950;

void func_80185FD8(s32 a0) {
    func_8012CBCC(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, ((u8 *)&D_801BD950));
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80186544(a0);
    }
}

extern M2C_UNK D_801BD950;

void func_8018603C(void *arg0) {
    func_80186078((s32)arg0);
    ((void (*)(s32 *, s32 *))guess_StartActorSequence)((s32)arg0, &D_801BD950);
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
}

void func_80186078(a0)
s32 a0;
{
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80186078.unkE0 & 1) {
        func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801B7624);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)a0)->unkCC.val);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_80186078.unkE0 &= ~3;
    }
    func_8018615C(a0);
}


void func_801860F8(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = *(unsigned short *)((s32)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s = 0;
}

#define SHARED_FN func_8018612C
#include "../shared/ov/cls_8c68163eff80.h"
#undef SHARED_FN


 /* 0x20 bytes, align 4 */

void func_8018615C(s32 a0) {
    s32 t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018615C.unkF4;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_8018615C.unkF4 = t - 1;
        return;
    }
    if ((CAST_SIGN(u32, a0, 0xE0) & 1) == 0) {
        func_8018739C(a0, (void *)D_801B4F44, 7);
    }
    func_80187604(a0, (s32)D_801B4F64, 6);
}


#include "common.h"

/* Local twin used as the shape reference: func_801862F0 (this very TU, already MATCHED,
 * lines 6969-6988): same guess_g_PlayerModelPtr/D_80126B90/guess_g_BoxHitNormalX globals, same
 * guess_RotTransSVWithMatrix / func_80135888 / guess_SetPlayerHit call chain. */

s32 func_801861D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf1[8];
    SVec_801861D0 vecA;
    SVec_801861D0 vecB;
    SVec_801861D0 vecC;

    func_8012EC04(arg0, arg2, buf1);
    guess_RotTransSVWithMatrix((s32)buf1, arg1, (s32)&vecA);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 8, (s32)&vecB);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 0x10, (s32)&vecC);
    CAST_WIDTH(SVec_801861D0, arg0, 0xFC) = vecC;
    CAST_WIDTH(SVec_801861D0, arg0, 0x104) = vecB;
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&vecA, (s32)&vecB) != 0) {
        guess_SetPlayerHit(1, 1, 0, arg3, (s32)&vecB, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

s32 func_801862F0(s32 arg0) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801B50F8, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801B50F8 + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 0x18, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), 0x18, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}




/* func_801863A4 -- ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c
 * Family reach x4 (zero-crack exemplar): func_801863A4 (ov_SC02_041) plus siblings in
 * ov_SC04_002 / ov_SC04_005 / ov_SC04_007 (all `*_jr_8017BEBC`, all still INCLUDE_ASM).
 *
 * STEP 0 / cookbook 160g -- all of this is derived from the DESTINATION TU itself:
 *   - `s32 *base = &guess_g_PlayerActor;` computed unconditionally in the entry block, ahead of
 *     every branch -- the SAME idiom documented at TU:5624-5630 (func_80182044) and
 *     TU:5665-5690, where guess_g_PlayerActor's own fields are read at 0x10/0x18/0x20/0x34 via
 *     `base[N]` index arithmetic (N*4 == the byte offset) rather than bare globals.
 *     Confirmed here: base[4] (== +0x10) is the SAME memory as the bare global
 *     `D_80126B68` used at the top of this very function -- the `addiu $a1,$s3,0x10`
 *     relocation (base-relative) is what forces the `base[4]`-style spelling instead of
 *     `&D_80126B68` (a bare symbol reference would emit its own lui/addiu pair, not an
 *     offset off $s3).
 *   - the `t1 = func_8012B70C(D_800D3918, &v); result = (t1*2 - func_8012B70C(&v2,
 *     D_800D3918)) & 0xFFF;` shape is the TU's own idiom at TU:5593-5598
 *     (func_80181E18), reused verbatim (both callee orderings match: first call is
 *     (D_800D3918, X), second is (Y, D_800D3918), and D_800D3918's address is CSE'd into
 *     one saved register across both calls, exactly like the exemplar).
 *   - `RotMatrixZYX((s32)&rot, (s32)&m); ApplyMatrixLV((s32)&m, (s32)&v, a2);` is the
 *     TU's own idiom at TU:3412-3413 (func_8017D7C0): RotMatrixZYX(SVECTOR*, MATRIX*)
 *     builds a rotation matrix from an angle triple; ApplyMatrixLV(MATRIX*, Vec32*,
 *     Vec32*) applies it.  Local SV_/MTX_/V32_ typedefs copied from that function
 *     (TU:3333-3335) since engine_core.h's real SVECTOR/MATRIX/Vec32 are not visible to
 *     match_one's standalone -Iinclude-only compile.
 *   - `func_801726B8(s32 *a0)` is TU:2224's own agreed extern; DEFINE_func_801726B8()
 *     (engine_core.h) shows it as `return *(s32*)(a0+0x1F4) & 0x100;` -- a flag test.
 *
 * DECLARATION SURFACE (audited against the whole destination TU):
 *   guess_g_PlayerActor    TU:55   `extern s32 guess_g_PlayerActor;`                    <- AGREES verbatim
 *   D_800D3918    TU:634  `extern u8 D_800D3918[];`                   <- AGREES verbatim
 *   guess_g_PlayerPosX    TU:1790 `extern u16 guess_g_PlayerPosX;`                    <- AGREES verbatim
 *   guess_g_PlayerPosZ    TU:1792 `extern u16 guess_g_PlayerPosZ;`                    <- AGREES verbatim
 *   VectorNormalSS TU:1848 `extern s32 VectorNormalSS(void *a0, void *a1);` <- AGREES verbatim
 *   func_8012B70C  TU:5546 `extern s32 func_8012B70C(s16 *a0, s16 *a1);` <- AGREES verbatim
 *   guess_IsR1Held  TU:381  `extern s32 guess_IsR1Held(s32 a0);`         <- AGREES verbatim
 *   RotMatrixZYX  TU:2643/3362 `extern void RotMatrixZYX(s32 a0, s32 a1);` <- AGREES verbatim
 *   ApplyMatrixLV  TU:242/3363 `extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);` <- AGREES verbatim
 *   func_801726B8  TU:2224 `extern s32 func_801726B8(s32 *a0);`        <- AGREES verbatim
 *   D_80126B68 / D_80126B70 -- not declared anywhere else in the TU; used here as bare
 *     s32 globals (the entry-block gate reads) AND, via `base[4]`/`base[6]`, as offsets
 *     off the same guess_g_PlayerActor struct (see above) -- both spellings needed, no conflict.
 *
 * This host TU is inside the destination TU itself (jr_8017BEBC), where
 * `extern void func_801863A4(s32 a0);` is already forward-declared (TU:5672) and called
 * (TU:5690) by the already-matched func_80182044 -- confirming the agreed signature.
 */

   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

void func_801863A4(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *base = &guess_g_PlayerActor;
    s32 s1;
    SV_80182D80_801863A4 v1;   /* also reused below as the angle-delta ("delta") vector */
    SV_80182D80_801863A4 v2;
    V32_80182D80_801863A4 ref;
    MTX_80182D80_801863A4 m;

    if (D_80126B68 != 0 || D_80126B70 != 0) {
        s32 t1;

        v1.vx = *(u16 *)(a0 + 0x6) - guess_g_PlayerPosX;
        v1.vy = 0;
        v1.vz = *(u16 *)(a0 + 0xE) - guess_g_PlayerPosZ;
        VectorNormalSS(&v1, &v1);

        v2.vy = 0;
        v2.vx = D_80126B68 >> 8;
        v2.vz = D_80126B70 >> 8;

        t1 = func_8012B70C((s16 *)D_800D3918, (s16 *)&v1);
        s1 = (t1 * 2 - func_8012B70C((s16 *)&v2, (s16 *)D_800D3918)) & 0xFFF;
    } else {
        s1 = *(s16 *)(*(s32 *)(a0 + 0x20) + 0x12);
    }

    if (guess_IsR1Held((s32)base) != 0) {
        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1;

        ref.b = 0;
        ref.a = 0;
        ref.c = (s32)0xFFFC0000;

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&ref, a0 + 0x10);
    } else {
        *(u16 *)(*(s32 *)(a0 + 0x20) + 0x12) = s1;

        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1 - *(u16 *)(base[8] + 0x12);

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)(base + 4), a0 + 0x10);
    }

    if (func_801726B8(base)) {
        *(s32 *)(a0 + 0x14) = 0x100000;
    } else {
        *(s32 *)(a0 + 0x14) = base[13];
    }
}

s32 func_80186544(s32 a0) {

    s32 ret;

    ret = 1;
    switch (D_8011F730) {
    case 1:
        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, &D_801BDD38);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        break;
    case 3:
        guess_StartActorSequence(a0, &D_801BDBB0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        break;
    case 4:
        guess_StartActorSequence(a0, &D_801BDC18);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
        break;
    case 5:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, &D_801BDCD0);
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}

void func_80186638(s32 a0) {
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s32 ang;
    s16 v10[4];
    s16 v18[4];
    s32 sp20[2];

    i = 0;
    p = guess_g_ObjectTable;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        switch (*(u16 *)p) {
        case 0x1DC:
            if ((u8 *)a0 != p) {
                if (func_8012BC60((void *)self4, (void *)(p + 4)) < 0x900) {
                    ang = func_8012B6D4(self4, (s16 *)(p + 4));
                    func_8012B0B4(sc, ang, 0x31);
                    v18[0] = *(u16 *)(p + 6);
                    v18[1] = *(u16 *)(p + 0xA);
                    v18[2] = *(u16 *)(p + 0xE);
                    v18[0] += sp20[0];
                    v18[2] += sp20[0] >> 16;
                    v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                    v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                    v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                    if (func_8012CEB0(v10, v18, 0) & 0x2000) {
                        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2];
                        return;
                    }
                    func_8012ADE4((u8 *)a0);
                    return;
                }
            }
            break;
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}


#include "common.h"

/* func_8018691C is the NEXT stub in this same TU (INCLUDE_ASM at the line below
 * func_801867A0's).  Its own .s takes TWO args ($a0 = entity-owner, $a1 = id):
 * do NOT adopt the 1-arg `void f(void*)` spelling that the *unrelated* overlay
 * ov_SC03_001 uses for its own different function at the same address. */

/* Spawn a 0x4F entity for `a0`, then jitter its three s16 fields at +0x6/+0xA/+0xE
 * by a random amount (mod 28 / 32 / 28, sign picked by a second rand()), flip the
 * substruct at *(s32*)(entity+0x20) fields 0x18/0x1A/0x1C to +/-0x2000, and notify. */
s32 func_801867A0(s32 a0) {
    s32 s2;

    s2 = (s32)func_80132EF4(a0, 0x4F);
    if (s2 == 0) {
        return 0;
    }

    ((Unkstruct_8011DB30 *)s2)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)s2)->unk8.i.hi.u - 0x28;

    /* NOTE (this is the whole match, do not "tidy" it): each block MUST own its
     * own r/val/base locals.  With one shared `r` across all three blocks, the
     * /32 block's remainder pseudo conflicts with the rand()-result pseudo, so
     * global.c's expand_preferences() cannot merge their preferences (it needs
     * a non-conflicting REG_DEAD copy).  The result pseudo then has NO hard-reg
     * preference of its own, prune_preferences() puts $v1 into its
     * regs_someone_prefers set, and find_reg's pass 0 skips $v1 and lands the
     * value in $a0 instead of the target's $v1 (4 wrong instructions). */
    {
        s32 r, val, base;
        r = rand() % 28;
        base = CAST_SIGN(s16, s2, 0x6);
        val = (rand() & 1) ? (base + r) : (base - r);
        ((Unkstruct_8011DB30 *)s2)->unk4.i.hi.u = val;
    }
    {
        s32 r, val, base;
        r = rand() % 32;
        base = CAST_SIGN(s16, s2, 0xA);
        val = (rand() & 1) ? (base + r) : (base - r);
        ((Unkstruct_8011DB30 *)s2)->unk8.i.hi.u = val;
    }
    {
        s32 r, val, base;
        r = rand() % 28;
        base = CAST_SIGN(s16, s2, 0xE);
        val = (rand() & 1) ? (base + r) : (base - r);
        ((Unkstruct_8011DB30 *)s2)->unkC.i.hi.u = val;
    }

    {
        s32 v0, v1;

        if (rand() & 1) {
            v1 = ((Unkstruct_8011DB30 *)s2)->unk20.val;
            v0 = -0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        } else {
            v1 = ((Unkstruct_8011DB30 *)s2)->unk20.val;
            v0 = 0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        }
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = v0;
        do { ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = v0; } while (0);
    }

    /* Zero-byte scheduling fence (§190-C).  Without it BOTH sched1 and sched2
     * independently hoist the call's `move $a0,$s3` + `li $a1,0x7F3` above the
     * two trailing `sh` stores (they feed the jal, so they carry the higher
     * INSN_PRIORITY), and reorg then fills the delay slot with `sh 0x18`
     * instead of the target's `addiu $a1`.  -fno-schedule-insns{,2} alone does
     * not reproduce the target order -- only both together do, hence a real
     * barrier rather than a statement reorder. */
    ((s32 (*)())func_8018691C)(a0, 0x7F3);
    return s2;
}


#include "common.h"

// @class: schedule
// @unstuck(P36): none — MATCH (111/111 ins).  Four levers, all needed:
//  (1) §393 BIRTHING BOOST — the zero-byte re-tie `__asm__("" : "=r"(pan) : "0"(pan));` gives `pan`
//      an extra set.  Without it gcc births `li $s2,0x7F` AFTER the first jal instead of pairing it
//      with its own `sw $s2,0x38($sp)` at prologue index 4/5, and the $v0/$v1 pair for the arg0 copy
//      comes out swapped.  Statement order is completely inert here (§199-A): 24 head permutations,
//      4x4x4 slot placements and every a0-pointer spelling all sat at closeness 17.
//  (2) The Y range guard must be a COND_EXPR — `y >= 0 ? y >= 0x78 : -y >= 0x78`.  do_jump's
//      COND_EXPR case emits `bltz -> label1` + a SEPARATE compare per arm, which is the target's
//      out-of-line negative arm.  Every `if (y<0) y=-y;` / if-else / goto spelling cross-jumps the
//      two `slti $v0,$v0,0x78` into ONE (that is §314's "inert" set, and this is its missing lever).
//      The X guard genuinely IS the merged abs form (`bgez`/`negu`/one `slti`), so the two range
//      checks are spelled differently in the original source.
//  (3) §20 — `p` holds &guess_g_PlayerActor and is assigned BEFORE the first call, so its range crosses the
//      call, it gets a callee-saved reg ($s3), and the lui/addiu sink into the `lh` load-delay slot.
//      One base register with three offsets instead of three lui/%lo pairs.
//  (4) `u16 a1` — the `andi $a0,$s4,0xFFFF` is a HImode parameter truncated at its USE, not at entry;
//      an `s32` param with an explicit `(u16)` cast plateaus at 8.
//  DECL NOTE for the gate (§378b variant 2): this TU declares `extern void func_8018691C(s32, s32);`
//  at :10425 and calls it at :10494.  Return type (void vs s32) AND param 2 (s32 vs u16) conflict —
//  run cast_self_callers --sync-decls before building.
extern s32 func_800132BC(s32 a0, s32 a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_8018691C(s32 a0, u16 a1) {
    s16 sp10[4];
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];
    s16 pan;
    s16 vol;
    s32 v;
    s32 d;
    u16 *p;

    p = (u16 *)&guess_g_PlayerActor;
    pan = 7;
    vol = 0x7F;
    sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp10, sp18);
    v = sp18[0];
    do { sp18[2] = 0; } while (0);  // !FAKE: do-while — sched1 LOOP-note barrier keeps the sh after the lh so no mem-unit stall pulls vol=0x7F past the jal (sched.c:2058-2074, schedule_select :2616) (P36 S104 d4)
    if (v < 0) v = -v;
    if (v >= 0xA0) return 0;

    if (sp18[1] >= 0 ? sp18[1] >= 0x78 : -sp18[1] >= 0x78) return 0;

    pan += sp18[0] / 20;
    if (pan < 0) pan = 0;
    else if (pan >= 0x10) pan = 0xF;

    sp20[0] = p[3];
    sp20[1] = p[5];
    sp20[2] = p[7];
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp20, sp28);
    sp28[2] = 0;

    d = ((s32 (*)(s16 *, s16 *))func_800132BC)(sp18, sp28) - 0x100;
    if (d > 0) {
        vol -= (d * 127) / 25600;
        if (vol < 0) vol = 0;
    }
    guess_RequestSound(a1, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}

void func_80186AD8(void *a0) {
    D_801B5108[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_80186B14
#include "../shared/ov/cls_79ccbb764b07.h"
#undef SHARED_FN


/* guess_NextStep_9: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_9 */
void guess_NextStep_9(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


 /* 0x20 bytes, align 4 */
   /*  8 bytes, align 2 */

/* func_80186B84 — ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c (132 ins).
 *
 * Family of 4 (zero-crack exemplar): func_80186B84 (ov_SC02_041) / func_80186B84 (ov_SC04_002) /
 * func_80185F54 (ov_SC04_005) / func_801825C0 (ov_SC04_007) — all four `asm/.../jr_8017BEBC`,
 * all 141-line .s, all still INCLUDE_ASM.
 *
 * Per-frame step of an entity's ground marker.  a0+0x64 is the owner entity; the two SVECTORs at
 * +0xFC and +0x104 are copied from it (vx,vy,vz only — the +0x102/+0x10A pad words are NOT copied,
 * which is why this is six scalar assignments and not two struct copies).  The marker's own two
 * SVECTORs at +0xEC and +0xF4 are then set to the midpoints of (+0xFC,+0xDC) and (+0x104,+0xE4);
 * +0xEC -= +0xF4 turns the first into the edge vector, VectorNormalSS normalises it in place, and
 * the result is divided by the speed taken from the 2-entry s16 table D_801B5118 (0x0074/0x003C,
 * asm/ov_SC02_041/data/tail.data.s:46622) indexed by the low nibble of the u16 at +0x70, then added
 * back onto +0xF4 to give the advanced position.  +0x1C = 0x10 is the colour/intensity that
 * func_801837B0 (same TU, already matched) reads, and the u16 at +0x2 is the state counter.
 *
 * DECLARATION SURFACE (whole-TU grep of ov_SC02_041_jr_8017BEBC.c, §161c):
 *   * VectorNormalSS — TU line 1848 `extern s32 VectorNormalSS(void *a0, void *a1);`.  The decl
 *     below is CHARACTER-IDENTICAL, so it is a legal repeat, not a conflict.
 *   * D_801B5118 — not declared anywhere in ov_SC02_041; the TU's nearest neighbour is
 *     `extern void (*D_801AD37C[])(void);` at line 5604, a DIFFERENT symbol (the func_801834B4
 *     dispatch table).  `extern s16 D_801B5118[]` is new and conflict-free.  It must stay `s16`:
 *     the target reads it with `lh`, and an `s16` LOCAL would instead give lhu+sll+sra (see below).
 *   * func_80186B84 itself has no prototype anywhere in the overlay — only the INCLUDE_ASM at
 *     line 5618 that this definition replaces.
 *
 * CODEGEN NOTES (what the .s pins — every one of these was byte-measured):
 *   * `d` MUST be s32, not s16.  An `s16 d` is HImode: gcc loads the table entry with the movhi
 *     pattern (`lhu`) and then sign-extends at the division with `sll 16; sra 16` — two extra
 *     instructions and 134 ins total.  An s32 local makes the load a plain
 *     `(sign_extend:SI (mem:HI ...))` = the target's single `lh`.
 *   * The owner pointer is re-read from a0+0x64 for EVERY one of the six copies (six `lw`s in the
 *     target).  Caching it in a local collapses them to one load.
 *   * The reads are all `s16`: the `sra $v0,$v0,1` in the averaging block needs the signed sum, and
 *     the `lhu`s elsewhere are combine's own force_to_mode rewrite of a dead-high-half sign_extend
 *     — do NOT chase them with `u16` casts in the source.
 *   * >>> THE WHOLE FUNCTION TURNS ON `(*(s16 *)(a0 + 0x2))++;` <<<  Spelled `+= 1` instead, the
 *     draft is 132/132 instructions with the SAME multiset but 25 mismatched: the three div
 *     quotients come out $a0/$a1/$a2 instead of $a1/$a2/$a3 and the tail block schedules
 *     add/store/add/store instead of add,add,add,store,store,store.  `x += 1` on a memory lvalue
 *     expands to one read-modify-write chain; postincrement expands via an explicit temp
 *     (`t = *p; *p = t + 1;`), which is one more RTL insn on that chain.  That extra insn changes
 *     the dependence depth the pre-RA scheduler ranks by, so the 0x2 load is hoisted above the
 *     `0x1C = 0x10` store, its value and the 0x10 constant become simultaneously live, and the
 *     resulting pressure pushes the whole tail onto the target's registers.  `(*p)++` and
 *     `t = *p + 1; *p = t;` both match; `+= 1`, `*p = *p + 1` and `t = *p; *p = t + 1;` do not.
 */

void func_80186B84(s32 a0) {

    s16 *v;
    s32 d;

    ((Unkstruct_801202A0 *)a0)->unkFC.s  = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFC.s;
    ((Unkstruct_801202A0 *)a0)->unkFE.s  = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFE.s;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk100 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk100;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk104 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk104;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk106 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk106;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk108 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk108;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = (((Unkstruct_801202A0 *)a0)->unkFC.s  + ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.s) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = (((Unkstruct_801202A0 *)a0)->unkFE.s  + ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.s) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk100 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE0) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk104 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE4) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk106 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE6) >> 1;
    ((Unkstruct_801202A0 *)a0)->unkF8.i.lo = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk108 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE8) >> 1;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 - ((Unkstruct_801202A0 *)a0)->unkF8.i.lo;

    v = (s16 *)(a0 + 0xEC);
    VectorNormalSS(v, v);

    d = D_801B5118[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF];

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
    (((Unkstruct_801202A0 *)a0)->unk2.s)++;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC / d;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE / d;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_801202A0 *)a0)->unkF8.i.lo + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 / d;
}

void func_80186D94(s32 a0) {
    func_80186DD4(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}

void func_80186DD4(s32 a0)
{

    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */   /* 0x10 */
    s32 flag1;          /* 0x48 */
    s32 flag2;          /* 0x4C */
    s32 otz;            /* 0x50 */
    u8 *base;
    s32 *m;
    s16 c, p, q;
    s32 d;

    c = ((Unkstruct_801202A0 *)a0)->unk1C.s * 15;
    base = ((u8 *)guess_g_RenderWork);
    p = c;
    d = c >> 1;
    q = d;

    if ((CAST_SIGN(u16, a0, 0x70) & 1) == 0) {
        pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = p;
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = p;
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = q;
    } else {
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = p;
        pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = p;
        pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = q;
    }

    pkt.flags.u = 0x50000000;

    m = (s32 *)(base + 0x18);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    gte_ldv3((SV_801837B0 *)(a0 + 0xFC), (SV_801837B0 *)(a0 + 0x104),
                      (SV_801837B0 *)(a0 + 0xEC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xF4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }

    gte_ldv3((SV_801837B0 *)(a0 + 0xEC), (SV_801837B0 *)(a0 + 0xF4),
                      (SV_801837B0 *)(a0 + 0xDC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xE4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }
}

void func_8018710C(void *a0) {
    D_801B511C[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        func_8018739C((s32)a0, (void *)&D_801B4F44, 0);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80187174(s32 *s0)
{
    s32 iVar2;
    s32 *v1;
    u16 uVar1;
    u16 uVar2;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = iVar2;

    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(s0);
    }
    else {
        ((void (*)(s32, void*))guess_InitModelObject)(iVar2, &D_801B7690);
        v1 = CAST_SIGN(s32 *, (u8 *)s0, 0x20);
        uVar1 = CAST_SIGN(u16, (u8 *)s0, 0xFC);
        *(u16 *)((u8 *)v1 + 0x12) = uVar1;
        guess_UpdateActorModelMatrix(s0);

        uVar2 = CAST_SIGN(u16, (u8 *)s0, 0x2);
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_002_80187174.unkE8 = 0xFFE00000;
        uVar2 = uVar2 + 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = uVar2;
    }
}

void func_801871EC(s32 a0)
{

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    s16 sp10[4];
    s32 v0;

    if ((((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC04_002_80185DA8.unkE0 & 2) == 0) {
        if (func_8012BDBC(((Unkstruct_801202A0 *)a0)->unk64, 0x200) == 0) {
            goto skip_update;
        }
        v0 = func_8012B6D4((s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 4), &aD80126B5C_s);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 1);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        v0 = func_8012B70C((s16 *)(a0 + 0x88), sp10);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 4);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    }

skip_update:
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_801871EC.unkE8);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_801871EC.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_801871EC.unkE8 + 0x18000;
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (v0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC04_002_80185DA8.unkE0 & 2) == 0) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_002_801871EC.unkE8 = 0;
                ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC04_002_80185DA8.unkE0 |= 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
        } else {
            s32 obj2 = ((Unkstruct_801202A0 *)a0)->unk64;
            s32 flags2 = *(s32 *)(obj2 + 0xE0);
            if ((flags2 & 2) == 0 && ((Unkstruct_801202A0 *)a0)->unk1C.s == 0x15) {
                *(s32 *)(obj2 + 0xE0) = flags2 | 2;
            }
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    func_8012D5E4(a0, (s32)D_801B4F44, (s32)D_801B4F44 + 8, 0xA);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
}



/* --- types: ALREADY PRESENT in src/shared/engine_types.h (pulled into the real TU
 * via engine_core.h). Delete these four typedefs when banking into
 * src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c — they exist verbatim at
 * engine_types.h:1168 (MATRIX), :1726 (CV_801837B0), :3787..:3793 (SV/PKT).
 * The immediate neighbour func_801837B0 (line 5484, MATCHed) uses PKT_801837B0
 * with the identical v[4]/rgb[4]/code layout and the same `pkt.code = 0x50000000`. */






void func_8018739C(s32 a0, void *a1, s32 a2)
{
    extern void guess_AddPolyG4(void *a0, void *a1);   /* canon, TU line 1761 */
    extern void func_801878B0(s32 a0, Rec_801AD1B8 *a1, s32 a2, MATRIX *a3);
    MATRIX m;               /* sp+0x10 */
    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */       /* sp+0x30 */
    u8 *p;
    s32 i;

    func_801878B0(a0, a1, a2, &m);

    if (guess_g_FrameCounter & 1) {
        pkt.unk20.v1.unk0[1].b = 0x58;
    } else {
        pkt.unk20.v1.unk0[1].b = 0x48;
    }

    p = D_801B4F84;
    pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[0].b = 0;
    pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[2].b = 0;
    pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
    pkt.flags.u = 0x50000000;
    pkt.unk0.v0.v[0].vz = pkt.unk0.v0.v[2].vz = pkt.unk0.v0.v[3].vz = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = pkt.unk0.v0.v[1].vz = 0;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[1].b >> 2;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vy = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vy = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }

    p = D_801B4F98;
    pkt.unk0.v0.v[1].vz = -0x12;
    pkt.unk0.v0.v[0].vy = pkt.unk0.v0.v[2].vy = pkt.unk0.v0.v[3].vy = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = 0;
    pkt.unk20.v1.unk0[1].b <<= 1;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g <<= 1;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vz = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vz = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vz = (s8)*p--;
        if (i == 2) {
            pkt.unk20.v1.unk0[3].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[1].r;
        } else if (i == 3) {
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
            pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].r;
        }
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }
}



/* func_80187604 (ov_SC02_041_jr_8017BEBC, 171 ins) — byte-matched.
 *
 * Builds a GTE 4-vertex/4-colour packet on the stack and pushes it three times
 * through guess_AddPolyG4 (the shared "transform + link prim" helper, see the
 * sibling func_80182BDC in ov_SC03_099_jr_8017BEBC.c, which uses the identical
 * 0x00 verts / 0x20 colours / 0x30 code layout).
 *
 * Layout notes that had to be right for the frame to come out as 0x78:
 *   - mtx[0x20] is declared FIRST so it takes the low local slot (sp+0x10) and
 *     the packet takes sp+0x30 (MIPS frame grows UP; slots go in decl order).
 *   - locals total 0x54 -> MIPS_STACK_ALIGN 0x58, +0x10 outgoing args +12 saved
 *     regs = 0x74 -> 0x78.
 *
 * Two idioms this needed (both byte-verified here):
 *   1. The colour/vertex zero-fills are CHAINED assignments; `a = b = c = 0`
 *      emits the stores RIGHT-TO-LEFT, which is what produces the descending
 *      0x52/0x51/0x50 and 0x4C/0x44/0x34 store orders.
 *   2. The brightness must be stored into the packet IN EACH ARM (cross-jump
 *      then merges the three `sb`s into one at the join). Hoisting it into an
 *      `s32 br` local instead lets cse/combine forward the stored value into
 *      the `>> 2`, which DELETES the `lbu 0x54(sp)` reload (-1 instruction).
 *   3. The inner test is written `!(flags & 2) -> 0x80` so gcc's
 *      jump-if-false lands `bnez` (with 0xC0 stolen into the delay slot from
 *      the branch target), not `beqz` with 0x80.
 */

void func_80187604(s32 a0, s32 a1, s32 a2)
{

         /* 0x34 */

    extern void func_801878B0(s32 a0, Rec_801AD1B8 *a1, s32 a2, void *a3);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u8 D_8018B4D8[];

    u8 mtx[0x20];
    Prim_80183FE0_80187604 p;
    u8 *q;
    s32 i;

    func_801878B0(a0, a1, a2, mtx);

    p.unk0.v0.v[0].vz = p.unk0.v0.v[2].vz = p.unk0.v0.v[3].vz = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = p.unk0.v0.v[1].vz = 0;
    if (guess_g_FrameCounter & 1) {
        p.unk20.v1.unk0[1].r = 0xA0;
    } else if (!(guess_g_FrameCounter & 2)) {
        p.unk20.v1.unk0[1].r = 0x80;
    } else {
        p.unk20.v1.unk0[1].r = 0xC0;
    }
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = 0;
    p.unk20.v1.unk0[2].r = p.unk20.v1.unk0[2].g = p.unk20.v1.unk0[2].b = 0;
    p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
    p.flags.u = 0x50000000;
    p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].b = p.unk20.v1.unk0[1].r >> 2;

    q = D_8018B4D8;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vy = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vy = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vy = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
    }

    p.unk0.v0.v[0].vy = p.unk0.v0.v[2].vy = p.unk0.v0.v[3].vy = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = 0;
    p.unk0.v0.v[1].vz = -0x20;
    q = D_8018B4EC;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vz = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
        if (i == 1) {
            p.unk0.v0.v[1].vz = 0x20;
            q += 2;
        }
    }
    q += 2;

    p.unk0.v0.v[0].vx = 0;
    p.unk0.v0.v[0].vz = -0x20;
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[1].r;
    p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = p.unk20.v1.unk0[1].g;
    for (i = 0; i < 2; i++) {
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q++;
        guess_AddPolyG4(&p, mtx);
    }
}


#include "common.h"

/* func_801878B0 (ov_SC04_002, ov_SC04_002_jr_8017BEBC, 83 ins)
 *
 * Sibling family (skeleton group, remapped mechanically once this banks):
 *   ov_SC02_041:func_8018428C, ov_SC04_005:func_80186C80, ov_SC04_007:func_801832EC
 *
 * Two conflicting local extern decls exist for this function in the TU
 * (func_8018739C uses `void *a1, MATRIX *a3`; func_80187604 uses `s32 a1,
 * void *a3`) -- neither is dereferenced structurally inside this function's
 * own body (a3 is only ever forwarded as an opaque pointer argument), so the
 * definition-side signature below (s32 a1, void *a3) is chosen freely and is
 * compatible with both call sites' own local prototypes.
 */
#define SHARED_FN func_801878B0
#include "../shared/ov/cls_0b7436384c65.h"
#undef SHARED_FN



void func_801879FC(void *a0)
{

    extern int D_800A5E60;
    u8 *pkt;
    s32 flag1, flag2, otz;

    pkt = D_800A5E60;
    D_800A5E60 = pkt + 0x24;

    *(u32 *)(pkt + 4) = CAST_ALIAS(u32, (u8 *)a0, 0x20);
    *(u32 *)(pkt + 0xC) = ((Unkstruct_801879FC *)a0)->unk20.v0.unk24.v0.rgb1.u;
    *(u32 *)(pkt + 0x14) = ((Unkstruct_801879FC *)a0)->unk20.v0.unk28.v0.rgb2.u;
    *(u32 *)(pkt + 0x1C) = ((Unkstruct_801879FC *)a0)->unk20.v0.unk2C.v0.rgb3.u;
    pkt[3] = 8;
    pkt[7] = 0x3A;

    gte_ldv3(a0, (u8 *)a0 + 0x8, (u8 *)a0 + 0x10);
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);

    gte_ldv0((u8 *)a0 + 0x18);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(pkt + 0x20);
    gte_avsz4();
    gte_stotz(&otz);

    if ((flag1 & 0xFFFFEFFF) == 0) {
        u8 *pkt2;
        u32 *otp;
        s32 idx;
        u8 *ot;

        ot = &D_800A6610[(aD800B9A02) << 14];
        idx = otz + 1;
        if (idx >= 0x1000) idx = 0xFFF;
        otp = (u32 *)((idx << 2) + (u32)ot);

        ((PTag_801843D8_801879FC *)pkt)->b.addr = ((PTag_801843D8_801879FC *)otp)->b.addr;
        ((PTag_801843D8_801879FC *)otp)->b.addr = (u32)pkt;

        pkt2 = D_800A5E60;
        D_800A5E60 = pkt2 + 8;
        pkt2[3] = 1;
        *(u32 *)(pkt2 + 4) = 0xE100002A;

        ((PTag_801843D8_801879FC *)pkt2)->b.addr = ((PTag_801843D8_801879FC *)otp)->b.addr;
        ((PTag_801843D8_801879FC *)otp)->b.addr = (u32)pkt2;
    }
}

void func_80187BD8(void *a0) {
    D_801B5160[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80187C14(s32 param_1)
{

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_801B5124;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x5b;

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_801B5130);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

#define SHARED_FN func_80187C90
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN

void func_80187CD0(void *a0) {
    D_801BE37C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80187D0C(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_8018822C(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801BE330, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801BE33C);
        func_80188284(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80187E08(s32 arg0) {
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
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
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
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_80188284(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_80188300((void *)arg0);
}

void func_80188098(s32 arg0) {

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
        func_80188284(arg0);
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
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_80188300((void *)arg0);
}



/* func_8018822C — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_8018822C
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_80188284
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80188300 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_80188300
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_80188344
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





