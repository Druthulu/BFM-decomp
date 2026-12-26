#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_002.h"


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
    Prim_SC03_002_8017D604 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017D604_4 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017D604_7 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017D604_4 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_002_8017D604 *)part->unk10.v0.prim;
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

void func_8017E4E4(s32 arg0)
{
    s32 v1;
    s16 dx, dy;
    s32 v0;
    s32 dist2, rem, vol;
    u16 *p;
    u16 t;

    v1 = guess_g_PlayerPosX - ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    dx = v1;
    if ((s16)v1 < 0) dx = -v1;

    v1 = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    dy = v1;
    if ((s16)v1 < 0) dy = -v1;

    if (dx < 0x201 && dy < 0x201) {
        v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = v0 + 1;
        if (v0 & 1) {
            s32 s0 = (s32)func_80132EF4(arg0, 0x22);
            if (s0 != 0) {
                func_80129374(s0, arg0);
                ((Unkstruct_8011DB30 *)s0)->unk34.i.lo.u = 0x4000;
            }
        }
        if (func_8017E708(arg0, (s32) &D_801892A0) != 0) {
            p = &D_80126B96;
            t = *p;
            D_80126B98 = 0xC;
            *p = t | 0x4000;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 3) == 0) {
            dist2 = dx * dx + dy * dy;
            if (dist2 <= 0x30000) {
                rem = 0x30000 - dist2;
                vol = rem * 127 / 0x30000;
                guess_RequestSound(0x644, (vol | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)arg0)->unkFC.s = 1;
            } else {
                func_8017E68C(arg0);
            }
        }
    } else {
        func_8017E68C(arg0);
    }
}

#define SHARED_FN func_8017E68C
#include "../shared/ov/cls_49ba2ea054e2.h"
#undef SHARED_FN

void func_8017E6CC(void *a0) {
    D_801892B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017E708
#include "../shared/ov/cls_c0575a022d70.h"
#undef SHARED_FN

void func_8017E7FC(void *a0)
{
    void *s0 = a0;
    s32 v0;
    s32 arr[3];

    if (((guess_GetGameVarByte(0xCD) & 0xFF) != 0) ||
        (v0 = ((s32 (*)(void))guess_AllocModelObject)(),
         (((Unkstruct_801202A0 *)s0)->unk20.p = v0),
         v0 == 0)) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    func_8001C2C4(v0);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk10.w.unk10.u = 0x400;
    guess_UpdateActorModelMatrix((s32)s0);
    arr[1] = 0;
    arr[0] = 0;
    arr[2] = 0xC0000;
    guess_SetLocalVelocity((s32)s0, (s32)arr);
    ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_801892A0 | 0x40000000;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
    ((void (*)(void *))func_8012AD50)(s0);
}

extern s32 guess_TestGameFlag(s32 a0);
extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

void func_8017E8B0(void *a0) {
    s32 v1;

    if (guess_InitActorModel((s32)a0, (s32)&D_801892C8) == 0) {
        return;
    }
    if ((u32)guess_GetStoryProgress() >= 0x14 || (guess_TestGameFlag(0xDF) & 0xFF) == 0 || (func_800291DC(0xA) & 0x40) == 0) {
        guess_FreeActor(a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_ClearVelocityAndSetGravity((s32)a0);
    guess_StartActorSequence((s32)a0, (s32)&D_801A7F4C);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, (s32)a0, 4) = aD80126B5C_w;
    CAST_WIDTH(s32, (s32)a0, 8) = D_80126B60;
    CAST_WIDTH(s32, (s32)a0, 0xC) = D_80126B64;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0xF00;
    guess_UpdateActorModelMatrix((s32)a0);
    guess_SetVelocityXZFromLocal((s32)a0, (s32)&D_801892FC);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
    CAST_WIDTH(s32, (s32)a0, 4) += CAST_WIDTH(s32, (s32)a0, 0x10);
    CAST_WIDTH(s32, (s32)a0, 0xC) += CAST_WIDTH(s32, (s32)a0, 0x18);
    func_80143970((s32)a0);
    func_800291C8(0xA, 0x1011);
    func_80029514(0x14);
    guess_SetGameFlag(0xE1, 1);
}

void func_8017E9EC(void *a0) {
    D_80189308[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017EA28(void *a0) {
    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x50;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    }
}

#define SHARED_FN func_8017EA54
#include "../shared/ov/cls_b0ef21e92162.h"
#undef SHARED_FN

void func_8017EAE8(void) {
    s32 temp = guess_GetStoryProgress();

    switch (D_801CBAC4) {
    case 0:
        if ((u32)(temp - 0x85) < 2U) {
            func_800D06CC();
        }
        D_801CBAC4++;
        break;
    case 1:
        func_8013CB84();
        func_800D06E8();
        break;
    }
}

void func_8017EB74(void *a0) {
    D_80189314[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017EBB0
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_8017EBD0(void *a0) {
    SVFD98 buf10;
    SVFD98 buf18;
    SVFD98 buf20;

    buf10 = D_801CA324;
    buf18 = D_801CA32C;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        func_8017EC98(&buf10, &buf18);
    } else {
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)&buf20);
        func_8017EC98(&buf10, &buf20);
        func_8017EC98(&buf20, &buf18);
    }
}


// @class: struct + regalloc(local-alloc density)
// @unstuck(P36): none — MATCH (186 ins, relocation-masked)
//
//   WHAT IT IS: a screen-space line walker. It steps `cur.vx` by 0x40 per iteration
//   from p0 towards p1, linearly interpolating vy/vz, and for each step transforms the
//   two edge points (y-4 and y+4 of the previous and current sample) through
//   func_8012EF70 (a GTE perspective transform whose return is the GTE FLAG register).
//   The `& ~0x1000` drops FLAG bit 12 (IR0 saturated) and keeps every other error bit;
//   all four corners must come back clean before the quad is drawn via func_8017EF80.
//
//   TYPE: SVEC_8017EC98 is layout-identical to the fleet's `SVECTOR_8016E7C8`
//   (`{ short vx, vy, vz, pad; }`, 8 bytes / align 2). A fresh tag is used so the draft
//   splices into ov_SC03_002_jr_8017D604.c without redefining the shared typedef; the
//   banker may substitute SVECTOR_8016E7C8 verbatim. Align 2 + size 8 is what makes
//   every whole-struct assignment come out as the inline lwl/lwr + swl/swr pair
//   (move_by_pieces_ninsns(8,2)=4 >= MOVE_RATIO 2 -> mips movstrsi, cookbook §38 family).
//
//   THE ONE NON-OBVIOUS LEVER (cost 7 mismatches -> 0):
//   Do NOT hoist the stepped abscissa into a local. Writing
//       s32 x = cur.vx;  ... (x - p0->vx) ... (x >= p1->vx)
//   is value-identical and gives the same 186 instructions, but it leaves the first
//   interpolation's `p0->vy` and `p0->vx` pseudos with the register pair SWAPPED
//   ($a1/$a2) relative to the target — a clean REGALLOC-PERM.
//   Mechanism (local-alloc.c:1579 qty_compare, pri = floor_log2(R)*R*size/(death-birth)):
//     * qty{p0->vy, addu-result} is tied by combine_regs and carries R=8, span=19  -> 12631
//     * qty{p0->vx}                                        carries R=6, span=11 -> 10909
//     so the vy qty allocates first and takes the lower free reg ($a1). In the vz block
//     two zero-byte `(use accum)` insns land inside the window, span=23 -> 10434, so
//     there the vx qty wins and the pair comes out right — which is why only the FIRST
//     block diffed. Reading `cur.vx` in place instead of through a user variable removes
//     the reg/v pseudo, re-shapes the qty birth order, and both blocks land on the
//     target's assignment with no pin and no zero-byte asm.
//   (register pins on $a1/$a2 also reach MATCH but cost §72/§80 side effects; the
//   pin-free form above is the one banked.)
#include "common.h"

/* identical layout to SVECTOR_8016E7C8 (src/shared/engine_types.h) */

void func_8017EC98(SVEC_8017EC98 *p0, SVEC_8017EC98 *p1) {
    /* conform to the TU's file-scope canon (`extern void func_8012EF70(s32, s32);`)
       and read the GTE flag through a cast at the call — the §138 "use is cast" lane. */

    SVEC_8017EC98 prev;
    SVEC_8017EC98 cur;
    SVEC_8017EC98 lo0;
    SVEC_8017EC98 lo1;
    SVEC_8017EC98 sv0;
    SVEC_8017EC98 sv1;
    SVEC_8017EC98 sv2;
    SVEC_8017EC98 sv3;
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
                func_8017EF80(&sv0, &sv1, &sv2, &sv3);
            }
        }
    } while (more);
}







void func_8017EF80(void *a0, void *a1, void *a2, void *a3)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_8018931C;
    prim.unk20.v1.unk4 = D_80189320;
    prim.unk20.v1.unk8 = D_80189324;
    prim.unk20.v1.unkC = D_80189328;
    prim.unk30.v0.rgbc = 0x808080;
    prim.attr = 0;
    prim.clut = 0x50;
    func_80016ED4(&prim);
}


extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F068(void *a0, void *a1, s16 a2, s16 a3)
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

#define SHARED_FN func_8017F1C4
#include "../shared/ov/cls_163c4c31a637.h"
#undef SHARED_FN

#define SHARED_FN func_8017F200
#include "../shared/ov/cls_fd8990888820.h"
#undef SHARED_FN

void func_8017F290(s32 *a0) {
    s32 p;
    s32 v;

    v = ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u - 1;
    p = a0[0x20 / 4];
    ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u = v;
    if ((s16)v == -1) {
        func_801292C8((u8 *)a0);
        return;
    }
    guess_AddVelocityToPos((S800D22E4 *)a0);
    v = *(u8 *)(p + 0x26) - 2;
    *(u8 *)(p + 0x26) = v;
    *(u8 *)(p + 0x25) = v;
    *(u8 *)(p + 0x24) = v;
}


void func_8017F304(s32 arg0)
{
    Rec_80189334 *src;
    u8 *temp;

    src = &D_80189334[arg0];
    temp = func_8012913C(0x48);
    if (temp != 0) {
        ((Unkstruct_8011DB30 *)temp)->unk4.val.u = src->unk00;
        ((Unkstruct_8011DB30 *)temp)->unk8.val.u = src->unk04;
        ((Unkstruct_8011DB30 *)temp)->unkC.val.u = src->unk08;
        ((Unkstruct_8011DB30 *)temp)->unk10.val.u = src->unk0C;
        ((Unkstruct_8011DB30 *)temp)->unk14.val.u = src->unk10;
        ((Unkstruct_8011DB30 *)temp)->unk18.val.u = src->unk14;
        ((Unkstruct_8011DB30 *)temp)->unk2C.i.lo.u = src->unk18;
    }
}

#define SHARED_FN func_8017F3A4
#include "../shared/ov/cls_294dfcc0c06b.h"
#undef SHARED_FN


#include "common.h"

void func_8017F3E0(void *a0)
{
    s32 *s1 = (s32 *)a0;
    s32 *s0;
    s32 v0;
    s32 v1;

    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)((s32)s0, (s32)&D_801893DC, 0x240, 0x1D0);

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

void func_8017F464(a0)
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

void func_8017F4C4(void *a0) {
    D_80189400[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F500(s32 a0) {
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

    func_8001C810(s0, (s32)&D_801A74D4);
    *(s32 *)(s0 + 0x28) = 0xFA00FA;
    *(s32 *)(s0 + 4) |= 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801893F0 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;
    func_8012AD50((void *)a0);
}


void func_8017F5B4(s32 arg0) {
}

#define SHARED_FN func_8017F5BC
#include "../shared/ov/cls_0dd0b24b66b2.h"
#undef SHARED_FN

/* 0x24-stride record at D_801CB920 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_8017F5F8(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_8017F5F8 *p = &D_801CB920[i];

            p->unk16 = i;
            func_8017F914(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}


/* func_8017F688 — byte-verified twin of func_8017D77C (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:4271),
 * found via §136e/S34 magic-word grep on the `AAA32294` instruction bytes (the
 * guess_g_RenderWork+0xA3AA far-offset lhu). This is one of the 10 members of the family
 * (all 0x23C bytes / 143 ins; grep the AAA32294 bytes across asm/ to enumerate them) --
 * func_8017D77C is the only one already banked; all others (incl. this one) were
 * still nonmatching, so this body was derived by remapping func_8017D77C's symbols:
 *   func_8017D77C -> func_8017F688      D_801E6F58   -> D_801CB920
 *   func_8017D9B8 -> func_8017F8C4      func_8017DAC4 -> func_8017F9D0
 *   Ent_8017D6EC  -> Ent_8017F688 (own function-suffixed typedef -- same 0x24-stride
 *                     shape as the TU's Ent_8017D6EC_8017F5F8 at TU:3319-3325, but
 *                     given a fresh name/no shared tag so splicing this in below that
 *                     file-scope typedef can't hit the C89 duplicate-typedef error, S33).
 * func_8017F9D0 is already banked in THIS TU (TU:3426) as `void (void *arg0)`,
 * matching the direct call below with no cast needed. func_8017F8C4 has no
 * declaration anywhere but INCLUDE_ASM stubs, so it is declared directly as
 * `void (void *)` (no idiom-9 cast needed, unlike the twin's func_8017D9B8
 * which was `void (void)`).
 */

/* same shape as the TU's own Ent_8017D6EC_8017F5F8 (TU:3319-3325), own name to avoid
 * the C89 duplicate-typedef clash (S33); match_one compiles this file standalone (no
 * TU context), so the typedef must be repeated here regardless. */


void func_8017F688(s32 *arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u8 *m = ((u8 *)guess_g_RenderWork);
    u8 *q = &guess_g_PlayerRecord;
    Ent_8017F688 *p;
    Ent_8017F688 *r;
    s32 i;
    s32 j;
    s32 n;
    s32 h;
    s32 c;
    s32 e;

    if (D_80078EB1 >= 9) {
        n = 0;
        for (j = 0; j < 4; j++) {
            r = &D_801CB920[j];
            if (r->unk1C == 0) {
                n++;
            }
        }
        if (n == 0) {
            func_8012AD44(arg0, 0);
            return;
        }
    }

    i = 0;
    do {
        p = (Ent_8017F688 *)((s32)D_801CB920 + i * 0x24);
        if (p->unk1C == 0) {
            if (((Ent_8017D6EC *)p)->unkC > 0x400) {
                if (((Ent_8017D6EC *)p)->unk18 != 0) {
                    ((Ent_8017D6EC *)p)->unk18 = ((Ent_8017D6EC *)p)->unk18 - 1;
                } else {
                    ((Ent_8017D6EC *)p)->unkC = ((Ent_8017D6EC *)p)->unkC + 11;
                }
            } else {
                ((Ent_8017D6EC *)p)->unkC = ((Ent_8017D6EC *)p)->unkC + 11;
            }
            if (((Ent_8017D6EC *)p)->unkC > 0x800) {
                ((Ent_8017D6EC *)p)->unkC = 0;
            }
            c = (rsin(((Ent_8017D6EC *)p)->unkC) / 64) & 0xFF;
            c = c | ((c << 16) | (c << 8));
            ((Ent_8017D6EC *)p)->unk4 = c;
            c = (rsin(((Ent_8017D6EC *)p)->unkC) / 256) & 0xFF;
            c = c | ((c << 16) | (c << 8));
            ((Ent_8017D6EC *)p)->unk8 = c;
            if ((((Unkstruct_8012956C *)m)->unkA3AA & 1) == 0) {
                e = ((Ent_8017D6EC *)p)->unkE.u + 1;
                ((Ent_8017D6EC *)p)->unkE.u = e;
                if ((s16)e >= 0x40) {
                    ((Ent_8017D6EC *)p)->unkE.u = 0;
                }
            }
            h = ((Ent_8017D6EC *)p)->unkC;
            if (h == 0) {
                p->unk1C = 1;
            } else if (h > 0x555) {
                if (((Ent_8017D6EC *)p)->unk20 == 0) {
                    ((Ent_8017D6EC *)p)->unk20 = 1;
                    if (q[0x39] < 9) {
                        KR_AS(void, func_8017F8C4)(p);
                    }
                }
            }
            func_8017F9D0(p);
        }
        i++;
    } while (i < 4);
}




/* func_8017F8C4 - iterate through 4-entry array, call func_8017F914 if any unk1C is non-zero */

void func_8017F8C4(void)
{

    s32 i = 0;
    Ent_8017D6EC *p = &D_801CB920[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_8017F914(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_8017F914(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_80189408;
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




/* func_8017F9D0 — build a 4-vertex SVECTOR quad from an 8-u16 source record,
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

void func_8017F9D0(void *arg0)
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
    dx = ((Unkstruct_8017F9D0 *)a0)->unk12.u;
    dy = ((Unkstruct_8017F9D0 *)a0)->unk14.u;
    i = 0;

    prim.unk0.v0.v[0].vz = 3;
    prim.unk20.v0.unk20.v0.rgb0.s = prim.unk20.v0.unk24.v0.rgb1.s = ((Unkstruct_8017F9D0 *)a0)->unk4;
    prim.unk20.v0.unk28.v0.rgb2.s = ((Unkstruct_8017F9D0 *)a0)->unk8;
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

#define SHARED_FN func_8017FAE8
#include "../shared/ov/cls_3ad8bce3a064.h"
#undef SHARED_FN


void func_8017FB24(s32 param_1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    s32 v0;

    if ((guess_TestGameFlag(0xF0) & 0xFF) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }
    guess_InitModelObject(v0, (s32)D_801BFCB4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0xE00;
    guess_StartActorSequence(param_1, (s32)&D_80189440);
    ((Unkstruct_801202A0 *)param_1)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_80189540 | 0x40000000;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)param_1)->unkD4.p = func_801788B8(param_1, (s32)func_8017FCD0);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
}


void func_8017FBF0(void) {
}

void func_8017FBF8(arg0)
void *arg0;
{
    s32 a1;
    if ((guess_GetGameVarByte(0x40) & 0xFF) == 1) {
        func_800291A0(0x40, 0x2);
    }
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_80189550 | 0x40000000;
        a1 = (s32)&D_8018959C;
    } else {
        a1 = (s32)&D_80189614;
    }
    func_80178CBC((s32)arg0, a1);
    ((Unkstruct_801202A0 *)arg0)->unk2.u += 1;
}

#define SHARED_FN func_8017FC90
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8();

s32 func_8017FCD0(void *a0)
{
    s32 ptr;
    u16 st;

    ptr = ((Unkstruct_8017FCD0_4 *)a0)->unk64;
    st = ((Unkstruct_8017FCD0_3 *)ptr)->unk2.u;
    if (st != 1) {
        return 0;
    }

    if (func_8012BD14((s32)a0) >= 0x4000) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = ((Unkstruct_8017FCD0_4 *)a0)->unk64;
        st2 = ((Unkstruct_8017FCD0_3 *)p)->unk2.u;
        st2++;
        ((Unkstruct_8017FCD0_3 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017FD44(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_80180144, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017FD94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_8017FDB8(s32 a0) {
    func_80180748();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

extern u16 D_801270C0;

s32 func_8017FDFC(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_801801CC, 0x1000000);
    D_801270C0 = 2;
    D_80126B9C = D_80126B9C | 0x4000000;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 0xA;
    return 0;
}

extern void func_800D0C48(s32 a0);

s32 func_8017FE6C(s32 a0) {

    s16 s0;

    if (--(((Dst *)a0)->unk28) == -1) {
        func_800D1E28();
        s0 = D_800B9A0A;
        if (s0 != 0x1000 || (s16)func_800D1D94() != s0) {
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            guess_RequestSound(0x1D, 0);
            func_800D0C48(1);
        }
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017FF1C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017FF3C
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017FF90
#include "../shared/ov/cls_fe1bd6a0c89e.h"
#undef SHARED_FN

void func_80180014(void) {
    func_800D06CC();
    D_8012704C = 1;
}

#define SHARED_FN func_80180040
#include "../shared/ov/cls_249250d08a19.h"
#undef SHARED_FN

void func_8018007C(void *a0) {
    D_80189644[((Dst *)a0)->unk15]();
}

void func_801800B8(void *a0) {
    D_8018964C[((Dst *)a0)->unk15]();
}

void func_801800F4(void *a0) {
    D_80189658[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_80180130
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

void func_80180144(void *a0) {
    D_8018978C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_80180180(s32 *a0) {
        *(u8 *)((s32)a0 + 0x214) = *(u8 *)((s32)a0 + 0x214) + 1;
    }

#define SHARED_FN func_80180194
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

void func_801801CC(void *a0) {
    D_80189794[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_80180208(void *a0) {
        ((Unkstruct_8017DA54 *)a0)->unk214.u += 1;
    }

#define SHARED_FN func_8018021C
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8018023C(int param_1)
{
    D_801897EC[*(unsigned char *)(param_1 + 0x216)]();
    func_801805B0(param_1, *(s16 *)(param_1 + 0x20C));
    return;
}

void func_80180290(s32 arg0) {
    func_8014706C((void *)arg0);
    guess_SetAnimScript((s32 *)arg0, (s32)&D_80189760);
    func_80146DE8((s32 *)arg0, 0, 0x60000, 0);
    ((Unkstruct_80126B58 *)arg0)->unk20C.s = 1;
    ((Unkstruct_80126B58 *)arg0)->unk200 = 0x50;
    func_80171990((u8 *)arg0);
}

void func_801802F4(s32 arg0) {
    if (--((Unkstruct_80126B58 *)arg0)->unk200 != -1) {
        guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, -0x8000);
        guess_ApplyVelocity((s32 *)arg0);
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk200 = 6;
        ((Unkstruct_80126B58 *)arg0)->unk20C.s = 0;
        ((Unkstruct_80126B58 *)arg0)->unk28 = 0xA0000;
        guess_SetVelocityFromMoveVector(arg0);
        func_80171990((u8 *)arg0);
    }
    func_8018061C(arg0);
}


#include "common.h"

/* func_80180378 — per-frame tick for the SC03 cutscene actor at +0x200.
 *
 * Counts the actor's 0x200 timer down; while it has not underflowed past 0 the
 * frame just re-runs the two idle helpers and returns. On the frame the counter
 * reaches -1 the burst fires: reload the handler table, re-bind the actor to its
 * script, read the actor's world position into a local SVECTOR, then emit six
 * particle bursts from func_8017F068, walking the local vector between them
 * (y -0x60, y -0x60, z -0x60, y +0x60, y +0x60) and re-rolling the per-burst
 * amplitude in D_80189828 each time. Finally kick the six 0x8017F304 effects,
 * the 0x842 sound, and hand the actor to func_80171990.
 *
 * Two levers, both required (this file's house style, §194-E neighbour
 * func_80180570 + func_801806F0):
 *  (1) guess_SetVelocityFromMoveVector IS CALLED WITH NO ARGUMENT — the jal's delay slot is `nop`,
 *      not `move $a0,$sN` (§263: an arg-register copy in a stolen delay slot is
 *      an ARITY fact). The TU prototypes it with one s32, so the call goes
 *      through the TU's cast-the-function-pointer idiom to drop the parameter.
 *  (2) D_80189828 IS ADDRESSED THROUGH A POINTER LOCAL, not by name. Written as
 *      `D_80189828 = ...` gcc materialises a fresh `lui $at` for every one of the
 *      six stores (+6 instructions) even though it already keeps &D_80189828 in
 *      $s0 for the $a1 argument. A `s16 *pv = &D_80189828;` gives the store and
 *      the argument one allocno, which is what the target's `sh $v0, 0x0($s0)`
 *      (and the final `sh $v0, 0x0($a1)`) actually is.
 */

void func_80180378(s32 arg0) {
    u16 pos[4];
    s16 *pv;

    if (--((Unkstruct_80126B58 *)arg0)->unk200 != -1) {
        ((void (*)(void))guess_SetVelocityFromMoveVector)();
        guess_ApplyVelocity((s32 *)arg0);
        return;
    }

    func_8013C9C4(D_80189804);
    func_80172358((u8 *)arg0, D_801897FC);
    guess_CopyVec3HighHalves(arg0 + 4, (s32 *)pos);
    pv = &D_80189828;

    *pv = (rand() & 0x3F) + 0x40;
    ((void (*)(void *, void *, s32, s32))func_8017F068)(pos, pv, 0xD50, 8);
    pos[1] -= 0x60;
    *pv = (rand() & 0x3F) + 0x40;
    ((void (*)(void *, void *, s32, s32))func_8017F068)(pos, pv, 0xD50, 8);
    pos[1] -= 0x60;
    *pv = (rand() & 0x3F) + 0x40;
    ((void (*)(void *, void *, s32, s32))func_8017F068)(pos, pv, 0xF00, 8);
    pos[2] -= 0x60;
    *pv = (rand() & 0x3F) + 0x40;
    ((void (*)(void *, void *, s32, s32))func_8017F068)(pos, pv, 0xF00, 8);
    pos[1] += 0x60;
    *pv = (rand() & 0x3F) + 0x40;
    ((void (*)(void *, void *, s32, s32))func_8017F068)(pos, pv, 0xF00, 8);
    pos[1] += 0x60;
    *pv = (rand() & 0x3F) + 0x40;
    ((void (*)(void *, void *, s32, s32))func_8017F068)(pos, pv, 0xF00, 8);

    func_8017F304(0);
    func_8017F304(1);
    func_8017F304(2);
    func_8017F304(3);
    func_8017F304(4);
    func_8017F304(5);
    guess_PlaySoundUnlessSkipped(0x842);
    func_80171990((u8 *)arg0);
}

void func_80180570(s32 a0) {

    ((void (*)(void *))func_80147060)((void *)a0);
    ((void (*)(s32 *, s32))func_80172358)((s32 *)a0, (s32)&D_80189830);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_801805B0(s32 *a0, s32 a1) {
    s32 v0 = func_8012E544(0x19C);
    if (v0 != 0) {
        s32 t;
        CAST_WIDTH(s32, v0, 4) = a0[1];
        CAST_WIDTH(s32, v0, 8) = a0[2] + 0xFFC00000;
        t = a0[3];
        ((Unkstruct_801202A0 *)v0)->unkFC.s = a1;
        CAST_WIDTH(s32, v0, 0xC) = t;
    }
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void func_80013E94(void *a0, void *a1);

void func_8018061C(param_1)
int param_1;
{
    u64 vec;
    u32 out;

    func_800139C8(((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s, D_80189838, &vec);
    func_80013E94(&vec, &out);
    out |= 0x80000000;
    if ((guess_g_FrameCounter & 3) == 0) {
        guess_SpawnSmallObject(6, (void *)param_1, ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s,
                      (s16)(((Unkstruct_80126B58 *)param_1)->unk8.i.hi.u - 0x40),
                      ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s, out, 0);
    }
}

void func_801806B4(void *a0) {
    D_80189840[((Unkstruct_80126B58 *)a0)->unk216]();
}

#define SHARED_FN func_801806F0
#include "../shared/ov/cls_d9a936e7adc7.h"
#undef SHARED_FN

void func_80180710(int param_1)
{
    if (((int (*)(void))func_800D0CE0)() != 0) {
        ((void (*)(int))func_80171928)(param_1);
    }
}

void func_80180748(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018979C, 0x1000000);
}

void func_80180770(void) {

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
    guess_SetMainCameraHandler((s32)func_801809C8, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809C8(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809C8(((u8 *)guess_g_MainCamera));
}

void func_80180834(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern u8  D_801269E8;
    u8 tmp = D_801269E8;

    D_80126954 = 0x12C;
    D_8012695C = 0x708;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x868;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0xC0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801809C8, 1);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809C8(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809C8(((u8 *)guess_g_MainCamera));
}

void func_801808F8(void) {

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
    guess_SetMainCameraHandler((s32)func_801809C8, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809C8(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809C8(((u8 *)guess_g_MainCamera));
    D_801269E8 = 3;
}

void func_801809C8(void *a0) {
    D_80189848[((Unkstruct_80126948 *)a0)->unk4]();
}

    void func_80180A04(s32 param_1) {
        func_80180AC0(param_1, param_1 + 0xa0);
        ((void (*)(s32))func_80180C00)(param_1);
    }

void func_80180A38(void *arg0) {
    s16 *p = &guess_g_CameraFollowPos;

    if (*p < -0x130) {
        *p = -0x130;
    }
    D_80126942 = -0x282;
    D_80126944 = 0x563;
    CAST_WIDTH(s32, (s32)arg0, 0x14) -= 0x10;
    ((Unkstruct_80126948 *)arg0)->unk10.val = CAST_WIDTH(s32, (s32)arg0, 0x14);
    if (CAST_WIDTH(s32, (s32)arg0, 0x14) < 0x12C) {
        CAST_WIDTH(s32, (s32)arg0, 0x14) = 0x12C;
        ((Unkstruct_80126948 *)arg0)->unk10.val = 0x12C;
    }
    func_80180C00((s32)arg0);
}

extern s32 func_80012A60(s32 a0, s32 a1);

void func_80180AC0(void *a0, u8 *a1)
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
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_80185818[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_80185818[*a1];
}




   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_80180C00(s32 param_1)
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


#include "common.h"

void func_80180DF4(void *arg0) {
    s32 v0;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80189904);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801BD8B0);

    v0 = (s32)&D_80189884 | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = v0;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;

    func_80183480((s32)arg0, (s32)&D_801BDC00, 0x1, 0x60);
    ((void (*)(s32))guess_SnapActorToGround)((s32)arg0);
    guess_UpdateActorModelMatrix((s32)arg0);
}

void func_80180E90(void *arg0) {
    extern s16 D_80189850;
    s32 v0;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80189850);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801BD8B0);

    v0 = (s32)&D_80189884 | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58.s = v0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;

    func_80183480((s32)arg0, (s32)&D_801BDC00, 0, 0x60);
}


extern s32  guess_TestGameFlag(s32 a0);

void func_80180F1C(void *a0) {

    extern s32 D_80189874;
    extern s32 D_801BD368;
    extern s32 D_80189850;

    s32 s1;

    if ((guess_TestGameFlag(0xF0) & 0xFF) != 0 ||
        (u32)(guess_GetStoryProgress() - 0x85) < 2) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (func_80182D68(a0, &D_80189860) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    s1 = (s32)&D_80189874 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;

    if (func_80183158(9, 0x12) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801BD368);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189850);
        ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189850);
        ((Unkstruct_801202A0 *)a0)->unk58.s = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    }

    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)func_8018118C);
}

#define SHARED_FN func_80181054
#include "../shared/ov/cls_7c7c0fc6e501.h"
#undef SHARED_FN

void func_80181090(s32 param_1) {
    s32 v;

    v = guess_GetGameVarByte(0xDC);
    v &= 0xFF;
    guess_SetGameFlag(0xDE, 1);
    if (v == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_002_80181054.unkE4 = (s32)&D_801A9EE0;
    } else if (v & 1) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_002_80181054.unkE4 = (s32)&D_801A9F5C;
    } else {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_002_80181054.unkE4 = (s32)&D_801A9FFC;
    }
    v = v + 1;
    if ((v & 0xFF) == 0) {
        v = 2;
    }
    func_800291A0(0xDC, v & 0xFF);
}

void func_8018112C(void *arg0) {

    extern s32 D_80189850;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80189850);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801BDBB8);
    ((void (*)(s32 *, s32))func_80178CBC)((s32 *)arg0, (s32)&D_801898A4);
}

extern void func_80178BF8();

s32 func_8018118C(a0)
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



/* func_80181200 — guarded dispatch: ask func_80183158(9, 0x12); if it answers
 * NON-zero, run func_80180DF4 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80181200(void *arg0) {
    if (func_80183158(9, 0x12) != 0) {
        func_80180DF4(arg0);
    }
}



/* func_80181240 — guarded dispatch: ask func_80183158(9, 0x12); if it answers
 * zero, run func_80180E90 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80181240(void *arg0) {
    if (func_80183158(9, 0x12) == 0) {
        func_80180E90(arg0);
    }
}




void func_80181280(void *a0) {
    extern short D_801BD368;
    extern s32 D_80189850;
    extern u8 D_80189874[];

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801BD368);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189850);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_80189874 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    }
}


void func_80181304(void *a0) {

    extern short D_801BD368;
    extern short D_80189850;
    extern u8 D_80189874;
    s32 v0 = func_80183550(a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801BD368);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189850);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_80189874 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    }
}


void func_8018137C(void *a0) {
    extern short D_80189850;
    extern u8 D_80189874;
    s32 v0 = func_80183550(a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189850);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_80189874 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    }
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80178BF8();

s32 func_801813E4(void *a0)
{
    void *p;
    s32 base;
    u16 st;

    p = *(void **)((s32)a0 + 0x64);
    base = (s32)&guess_g_PlayerActor;
    st = *(u16 *)((s32)p + 0x2);
    switch (st) {
    case 7:
    case 0xB:
        if ((((Unkstruct_80126B58 *)base)->unk4.i.hi.s < -0x580) && ((u32)(CAST_SIGN(u16, base, 0xE) - 0x181) < 0x27F)) {
            goto ret0;
        }
        goto call;
    case 0x10:
        if (*(u16 *)((s32)p + 0x34) != 2) {
            goto ret0;
        }
        if (((s16)guess_g_PlayerPosX < -0x580) && ((u32)(guess_g_PlayerPosZ - 0x181) < 0x27F)) {
            goto ret0;
        }
        goto call;
    default:
        goto ret0;
    }
call:
    if (func_8012BD14((s32)*(void **)((s32)a0 + 0x64)) >= 0x4001) {
        goto ret0;
    }
    {
        void *p2 = *(void **)((s32)a0 + 0x64);
        u16 v = *(u16 *)((s32)p2 + 0x2);
        v = v + 1;
        *(u16 *)((s32)p2 + 0x2) = v;
    }
    func_80178BF8();
    return (s32)func_80172710;
ret0:
    return 0;
}

    void func_801814F0(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        func_80183264((void *)a0, &D_80189928);
    }

    void func_8018151C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 11;
        guess_StartActorSequence((int)arg0, (int)&D_801AB098);
    }

void func_80181548(void *a0) {
    u16 v1;

    v1 = CAST_SIGN(u16, (char *)a0, 0x2);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    *(s8 *)((char *)a0 + 0x105) = (s8)v1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189928);
    guess_ShowObjectModel((s32)a0);
    guess_StartActorSequence((s32)a0, (s32)&D_801AA660);
    func_8018323C((s32)a0);
}
