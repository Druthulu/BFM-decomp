#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013294(void *a0, void *a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern void func_800D1FC8(s32 a0, s32 a1);
extern void func_80017DC4(void *a0, void *a1);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* func_8017DF98 — ov_SC03_028_jr_8017AE2C — MAP-TILE model renderer (947 ins).
* Family clone of the byte-matched func_8017C6F4 (ov_SC03_126, s43). Same 947-ins body;
 * only the D_* cell-table and the rect-helper callee differ per overlay (s43 wave remap).
 * Outer: screen rect -> 64x64 cell grid window -> per-cell bbox RTPT/RTPS cull.
 * Inner: per-prim RTPT -> flag/nclip/opz cull -> switch(w & 0xF):
 *   0,1=POLY_F4 / 2,3=POLY_FT4 / 4,5=POLY_F3 / 6,7=POLY_FT3 -> OT insert.
 * NOTE: the F3 arm bbox-tests the packet through PFT3_DF98 offsets (8/0x10/0x18)
 * — a source-level copy/paste quirk of this variant, reproduced verbatim.
 *
 * MATCH (947 ins, pin-free) — s43 Fable crack. Two load-bearing source shapes
 * (byte-proven; see scratch:s43/fable/8017C6F4/NOTES.md):
 *   1. X-pass and Y-pass bbox min/max intermediates are DISTINCT variables
 *      (xmn1..xmx2 vs ymn1..ymx2) — the target allocates them differently.
 *   2. The cell-level clamps REUSE the prim-loop vars (mn/mx for X, mny/my
 *      for Y); there are no separate mnc/mxc. This puts the clamps in
 *      $t0/$a2/$a3/$a1 and makes the Y-pass `mny = ymn1` a deleted self-move.
 * Neither change matches alone (63 / 624 mismatches); prim lands $t5 and
 * cell $t3 naturally once the bbox block allocates right.
 */















void func_8017DF98(s32 arg0)
{
    extern u8 D_801EC4A0[];
    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    DVEC2_DF98 tmpxy[4];
    SVEC2_DF98 box[8];
    SVEC2_DF98 sxy[8];
    MTX_DF98 mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    CellDF98 **rowptr;
    CellDF98 **p;
    CellDF98 *cell;
    Blk12 *prim;
    Blk12 *end;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    u32 xlo, xhi, ylo, yhi, zlo, zhi;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 ymn1, ymx1, ymn2, ymx2;
    s32 my, mny, mx, mn;

    func_800491EC();
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);
    func_8017D8B8(D_801EC4A0, rect, *(s32 *)(arg0 + 0x60));

    pkt = D_800A5E60;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    cx0 = (rect[0] + 0x4000) / 512;
    cx1 = (rect[0] + rect[2] + 0x4000) / 512 + 2;
    cx0 = (cx0 < 0) ? 0 : ((cx0 > 0x3F) ? 0x3F : cx0);
    cx1 = (cx1 < 0) ? 0 : ((cx1 > 0x3F) ? 0x3F : cx1);
    cy0 = (rect[1] + 0x4000) / 512 - 1;
    cy1 = (rect[1] + rect[3] + 0x4000) / 512 + 2;
    cy0 = (cy0 < 0) ? 0 : ((cy0 > 0x3F) ? 0x3F : cy0);
    cy1 = (cy1 < 0) ? 0 : ((cy1 > 0x3F) ? 0x3F : cy1);

    rowptr = (CellDF98 **)(*(s32 *)(arg0 + 0xC)) + (cy0 * 64 + cx0);

    for (y = cy0; y < cy1; y++, rowptr += 0x40) {
        for (col = cx0, p = rowptr; col < cx1; col++, p++) {
            cell = *p;
            if (cell == 0) continue;

            wx = cell->xx;
            xlo = wx & 0xFFFF;
            xhi = wx >> 16;
            wy = cell->yy;
            ylo = wy & 0xFFFF;
            yhi = wy >> 16;
            wz = cell->zz;
            zlo = wz & 0xFFFF;
            zhi = wz >> 16;

            box[0].vx = xlo; box[0].vy = ylo; box[0].vz = zlo;
            box[1].vx = xhi; box[1].vy = ylo; box[1].vz = zlo;
            box[2].vx = xlo; box[2].vy = ylo; box[2].vz = zhi;
            box[3].vx = xhi; box[3].vy = ylo; box[3].vz = zhi;
            box[4].vx = xlo; box[4].vy = yhi; box[4].vz = zlo;
            box[5].vx = xhi; box[5].vy = yhi; box[5].vz = zlo;
            box[6].vx = xlo; box[6].vy = yhi; box[6].vz = zhi;
            box[7].vx = xhi; box[7].vy = yhi; box[7].vz = zhi;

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
            mn = xmn1;
            if (xmn2 < mn) mn = xmn2;
            mx = xmx1;
            if (mx < xmx2) mx = xmx2;
            if (mx < -0xA0) continue;
            if (!(mn < 0xA1)) continue;

            xa32 = sxy[0].vy;
            xb32 = sxy[1].vy;
            if (xb32 < xa32) { ymx1 = xa32; ymn1 = xb32; } else { ymn1 = xa32; ymx1 = xb32; }
            t32 = sxy[2].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            t32 = sxy[3].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            xa32 = sxy[4].vy;
            xb32 = sxy[5].vy;
            if (xb32 < xa32) { ymx2 = xa32; ymn2 = xb32; } else { ymn2 = xa32; ymx2 = xb32; }
            t32 = sxy[6].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            t32 = sxy[7].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            mny = ymn1;
            if (ymn2 < mny) mny = ymn2;
            my = ymx1;
            if (my < ymx2) my = ymx2;
            if (my < -0x78) continue;
            if (!(mny < 0x79)) continue;

            prim = cell->prim;
            end = cell->end;
            vtx = cell->vtx;
            while (prim < end) {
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
                    code = w & 0xF;
                    vd = vtx + ((w & 0xFFF0) >> 1);
                    gte_stopz(&g.opz);
                    if (g.opz > 0) {
                        switch (code) {
                        case 4:
                        case 5:
                            gte_stsxy3_f3(pkt);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (((PFT3_DF98 *)pkt)->unk8.v0.x0 > ((PFT3_DF98 *)pkt)->unk10.v0.x1) {
                                mx = ((PFT3_DF98 *)pkt)->unk8.v0.x0;
                                mn = ((PFT3_DF98 *)pkt)->unk10.v0.x1;
                            } else {
                                mn = ((PFT3_DF98 *)pkt)->unk8.v0.x0;
                                mx = ((PFT3_DF98 *)pkt)->unk10.v0.x1;
                            }
                            if (((PFT3_DF98 *)pkt)->unk18.v0.x2 > mx) mx = ((PFT3_DF98 *)pkt)->unk18.v0.x2;
                            else if (((PFT3_DF98 *)pkt)->unk18.v0.x2 < mn) mn = ((PFT3_DF98 *)pkt)->unk18.v0.x2;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (((PFT3_DF98 *)pkt)->unk8.v0.y0 > ((PFT3_DF98 *)pkt)->unk10.v0.y1) {
                                    my = ((PFT3_DF98 *)pkt)->unk8.v0.y0;
                                    mny = ((PFT3_DF98 *)pkt)->unk10.v0.y1;
                                } else {
                                    mny = ((PFT3_DF98 *)pkt)->unk8.v0.y0;
                                    my = ((PFT3_DF98 *)pkt)->unk10.v0.y1;
                                }
                                if (((PFT3_DF98 *)pkt)->unk18.v0.y2 > my) my = ((PFT3_DF98 *)pkt)->unk18.v0.y2;
                                else if (((PFT3_DF98 *)pkt)->unk18.v0.y2 < mny) mny = ((PFT3_DF98 *)pkt)->unk18.v0.y2;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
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
                                    ((PF3_DF98 *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x4000000;
                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                    pkt += 0x14;
                                }
                            }
                            break;
                        case 6:
                        case 7:
                            gte_stsxy3c(&tmpxy[0]);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (tmpxy[0].vx > tmpxy[1].vx) {
                                mx = tmpxy[0].vx;
                                mn = tmpxy[1].vx;
                            } else {
                                mn = tmpxy[0].vx;
                                mx = tmpxy[1].vx;
                            }
                            if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                            else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (tmpxy[0].vy > tmpxy[1].vy) {
                                    my = tmpxy[0].vy;
                                    mny = tmpxy[1].vy;
                                } else {
                                    mny = tmpxy[0].vy;
                                    my = tmpxy[1].vy;
                                }
                                if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
                                    u32 *otp;
                                    u32 *tp;
                                    gte_avsz3();
                                    if (g.sz0 > g.sz1) {
                                        za = g.sz0;
                                        if (za < g.sz2) za = g.sz2;
                                    } else {
                                        za = g.sz1;
                                        if (za < g.sz2) za = g.sz2;
                                    }
                                    g.opz = za;
                                    if (code != 6) g.opz = za + 0x200;
                                    *(u32 *)&((PFT3_DF98 *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                    *(u32 *)&((PFT3_DF98 *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                    *(u32 *)&((PFT3_DF98 *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    ((PFT3_DF98 *)pkt)->unk4.v0.rgbc = tp[0];
                                    ((PFT3_DF98 *)pkt)->unkC.v0.uvc0 = tp[1];
                                    ((PFT3_DF98 *)pkt)->unk14.v0.uvp1 = tp[2];
                                    ((PFT3_DF98 *)pkt)->unk1C.v0.uv2 = tp[3];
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
                            if (((PF4_DF98 *)pkt)->x0 > ((PF4_DF98 *)pkt)->x1) {
                                mx = ((PF4_DF98 *)pkt)->x0;
                                mn = ((PF4_DF98 *)pkt)->x1;
                            } else {
                                mn = ((PF4_DF98 *)pkt)->x0;
                                mx = ((PF4_DF98 *)pkt)->x1;
                            }
                            if (((PF4_DF98 *)pkt)->x2 > mx) mx = ((PF4_DF98 *)pkt)->x2;
                            else if (((PF4_DF98 *)pkt)->x2 < mn) mn = ((PF4_DF98 *)pkt)->x2;
                            if (((PF4_DF98 *)pkt)->y0 > ((PF4_DF98 *)pkt)->y1) {
                                my = ((PF4_DF98 *)pkt)->y0;
                                mny = ((PF4_DF98 *)pkt)->y1;
                            } else {
                                mny = ((PF4_DF98 *)pkt)->y0;
                                my = ((PF4_DF98 *)pkt)->y1;
                            }
                            if (((PF4_DF98 *)pkt)->y2 > my) my = ((PF4_DF98 *)pkt)->y2;
                            else if (((PF4_DF98 *)pkt)->y2 < mny) mny = ((PF4_DF98 *)pkt)->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy((long *)&((PF4_DF98 *)pkt)->x3);
                                if (((PF4_DF98 *)pkt)->x3 < mn) mn = ((PF4_DF98 *)pkt)->x3;
                                else if (mx < ((PF4_DF98 *)pkt)->x3) mx = ((PF4_DF98 *)pkt)->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (((PF4_DF98 *)pkt)->y3 < mny) mny = ((PF4_DF98 *)pkt)->y3;
                                    else if (my < ((PF4_DF98 *)pkt)->y3) my = ((PF4_DF98 *)pkt)->y3;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 0) g.opz = za + 0x200;
                                        LOWU(((PF4_DF98 *)pkt)->r0) = prim->unk0.v0.a;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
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
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsxy(&tmpxy[3]);
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                if (tmpxy[0].vx > tmpxy[1].vx) {
                                    mx = tmpxy[0].vx;
                                    mn = tmpxy[1].vx;
                                } else {
                                    mn = tmpxy[0].vx;
                                    mx = tmpxy[1].vx;
                                }
                                if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                if (tmpxy[3].vx > mx) mx = tmpxy[3].vx;
                                else if (tmpxy[3].vx < mn) mn = tmpxy[3].vx;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    if (tmpxy[3].vx > my) my = tmpxy[3].vx;
                                    else if (tmpxy[3].vx < mny) mny = tmpxy[3].vx;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        u32 *tp;
                                        u32 uvw;
                                        gte_avsz4();
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 2) g.opz = za + 0x200;
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(((PFT4_DF98 *)pkt)->r0) = tp[0];
                                        LOWU(((PFT4_DF98 *)pkt)->u0) = tp[1];
                                        LOWU(((PFT4_DF98 *)pkt)->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(((PFT4_DF98 *)pkt)->u2) = uvw;
                                        LOHU(((PFT4_DF98 *)pkt)->u3) = uvw >> 16;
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
                prim++;
            }
        }
    }
    D_800A5E60 = pkt;
}

    void func_8017EE64(void *arg0) {
        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x49, (s32)arg0, 0, 0);
    }



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

void func_8017EE90(int param_1)
{
    ((void (*)(void))func_8017F04C)();
    D_8018F774[*(unsigned short *)(param_1 + 2)](param_1);
}

void func_8017EEDC(s32 param_1)
{
    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    } else {
        *(s32 *)(param_1 + 0x20) = iVar1;
        ((void (*)(s32, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_8018F718, 0x250, 0x100);
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x90;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x6000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x7000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0x80;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0xFF;
        CAST_WIDTH(u32, iVar1, 4) = CAST_WIDTH(u32, iVar1, 4) | 0x50000000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0;
        guess_StartPairSequence(iVar1, param_1 + 0x24, (s32)&D_8018F724);
        *(s32 *)(param_1 + 0x10) = 0;
        *(s32 *)(param_1 + 0x14) = 0xfff40000;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    }
}

void func_8017EFA8(s32 param_1)
{
    s32 iVar2;
    iVar2 = (void *)((Unkstruct_8011D030 *)param_1)->unk20.s;
    if (((s32 (*)(s32, s32))guess_StepPairSequence)(iVar2, param_1 + 0x24) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    } else {
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk24.b.unk27.s = ((Unkstruct_8011D030 *)param_1)->unk24.w.unk28.b - 0x70;
        ((Unkstruct_8011D030 *)param_1)->unk10.val = ((Unkstruct_8011D030 *)param_1)->unk10.val - 0x60000;
        ((Unkstruct_8011D030 *)param_1)->unk14.val = ((Unkstruct_8011D030 *)param_1)->unk14.val + ((Unkstruct_8011D030 *)param_1)->unk10.val;
        ((Unkstruct_8011D030 *)param_1)->unk8.val = ((Unkstruct_8011D030 *)param_1)->unk8.val + ((Unkstruct_8011D030 *)param_1)->unk14.val;
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.s - 0x500;
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk1A.s - 0x300;
    }
}

extern void func_800D1FC8(s32 a0, s32 a1);
#define SHARED_FN func_8017F04C
#include "../shared/ov/cls_389779e86bfc.h"
#undef SHARED_FN

void func_8017F094(void *a0) {
    D_8018F77C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

 /* 0x1C */

 /* 0x1D0 */

void func_8017F0D0(s32 param_1)
{
    s32 i, j;
    GroupRec_801EB5C8 *grp;
    SubRec_801EB5C8 *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801EB5C8[i];
        grp->g0.u = 0;
        grp->g2.u = i << 9;
        grp->unkC.v0.gC = (rand() & 0xF) << 16;
        grp->g4 = ((rand() & 0xF) << 15) + 0x10000;
        grp->g8 = ((rand() & 0xF) << 12) + 0x8000;

        for (j = 0; j < 16; j++) {
            sub = &grp->subs[j];
            sub->f0 = 0;
            sub->f2 = (rand() & 3) + 4;
            sub->f8.u = (j << 8) + (rand() & 0xF) * 56;
            sub->fA = (rand() & 0xF) << 8;
            sub->unk14.v0.f14 = (rand() & 0xF) << 13;
            sub->fC = ((rand() & 0xF) << 14) + 0x10000;
            sub->f10 = ((rand() & 0xF) << 12) + 0x8000;
            sub->f4 = 0x200;
            sub->f6 = (rand() & 0xF) << 4;
            sub->f18.s = ((rand() & 3) << 5) + 0x40;
        }
    }

    ((Unkstruct_8017F0D0_2 *)param_1)->unk2.u = ((Unkstruct_8017F0D0_2 *)param_1)->unk2.u + 1;
}



void func_8017F278(void *arg0) {
    /* §17a-1: the fleet canonical for this callee is the NO-PROTOTYPE form (engine_core.h:192,
     * and every sibling TU) with the intended signature applied AT THE CALL SITE. A concrete
     * prototype here collides with those decls -> `conflicting types for guess_FreeSmallObject`. */
    s32 cnt2;
    s32 i;
    s32 j;
    s32 base;
    s32 p;
    s32 vel;
    s32 pos;
    u16 life;
    s32 f18;

    cnt2 = 0;
    for (i = 0; i < 8; i++) {
        base = (s32)&D_801EB5C8[i];
        if (((Unkstruct_8017F278_5 *)base)->g0.s == 0) {
            ((Unkstruct_8017F278_5 *)base)->unkC.v0.gC = ((Unkstruct_8017F278_5 *)base)->unkC.v0.gC + 0x10000;
        }
        for (j = 0; j < 16; j++) {
            p = base + 0x10 + j * 0x1C;
            switch (*(s16 *)(p)) {
            case 0:
                vel = ((SubRec_801EB5C8_8017D7EC *)p)->fC + ((SubRec_801EB5C8_8017D7EC *)p)->f10;
                pos = ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14;
                life = ((SubRec_801EB5C8_8017D7EC *)p)->f2 - 1;
                pos = pos + vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14 = pos;
                ((SubRec_801EB5C8_8017D7EC *)p)->fC = vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->f2 = life;
                if ((s16)life == -1) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + ((SubRec_801EB5C8_8017D7EC *)p)->f6;
                ((SubRec_801EB5C8_8017D7EC *)p)->fA = ((SubRec_801EB5C8_8017D7EC *)p)->fA + 0x10;
                break;
            case 1:
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + 0x80;
                f18 = ((SubRec_801EB5C8_8017D7EC *)p)->f18.s - 8;
                ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = f18;
                if (f18 < 0) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = 0;
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                break;
            case 2:
                cnt2 = cnt2 + 1;
                break;
            }
        }
        func_8017F40C(arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(u8 *))guess_FreeSmallObject)(arg0);
    }
}

extern void func_800139C8(s32 a0, void *a1, void *a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80017DC4(void *a0, void *a1);

void func_8017F40C(s32 a0, s32 a1) {
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C vecB;
    SVECTOR_8017F40C angBuf;
    SVECTOR_8017F40C sinOut;
    SVECTOR_8017F40C sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C *ap;
    void *mp;
    SVECTOR_8017F40C *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = *(u16 *)(a1 + 0xe);
    func_800139C8((s32) *(s16 *)(a1 + 2), &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018F784;
        off = 0x10;
        pp->v[0].vz = 3;
        pp->clut = 0x12;
        pp->attr = 0x50000000;
        pp->unk20.v2.u0 = 0x870;
        pp->unk20.v2.v0 = 0x1a8;
        pp->unk20.v2.u1 = 0x88f;
        pp->unk20.v2.v1 = 0x1a8;
        pp->unk20.v2.u2 = 0x870;
        pp->unk20.v2.v2 = 0x1c7;
        pp->unk20.v2.u3 = 0x88f;
        pp->unk20.v2.v3 = 0x1c7;
        vecB.vx = vecB.vx + angBuf.vx;
        vecB.vy = vecB.vy + angBuf.vy;
        vecB.vz = vecB.vz + angBuf.vz;
        do {
            rowPtr = a1 + off;
            {
                u32 c = ((Unkstruct_8017F40C *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((Unkstruct_8017F40C *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017F40C *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017F40C *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((Unkstruct_8017F40C *)rowPtr)->f8.s, ap, &sinOut);
            sinOut.vx = sinOut.vx + vecB.vx;
            sinOut.vz = sinOut.vz + vecB.vy;
            pp->v[0].vx = sinOut.vx + sv1.vx;
            pp->v[0].vy = sinOut.vz + sv1.vy;
            pp->v[1].vx = sinOut.vx + sv2.vx;
            pp->v[1].vy = sinOut.vz + sv2.vy;
            pp->v[2].vx = sinOut.vx + sv3.vx;
            off = off + 0x1c;
            pp->v[2].vy = sinOut.vz + sv3.vy;
            cnt = cnt + 1;
            pp->v[3].vx = sinOut.vx + sv4.vx;
            pp->v[3].vy = sinOut.vz + sv4.vy;
            func_80016ED4(pp);
        } while (cnt < 0x10);
    }
}

#define SHARED_FN func_8017F6C4
#include "../shared/ov/cls_cdb8ba3f7f6b.h"
#undef SHARED_FN

s32 func_8017F700(s32 a0) {
    func_8017F8EC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017F744
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017F768(void *a0) {
    D_8018F820[((Dst *)a0)->unk15]();
}

s32 func_8017F7A4(s32 a0) {
    func_8017F914();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern s32 guess_TestGameFlag(s32 arg);
extern void func_800D0C48(s32 a0);

s32 func_8017F7E4(s32 a0) {
    ((void (*)(void))guess_GetStoryProgress)();
    {
        s32 t = ((Dst *)a0)->unk28 - 1;

        ((Dst *)a0)->unk28 = t;
        if (t == -1) {
            if ((guess_TestGameFlag(0x118) & 0xFF) == 0) {
                guess_SetGameFlag(0x118, 1);
                func_800D0C48(1);
                guess_RequestSound(0x1C, 0);
                func_8001BFD0();
                guess_RequestSound(0x1D, 0);
            }
            func_800D1E28();
            ((Dst *)a0)->unk15 += 1;
        }
    }
    return 0;
}

#define SHARED_FN func_8017F880
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


void func_8017F8A0(s32 *a0) {
    if (guess_GetStoryProgress() >= 0xC8) {
        func_80171A10(a0);
        return;
    }
    func_80171A04(a0);
}

void func_8017F8EC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F834, 0x1000000);
}

    void func_8017F914(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F84C, 0x1000000);
    }


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC03_028/nonmatchings/ov_SC03_028_jr_8017DF98/func_8017F93C.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F93C(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0x100;
    guess_SetMainCameraHandler(func_8017FBA4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017FBA4)(&guess_g_MainCamera);
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F9D8(void) {
    D_80126954 = 0x1F4;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017FBA4, 3);
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017FA44(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x12C;
    guess_g_MainCameraPitchTarget = -0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017FBA4, 1);
}


extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    void func_8017FABC(void) {
        guess_g_MainCameraRefOffsetTargetY = -0x1A0;
        guess_g_MainCameraRefOffsetTargetZ = 0x200;
    }

void func_8017FADC(void) {

    s32 *s0 = (s32 *)D_80126E60;

    D_80126E6C = 0x12C;
    D_80126E74 = 0x190;
    D_80126E80 = -0xE3;
    D_80126E82 = 0x98E;
    {
        void *temp_func = (void *)func_8017FBA4;
        s16 temp_v0 = -0x60;
        D_80126E84 = 0;
        D_80126E8E = 0;
        D_80126E90 = temp_v0;
        D_80126E92 = 0;

        func_8012A048(s0, temp_func, 2);
        func_8012A094((s32)s0);
        func_8017FBA4(s0);
        func_8012A100(1);
    }
}

#define SHARED_FN func_8017FB84
#include "../shared/ov/cls_9f500f2060d7.h"
#undef SHARED_FN

void func_8017FBA4(void *a0) {
    D_8018F860[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017FBE0(s32 param_1) {
    s16 buf[3];
    s16 x;
    s16 y;
    s16 z;
    s16 z2;

    x = guess_g_CameraFollowPos;
    if (x < -0x80) {
        buf[0] = -0x80;
    } else if (x > 0x80) {
        buf[0] = 0x80;
    } else {
        buf[0] = x;
    }

    y = D_80126942;
    if (y < -2) {
        buf[1] = -2;
    } else {
        buf[1] = y;
    }

    z = D_80126944;
    if (z < 0) {
        buf[2] = 0;
    } else if (z > 0x380) {
        buf[2] = 0x380;
    } else {
        buf[2] = z;
    }

    z2 = D_80126944;
    if (z2 >= 0x281) {
        s16 diff = z2 - 0x280;
        s16 v1 = func_80012DBC(((Unkstruct_80126948 *)param_1)->unk18.s, (s16)(0x38E - (diff * 2) / 3), 10, 1);
        ((Unkstruct_80126948 *)param_1)->unk20.s = v1;
        ((Unkstruct_80126948 *)param_1)->unk18.s = v1;

        {
            s16 v2 = func_800130D0(CAST_WIDTH(s16, param_1, 0x10), (s16)(0x4B0 - diff / 3), 4);
            ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = (s16)v2;
            ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)v2;
        }
    }

    func_8017FF68(param_1, buf);
}

extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017FD64(s32 arg0) {
    ((Unkstruct_80126948 *)arg0)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk2A, ((Unkstruct_80126948 *)arg0)->unk30, 4);
    ((Unkstruct_80126948 *)arg0)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk2C, ((Unkstruct_80126948 *)arg0)->unk32, 4);
    func_8017FF68(arg0, &guess_g_CameraFollowPos);
}


#include "common.h"

void func_8017FDC0(s32 param_1) {
    s16 buf[3];
    s32 var;

    guess_CopyVec3HighHalves(func_8012E544(0x82) + 4, (s32 *)buf);

    var = CAST_SIGN(u16, param_1, 0x1A) - 5;
    var &= 0xFFF;
    ((Unkstruct_80126948 *)param_1)->unk1A.s = var;
    ((Unkstruct_80126948 *)param_1)->unk22.s = var;
    func_8017FF68(param_1, buf);
}


#include "common.h"

extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

extern s32 func_80013294(void*, void*);

void func_8017FE18(s32 param_1) {
    extern SVECTOR aCameraFollowPos __asm__("guess_g_CameraFollowPos"); /* 8-byte copy unit held by the global (T18.c20) */
    s16 buf[3];
    s32 sp18[2];
    s16 x;
    s16 y;
    s16 z;
    s32 var;

    x = guess_g_CameraFollowPos;
    if (x < -0x200) {
        buf[0] = -0x200;
    } else if (x > 0x40) {
        buf[0] = 0x40;
    } else {
        buf[0] = x;
    }

    y = D_80126942;
    if (y < -2) {
        buf[1] = -2;
    } else {
        buf[1] = y;
    }

    z = D_80126944;
    if (z < 0) {
        buf[2] = 0;
    } else if (z > 0x340) {
        buf[2] = 0x340;
    } else {
        buf[2] = z;
    }

    *(SVECTOR *)buf = aCameraFollowPos;

    guess_CopyVec3HighHalves(func_8012E544(0x82) + 4, sp18);

    var = func_80012F74(CAST_WIDTH(s16, param_1, 0x10), (s16)(((s32 (*)(s32 *, s32 *))func_80013294)((s32 *)buf, sp18) + 900), 10, 1);
    ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = (s16)var;
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)var;
    func_8017FF68(param_1, buf);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017FF68
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN



extern s32 D_801EC44C;

s32 func_80180100(void) {
    return CAST_SIGN(u16, D_801EC44C, 2) == 0x1D;
}


#include "common.h"

void func_80180120(s32 a0) {
    s32 s1 = a0;
    u16 state = CAST_WIDTH(u16, s1, 0x5E);

    if (state == 0x1D || state == 0x1F || state == 0x20) {
        if (CAST_SIGN(u16, s1, 0x2) < 0x1B) {
            s32 obj = ((Unkstruct_801202A0 *)s1)->unk20.p;
            CAST_WIDTH(s32, obj, 0x80) = (s32) ((s16 *)&D_8018FA14);

            if (CAST_SIGN(s16, s1, 0xA) < -0x20) {
                guess_StartActorSequence(s1, D_801AE99C);
                ((Unkstruct_801202A0 *)s1)->unk2.s = 0x1C;
                *(s16 *)(s1 + 0x16) = -0x10;
                ((Unkstruct_801202A0 *)s1)->unk1C.s = 0;
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u = -CAST_SIGN(s16, s1, 0x6) >> 6;
                ((Unkstruct_801202A0 *)s1)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, s1, 0xE)) >> 6;
            } else {
                if (CAST_WIDTH(u16, s1, 0x5E) == 0x1D) {
                    guess_StartActorSequence(s1, D_801AE944);
                    ((Unkstruct_801202A0 *)s1)->unk2.s = 0x20;
                    *(s16 *)(s1 + 0x16) = -0x10;
                    CAST_WIDTH(s32, s1, 0x10) = (rand() << 4) - 0x40000;
                    CAST_WIDTH(s32, s1, 0x18) = (rand() << 4) - 0x40000;
                    ((Unkstruct_801202A0 *)s1)->unk1C.s = 0;
                    guess_RequestSound(0x599, 0);
                }
                if (CAST_WIDTH(u16, s1, 0x5E) == 0x1F) {
                    guess_StartActorSequence(s1, D_801AE8D4);
                    ((Unkstruct_801202A0 *)s1)->unk2.s = 0x1F;
                }
                if (CAST_WIDTH(u16, s1, 0x5E) == 0x20) {
                    guess_StartActorSequence(s1, D_801AE8D4);
                    ((Unkstruct_801202A0 *)s1)->unk2.s = 0x1F;
                }
            }
        }
    }

    ((Unkstruct_801202A0 *)s1)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)s1)->unkC1.s = 0;
    CAST_WIDTH(u16, s1, 0x5E) = 0;
}

extern s32 D_801EC44C;

s32 func_801802B8(void) {
    return CAST_SIGN(u16, D_801EC44C, 2) == 4 ? (func_8017FB84(), 1) : 0;
}


#include "common.h"

s32 func_801802F4(s32 a0) {
    s16 divisor;
    s32 quot;
    s32 idx;
    s32 s2;
    s32 v;
    s32 x;

    divisor = D_8018FF22;
    quot = 0x4000 / divisor;
    idx = *(s32 *)(a0 + 0x1c) & (divisor - 1);
    s2 = D_8018FF20;

    v = rcos(quot * idx);
    x = (v * 3) / 8 - 0x800;

    if (x < 0) {
        s32 quot2 = 0x4000 / D_8018FF22;
        v = rcos(quot2 * idx);
        x = 0x800 - (v * 3) / 8;
    } else {
        s32 quot3 = 0x4000 / D_8018FF22;
        v = rcos(quot3 * idx);
        x = (v * 3) / 8 - 0x800;
    }

    return ((x * s2) >> 12) + 8;
}

extern s16  guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

extern OtPair_800A651C D_800A651C[];

void func_80180494(void *a0)
{
    s32 tags[4];      /* sp+0x18 */
    s16 sv[4];        /* sp+0x28 */
    s16 xs[8];        /* sp+0x30 */
    s16 ys[8];        /* sp+0x40 */
    struct {
        s32 flag;     /* sp+0x50 */
        u16 sxy[2];   /* sp+0x54 */
        s32 pz;       /* sp+0x58 */
    } o;

    s32 m;
    void *pv;
    s32 *pflag;
    s32 ret;
    s32 d;
    s32 e;
    s32 x;
    s32 y;
    s32 ot;
    u8 *prim;
    u8 *pp;
    u8 *base;
    u32 *pal;
    s32 i;
    s32 k;

    m = ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    pv = (void *)sv;
    pflag = &o.flag;
    RotTransSV(D_8018F958, pv, pflag);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    ret = RotTransPers((s32)pv, (s32)o.sxy, &o.pz, pflag);
    if ((ret > 0) && (o.flag >= 0)) {
        ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret * 4;
        d = (func_801802F4((s32)a0) * (D_80126950 + 0x1F4)) / (ret * 4);
        x = o.sxy[0];
        y = o.sxy[1];
        e = (d * 179) >> 8;

        xs[2] = x;
        ys[2] = y;
        xs[0] = x - d;
        xs[1] = x - e;
        xs[3] = x + e;
        xs[4] = x + d;
        ys[0] = y - d;
        ys[1] = y - e;
        ys[3] = y + e;
        ys[4] = y + d;

        prim = (u8 *)func_80010A08(0x9C);
        if (prim != 0) {
            s32 tp;
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 0, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            pp = prim + 0xC;
            pal = D_8018FF24;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = pal[D_8018FF50[i]];
                *(u32 *)(pp + 0x0C) = pal[D_8018FF51[i]];
                *(u32 *)(pp + 0x14) = pal[D_8018FF52[i]];
                *(u32 *)(pp + 0x1C) = pal[D_8018FF53[i]];
                *(u8  *)(pp + 0x03) = 8;
                *(u8  *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_8018FF30[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_8018FF31[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_8018FF32[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_8018FF33[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_8018FF40[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_8018FF41[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_8018FF42[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_8018FF43[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}


#include "common.h"

/* ---- decls (matched against existing forms in src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c) ---- */
extern void RotTransSV(void *a0, void *a1, void *a2);

/* gte_Set{Rot,Trans}Matrix — same macro form already used in this TU (func_80183E04). */

void func_801808CC(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s16 sv[4];
    s32 flag;
    s32 m;
    s32 e;
    u16 f;

    e = func_8012DE2C(a0);
    if (e != 0) {
        m = *(s32 *)(a0 + 0x20) + 0x34;
        gte_SetRotMatrix(m);
        gte_SetTransMatrix(m);

        RotTransSV(D_8018F9A0, sv, &flag);
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);

        do {
            f = ((Unkstruct_801202A0 *)e)->unk5C.h.unk5C.u;
            if ((f & 0x8000) && ((Unkstruct_801202A0 *)e)->unk5C.h.unk5E.u != a3) {
                if (func_800133E4(sv, (s16 *)(e + 0x4)) < 0x1E40) {
                    f = ((Unkstruct_801202A0 *)e)->unk5C.h.unk5C.u;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk60.u = a1;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk62 = a2;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk5E.u = a3;
                    f |= 1;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk5C.u = f;
                }
            }
            e = func_8012DDA4();
        } while (e != 0);
    }
}


extern volatile s32 D_801EC44C;
s32 func_80180A08(s32 param_1, u16 param_2)
{
    u8 *p;
    if (D_801EC44C == 0)
        return 0;
    p = (u8 *)D_801EC44C;
    if (*(s16 *)(param_1 + 0xA) > CAST_SIGN(s16, p, 0xA) - 0x60) {
        if (*(s16 *)(param_1 + 0xA) < CAST_SIGN(s16, p, 0xA) + 0x10) {
            if (*(s16 *)(param_1 + 0x6) < CAST_SIGN(s16, p, 0x6) + 0x80) {
                if (CAST_SIGN(s16, p, 0x6) - 0x80 < *(s16 *)(param_1 + 0x6)) {
                    if (*(s16 *)(param_1 + 0xE) < CAST_SIGN(s16, p, 0xE) + 0x80) {
                        if (CAST_SIGN(s16, p, 0xE) - 0x80 < *(s16 *)(param_1 + 0xE)) {
                            CAST_ALIAS(u16, p, 0x5C) |= 1;
                            CAST_WIDTH(u16, D_801EC44C, 0x5E) = param_2;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}


void func_80180AC4(s32 arg0, s32 arg1) {
    register s32 ret __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
    s32 a2 = arg0;
    s32 dz = ((Unkstruct_801202A0 *)a2)->unkC.i.hi.s - 0x3C0;
    s32 dzsq = dz * dz;
    s32 dy = (s16)((Unkstruct_801202A0 *)a2)->unk4.i.hi.u;
    if (dzsq < 0x1901) {
        dzsq += 0x4000;
    }
    dzsq += dy * dy;
    if (dzsq < arg1) {
        ret = 0;
        goto out;
    }
    ((Unkstruct_801202A0 *)a2)->unk10.val = 0;
    ((Unkstruct_801202A0 *)a2)->unk18.val = 0;
    ((Unkstruct_801202A0 *)a2)->unk4.i.hi.u -= dy >> 5;
    CAST_SIGN(u16, a2, 0xE) -= dz >> 5;
    ret = 1;
out:
    __asm__ __volatile__("" :: "r"(ret));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
}


/* Card: func_80180B44 (ov_SC03_028, jr_8017DF98 TU), 303 ins, jtbl_801EA01C (8 cases).
 * Fresh crack from the target asm — the pack's warm-start body (an AABB gate) and all six
 * same-address bodies in ov_SC01_005/006, ov_SC03_029/030, ov_SC04_003, ov_SC05_010 were
 * DIFFERENT functions and were discarded. `switch (a1)` over 8 cases in table order (§222:
 * source arm order IS emission order; §206.5: read the table first). The three shared
 * store-tails (.L80180EF8/.L80180F10/.L80180F14) are cross-jump merges — each case spells
 * its own stores.
 *
 * MATCH levers (216 -> 173 -> 0, 4 match_one calls):
 *  L1 (the rand idiom, cases 3/6 — ~40 ins + the $s0/$s1 swap) target is
 *     `lhu / andi / addiu $v1,$v1,-0x100 / addu $v1,$v1,$v0 / sh`, i.e. the constant is on the
 *     LOADED side in SImode. Every `u16 = lhu - 0x100 + r` spelling is narrowed to HImode by
 *     convert.c (typex goes UNSIGNED because the u16 load is an unsigned operand), the -0x100
 *     becomes 65280 and, used twice across a call, is hoisted as `li $s0,0xff00` — a third
 *     callee-saved pseudo that ALSO stole $s0 from the spawn pointer (the whole $s0/$s1 swap
 *     was this one constant). The field must be **s16** so typex stays signed (-256 fits
 *     addiu; the load is still `lhu`, cookbook-index L28), and the spelling must leave the
 *     constant attached to the load: `*(s16 *)(p+6) -= 0x100 - (rand() & 0x1FF);` — fold
 *     splits arg1 `(256 - r)` and rewrites `x - (256 - r)` as `(x - 256) + r`. (`s16 +=
 *     (r&0x1FF) - 0x100` gives the same bytes.)
 *  L2 (case 4, the angle argument) here the target puts -0x100 on the RAND register
 *     (`addiu $v0,$v0,-0x100; addu $a0,$a0,$v0`). fold's associate rule in SImode: when only
 *     one operand of a `+` splits off a constant, the constant migrates to the OTHER operand
 *     (`(a-C)+b -> a+(b-C)`, `b+(a-C) -> (b-C)+a`; measured on 12 spellings). So to land it
 *     on r, START it on the lh side: `(lh - 0x100 + (rand() & 0x1FF)) & 0xFFF`. Writing
 *     `lh + ((rand()&0x1FF) - 0x100)` migrates it onto lh (+1 residual pair per call).
 *
 * Byte-proven: match_one MATCH 303/303, plus a law-1c relocation walk — the 29 jal targets
 * in target order, both D_801EC44C HI16/LO16 reads inside case 1, and the 8-entry jump
 * table (compiler .rdata, case bodies in address order).
 */

#include "common.h"

void func_80180B44(s32 a0, s32 a1) {
    Unkstruct_8011DB30 *s0;
    s32 s1;

    switch (a1) {
    case 0:
        for (s1 = 0; s1 < 0x1000; s1 += 0x200) {
            s0 = func_80132EF4(a0, 0x33);
            if (s0 != 0) {
                *(s16 *)(s0->unk20.val + 0x18) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1C) = 0x7000;
                s0->unk10.val.s = rsin(s1) << 8;
                s0->unk18.val.s = rcos(s1) << 8;
            }
        }
        break;
    case 1:
        for (s1 = 0; s1 < 0x1000; s1 += 0x200) {
            s0 = func_80132EF4(a0, 0x33);
            if (s0 != 0) {
                *(s16 *)(s0->unk20.val + 0x18) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1C) = 0x7000;
                s0->unk10.val.s = rsin(s1) << 8;
                { s32 *q = &s0->unk18.val.s; *q = rcos(s1) << 8; }
                { s32 *q = &s0->unk4.val.s; *q -= rsin(*(s16 *)(((Unkstruct_801202A0 *)D_801EC44C)->unk20.p + 0x12)) << 10; }
                s0->unkC.val.s -= rcos(*(s16 *)(((Unkstruct_801202A0 *)D_801EC44C)->unk20.p + 0x12)) << 10;
            }
        }
        break;
    case 2:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            *(s16 *)(s0->unk20.val + 0x18) = 0x7000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x7000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x7000;
        }
        break;
    case 3:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            s0->unk4.i.hi.s -= 0x100 - (rand() & 0x1FF);
            s0->unkC.i.hi.s -= 0x100 - (rand() & 0x1FF);
            s0->unk14.i.hi.s = -8;
            *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
        }
        break;
    case 4:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            s0->unk10.val.s = -(rsin((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x100 + (rand() & 0x1FF)) & 0xFFF) << 9);
            s0->unk18.val.s = -(rcos((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x100 + (rand() & 0x1FF)) & 0xFFF) << 9);
            if (rand() & 1) {
                s0->unk8.val.s = 0xFFFC0000;
            }
            s0->unk4.val.s -= rsin(*(u16 *)(*(s32 *)(a0 + 0x20) + 0x12) & 0xFFF) << 9;
            s0->unkC.val.s -= rcos(*(u16 *)(*(s32 *)(a0 + 0x20) + 0x12) & 0xFFF) << 9;
            *(s16 *)(s0->unk20.val + 0x18) = 0x5000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x5000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x5000;
        }
        break;
    case 5:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
            s0->unk8.val.s = 0xFFFC0000;
            s0->unk10.val.s = -(rsin((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x400) & 0xFFF) << 8);
            s0->unk18.val.s = -(rcos((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x400) & 0xFFF) << 8);
        }
        break;
    case 6:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            s0->unk4.i.hi.s -= 0x20 - (rand() & 0x3F);
            s0->unkC.i.hi.s -= 0x20 - (rand() & 0x3F);
            s0->unk8.val.s = 0xFFFC0000;
            s0->unk14.i.hi.s = -8;
            *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
        }
        break;
    case 7:
        for (s1 = 0x100; s1 < 0x160; s1 += 0x20) {
            s0 = func_80132EF4(a0, 0x33);
            if (s0 != 0) {
                *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
                *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
                *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
                s0->unk8.val.s = 0xFFFC0000;
                s0->unk4.val.s += (rsin(*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12)) * s1) << 4;
                s0->unkC.val.s += (rcos(*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12)) * s1) << 4;
            }
        }
        break;
    }
}


#include "common.h"

extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

void func_80181000(s32 a0)
{
    s32 vec[4];
    SV_80181000 sv;
    s32 d;
    s32 dy;
    s32 r;
    s16 t;

    sv.vx = 0;
    sv.vz = 0x3C0;
    d = guess_YawToPoint((void *)(a0 + 4), &sv);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), d, 8);
    guess_SetVelocityXZFromLocal(a0, (s32)&D_8018F9A8);
    func_8012CBCC(a0);

    dy = (s16)((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    vec[0] = dy;
    vec[2] = CAST_SIGN(s16, a0, 0xE) - 0x3C0;
    vec[1] = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u -= dy >> 6;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -= vec[2] >> 6;
    Square0(vec, vec);

    if (vec[0] + vec[2] < 0x400) {
        t = ((Unkstruct_801202A0 *)a0)->unk76.s;
        if (t > 0x50) {
            r = rand() & 3;
        } else if (t > 0x28) {
            r = (rand() & 5) + 3;
        } else {
            r = (rand() & 5) + 8;
        }

        switch (D_8018FB2C[r]) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            break;
        case 1:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
            guess_StartActorSequence(a0, D_801ADD34);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            *(s16 *)(a0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            CAST_WIDTH(s16, a0, 0xDC) = 0x111 - (((Unkstruct_801202A0 *)a0)->unk76.s * 0x88) / 0x78;
            break;
        case 2:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x16;
            guess_StartActorSequence(a0, D_801AE824);
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x1E;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 4)) >> 5;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) >> 5;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
            break;
        case 3:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
            guess_StartActorSequence(a0, D_801AE08C);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            break;
        case 4:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            break;
        case 5:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x19;
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            break;
        case 6:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
            guess_StartActorSequence(a0, D_801ADD34);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            *(s16 *)(a0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0x16;
            CAST_WIDTH(s16, a0, 0xDC) = 0x111 - (((Unkstruct_801202A0 *)a0)->unk76.s * 0x88) / 0x78;
            break;
        }
    }
}

void func_80181304(void *a0) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_8012BA10((s32)a0, 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += iVar1;
    iVar2 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = iVar2;
    if (iVar2 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        guess_StartActorSequence((s32)a0, D_801ADE54);
    }
}

void func_80181374(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
            guess_RequestSound(0x55B, 0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x23) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
            guess_RequestSound(0x55C, 0);
            guess_SpawnActorNoArg(0x8A, (s32)a0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s < 0x2D) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 5;
}

void func_80181414(void *a0) {
    s32 var_a0;
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
        guess_StartActorSequence((s32)a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s < 0x37) {
        var_a0 = func_8012BA10((s32)a0, 1);
        if (var_a0 >= 0x12) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x11;
        } else if (var_a0 < -0x11) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u -= 0x11;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += var_a0;
        }
    } else {
        temp = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = temp;
        if (temp > 0) {
            ((Unkstruct_801202A0 *)a0)->unk94.s = 0x2D;
        }
    }
}


#include "common.h"

/* Card: func_8018150C (ov_SC03_028, jr_8017DF98 TU), 209 ins, lane=t5h.
 * Fresh crack from the target asm — the pack's warm-start body was a DIFFERENT
 * function (a 4-line +0x98/D_801EDA08 guard) and was discarded outright.
 *
 * Structural twin in this same TU: func_80182494 (grid of func_8012D5E4 hit
 * tests -> squared-distance-vs-threshold escape gate). Its L3 (const-before-load)
 * and L4 (alias-kill ordering) levers were reused verbatim and were right first
 * try; everything below is what THAT card did not already cover.
 *
 * MATCH levers (84 -> 21 -> 9 -> 5 -> 2 -> 0):
 *  L1 (LENGTH, 210->209) gcc-2.7.2 loop.c hoists only the FIRST of two sibling
 *     loop-invariants of equal cost. The target has `sll $s4,$s0,11` in the
 *     preheader but `sll $v1,$s3,11` INSIDE the loop. Writing BOTH multipliers
 *     inline as `(x << 11)` / `(vz << 11)` reproduces that asymmetry exactly.
 *     Promoting either one to its own named variable makes the OTHER the first
 *     movable, so it gets hoisted too -> a 210th instruction. Do not "help" gcc
 *     by naming the shifted value.
 *  L2 (12 ins: whole callee-saved file permuted) `&sp18` must be a POINTER LOCAL
 *     assigned BEFORE the loop, not `(s32)&sp18` spelled at both call sites.
 *     Spelled inline, the post-loop `func_80133784` argument gets merged with the
 *     loop's hoisted address pseudo (`move $a2,$s7`), which stretches that
 *     allocno across the middle of the function, lowers its global-alloc priority
 *     (priority ~ n_refs/live_length) and shifts EVERY callee-saved assignment by
 *     one. With the pointer local the range dies at the loop and the target
 *     re-materializes `addiu $a2,$sp,0x18` on its own.
 *  L3 (4 ins: preheader emission order) the preheader emits source statements
 *     first, then loop.c's hoisted invariants in RTL first-use order. The target
 *     order is x, i, -0x10, &sp18, 1, 4, -0x40 — so the loop-init must come
 *     FIRST (`x = -0x50; i = 0;` hoisted out of the `for (;;)` header) and the
 *     -0x10 constant must be a named local placed just before the pointer.
 *     A pointer assignment written above the `for` init lands one slot early.
 *  L4 (3 ins: $a1 vs $a0 on the escape flag) §176-B addendum — it is not WHETHER
 *     you merge but WHICH allocno you merge into. A fresh `flag` local first-fits
 *     onto dy's dead $a1; writing the 0/1 through `dsq` ITSELF (if/else on the
 *     same variable) lands it in $a0, the register the target uses. gcc emits no
 *     extra `j` for this if/else — the arms are a single move each.
 *     A `register s32 flag __asm__("$4")` pin instead REGRESSED 5 -> 9 (it
 *     reserved $a0 function-wide and evicted dsq), and pinning dsq gave 7:
 *     §176-B4 / §72 confirmed again — reuse before pins.
 *  L5 (2 ins: $v0 vs $s0 on the cos term) same donor law, callee-saved side.
 *     `vx` as a fresh local dies before `jal rcos` (sched1 sinks the
 *     hoisted `sll` above the call), so local-alloc hands it call-clobbered $v0.
 *     Reusing the FIRST loop's induction variable `x` — already a global allocno
 *     living in $s0 because it spans loop 1's calls — donates $s0 to it, exactly
 *     as the target has it. `register s32 vx __asm__("$16")` instead exploded to
 *     65 mismatches (it evicted $s1/the `a0` copy): §176-C's warning holds.
 *
 * Byte-proven: match_one MATCH 209/209, plus a law-1c relocation walk —
 * all 21 relocations (12 R_MIPS_26 + 4 D_80126B96 + 2 D_801ADC24 HI16/LO16
 * pairs, counted as emitted) identical to the target .s in order.
 */

void func_8018150C(s32 a0) {
    s32 s1 = a0;
    SV_8018150C sp10;
    SV_8018150C sp18;
    s32 i;
    s32 x;                  /* L5: also the cos term, to donate $s0 */
    s32 dz, dy, dsq, thresh;
    s32 vz;
    Unkstruct_801202A0 *prim;
    SV_8018150C *q;         /* L2 */
    s32 k;                  /* L3 */
    s16 t;

    t = CAST_SIGN(s16, s1, 0x108);
    if (t != 0) {
        ((Unkstruct_801202A0 *)s1)->extD.kSC03_028_80182E2C.unk108 = t - 1;
    } else {
        ((Unkstruct_801202A0 *)s1)->extD.kSC03_028_80182E2C.unk108 = 7;
        guess_RequestSound(0x6C1, 0);
    }

    sp10.vz = -0x40;
    sp18.vz = -0x60;
    x = -0x50;
    i = 0;
    k = -0x10;
    q = &sp18;
    for (; i < 6; i++, x += 0x20) {
        sp10.vx = x;
        sp18.vx = x;
        sp10.vy = k;
        sp18.vy = k;
        if (func_8012DEB8(s1, (s32)&sp10, (s32)q) == 1) {
            D_80126B96 = 4;
        }
        sp10.vy = -0x40;
        sp18.vy = -0x40;
        if (func_8012D5E4(s1, (s32)&sp10, (s32)q, 0x18) == 1) {
            D_80126B96 = 4;
        }
    }

    func_8012CBCC(s1);

    thresh = 0x14400;
    dz = CAST_SIGN(s16, s1, 0xE) - 0x3C0;
    dsq = dz * dz;
    dy = (s16)((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    if (dsq < 0x1901) {
        dsq += 0x4000;
    }
    dsq += dy * dy;
    if (dsq < thresh) {
        dsq = 0;                        /* L4: the escape flag IS dsq */
    } else {
        dsq = 1;
        CAST_WIDTH(s32, s1, 0x10) = 0;
        CAST_WIDTH(s32, s1, 0x18) = 0;
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u -= dy >> 5;
        ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u -= dz >> 5;
    }
    if (dsq == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s1)->unk2.s = 5;
    guess_StartActorSequence(s1, D_801ADC24);
    ((Unkstruct_801202A0 *)s1)->unk1C.s = 1;
    sp10.vx = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    sp10.vz = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
    sp18.vx = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u - ((rsin(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 7) >> 12);
    sp18.vz = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u - ((rcos(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 7) >> 12);
    if ((func_80133784(0x11, &sp10, (s32)&sp18) & 0x8000) == 0) {
        return;
    }

    x = (rsin(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 6) >> 12;
    vz = (rcos(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 6) >> 12;
    for (i = 0; i < 0x10; i++) {
        prim = guess_SpawnActor(0xFE, 3, s1);
        if (prim != 0) {
            prim->unk4.i.hi.u -= (rsin(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12) + (rand() & 0x3FF) - 0x200) << 6) >> 12;
            prim->unkC.i.hi.u -= (rcos(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12) + (rand() & 0x3FF) - 0x200) << 6) >> 12;
            prim->unk10.val = prim->unk10.val * (x << 11);
            prim->unk18.val = prim->unk18.val * (vz << 11);
            prim->unk8.i.hi.u -= 0x7E;
        }
    }
}


#include "common.h"

extern u8  D_80126B5C;

void func_80181850(s32 a0) {
    SV_80181850 sp10;
    s32 i;
    Unkstruct_801202A0 *prim;
    u16 t;

    if (*(s16 *)(a0 + 0xDE) >= 0x1000) {
        t = ((Unkstruct_801202A0 *)a0)->unk34.u;
        ((Unkstruct_801202A0 *)a0)->unk2.s = t;
        if (t == 0x16) {
            guess_StartActorSequence(a0, D_801AE824);
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x1E;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 4)) >> 5;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) >> 5;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
        } else {
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk84.s = CAST_SIGN(u16, a0, 0x84) + 1;
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0xF) {
        ((void (*)(s32, s32))func_80180B44)(a0, 7);
        guess_RequestSound(0x55D, 0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x23) {
        ((void (*)(s32, s32))func_80180B44)(a0, 7);
        guess_RequestSound(0x55D, 0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x2D) {
        guess_RequestSound(0x55E, 0);
        guess_StartActorSequence(a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }

    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s > 0x2D) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_WIDTH(u16, a0, 0xDC);
        *(u16 *)(a0 + 0xDE) += CAST_WIDTH(u16, a0, 0xDC);

        if (func_8012D5E4(a0, (s32)&D_8018F970, (s32)&D_8018F978, 0x1C) == 1) {
            D_80126B96 = 0x400A;
        }
        func_80184E9C(a0, (s32)&D_8018F970, (s32)&D_8018F978);
        if (func_8012D5E4(a0, (s32)&D_8018F970, (s32)D_8018F980, 0x1C) == 1) {
            D_80126B96 = 0x400A;
        }
        func_80184E9C(a0, (s32)&D_8018F970, (s32)D_8018F980);
        if (func_8012D5E4(a0, (s32)&D_8018F970, (s32)&D_8018F988, 0x1C) == 1) {
            D_80126B96 = 0x400A;
        }
        func_80184E9C(a0, (s32)&D_8018F970, (s32)&D_8018F988);

        sp10.vx = ((u32)(rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 17)) >> 7;
        sp10.vy = 0x10;
        sp10.vz = ((u32)(rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 17)) >> 7;
        for (i = 0; i < 2; i++) {
            prim = guess_SpawnActor(0xFE, 1, a0);
            if (prim != 0) {
                prim->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (sp10.vx * 5) / 8;
                prim->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (sp10.vz * 5) / 8;
                prim->unk10.val = prim->unk10.val * (sp10.vz << 9);
                prim->unk18.val = prim->unk18.val * -(sp10.vx << 9);
                ((void (*)(void *, s32))func_80180B44)(prim, 5);
            }
        }
    }
}

void func_80181BD8(s32 a0) {
    s32 temp;
    s32 dx;
    s32 dy;
    s32 i;

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        guess_StartActorSequence(a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
    }

    temp = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (temp < 0xE) {
        if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0x3D) && (((Unkstruct_801202A0 *)a0)->unk98.s == 1)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = temp + 1;
            ((Unkstruct_801202A0 *)a0)->unk94.s = 0x38;
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
                guess_SpawnActorNoArg(0xD1, a0);
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk84.s = CAST_SIGN(u16, a0, 0x84) + 1;
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x28) {
        guess_RequestSound(0x55F, 0);
    }

    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x6C) {
        guess_RequestSound(0x561, 0);
        dx = (rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 6) >> 12;
        dy = (rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 6) >> 12;
        for (i = 0; i < 8; i++) {
            Unkstruct_801202A0 *prim = guess_SpawnActor(0xFE, 2, a0);
            if (prim != 0) {
                prim->unk4.i.hi.u += dx;
                prim->unkC.i.hi.u += dy;
            }
        }
    }
}

void func_80181D4C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 2;
    if ((s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u) < -0x158) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, D_801AE6DC);
    }
    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        guess_StartActorSequence(a0, D_801AE99C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = -CAST_SIGN(s16, a0, 6) >> 6;
        *(s16 *)(a0 + 0x16) = -0x10;
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, a0, 0xE)) >> 6;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (-CAST_SIGN(s16, a0, 0xA) - 0x40) / 5;
    }
    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 1) || (((Unkstruct_801202A0 *)a0)->unk94.s == 0x1E)) {
        guess_SpawnActor(0xFE, 4, a0);
        guess_SpawnActor(0xFE, 4, a0);
        guess_SpawnActor(0xFE, 4, a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        guess_SpawnActor(0xFE, 5, a0);
        guess_SpawnActor(0xFE, 5, a0);
        guess_SpawnActor(0xFE, 5, a0);
    }
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);

extern u8 D_80126B5C;

void func_80181EBC(s32 a0)
{
    s16 sv[4];
    s32 flag;
    s32 type;
    s32 ang;
    s32 e;
    register s32 pv __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
    s32 id;
    s32 r;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 4) {
        func_8012DEB8(a0, (s32)D_8018F990, (s32)D_8018F998);
        type = 0xA;
        ang = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
        e = func_8012DE2C(a0);
        id = 0x1D;
        if (e != 0) {
            gte_SetRotMatrix(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetTransMatrix(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            RotTransSV(D_8018F9A0, sv, &flag);
            {
                u8 *q = &guess_g_CameraWsMatrix;
                SetRotMatrix(q);
                __asm__ __volatile__("" : "=r"(q));  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            }
            SetTransMatrix(&guess_g_CameraWsMatrix);
            do {
                if ((*(u16 *)(e + 0x5C) & 0x8000) && *(u16 *)(e + 0x5E) != id) {
                    if (func_800133E4(sv, (s16 *)(e + 4)) < 0x1E40) {
                        *(u16 *)(e + 0x60) = type;
                        *(u16 *)(e + 0x62) = ang;
                        *(u16 *)(e + 0x5E) = id;
                        *(u16 *)(e + 0x5C) |= 1;
                    }
                }
                e = func_8012DDA4();
            } while (e != 0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        s32 z1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            s32 w;
            ((Unkstruct_801202A0 *)a0)->unkFE.s += 1;
            pv = ((Unkstruct_801202A0 *)a0)->unk20.p;
            w = ((Unkstruct_8001C9D0 *)pv)->head.unk10.w.unk12.u;
            r = w & 0xFFF;
            __asm__("addu %0, %1, $zero" : "=r"(w) : "r"(r));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            if (r >= 0x801) {
                r = ratan2(CAST_SIGN(s16, a0, 0xE) - 0x3F0, -0x178 - CAST_SIGN(s16, a0, 6));
            } else {
                r = ratan2(CAST_SIGN(s16, a0, 0xE) - 0x390, 0x178 - CAST_SIGN(s16, a0, 6));
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (r - 0x400) & 0xFFF;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            guess_UpdateActorModelMatrix(a0);
            guess_SetVelocityXZFromLocal(a0, (s32)&D_8018F9CC);
            *(s16 *)(a0 + 0x16) = -0x10;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = w;
            guess_UpdateActorModelMatrix(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1000;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x16;
            guess_StartActorSequence(a0, D_801AE824);
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x10;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 4)) >> 5;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) >> 5;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
        }
    }

    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        guess_StartActorSequence(a0, D_801AE99C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = -CAST_SIGN(s16, a0, 6) >> 6;
        *(s16 *)(a0 + 0x16) = -0x10;
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, a0, 0xE)) >> 6;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (-CAST_SIGN(s16, a0, 0xA) - 0x40) / 5;
    }
}


#include "common.h"

void func_8018222C(s32 a0) {
    s16 from[4];
    s16 to[4];
    s32 x;
    s32 z;
    s32 t;

    from[1] = 0x40;
    to[1] = 0x60;
    for (x = -0x50; x < 0x60; x += 0x20) {
        from[0] = x;
        to[0] = x;
        for (z = 0; z < 0x60; z += 0x20) {
            from[2] = z;
            to[2] = z;
            if (func_8012D5E4(a0, (s32)from, (s32)to, 0x24) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }

    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(s32, s32))func_80180B44)(a0, 0);

        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            D_801EC448 -= 2;
            if (D_801EC448 <= 0) {
                guess_StartActorSequence(a0, D_801AE2C4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1D;
                func_8017F9D8();
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x200;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
                *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)((u8 *)&D_8018F9FC);
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F914 | 0x40000000 | 0x20000000;
                if (((Unkstruct_801202A0 *)a0)->unk76.s > 0x50) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xD2;
                } else if (((Unkstruct_801202A0 *)a0)->unk76.s > 0x28) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
                }
                t = (s32)guess_SpawnActorNoArg(0xB8, a0);
                ((Unkstruct_801202A0 *)a0)->unk6C = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
                }
                func_8018305C(a0);
            } else {
                guess_StartActorSequence(a0, D_801AE3A4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1E;
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F914 | 0x40000000 | 0x20000000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
            }
        } else {
            guess_StartActorSequence(a0, D_801AE7CC);
            *(s16 *)(a0 + 0x16) = -0xE;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F914 | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
    }
}


#include "common.h"

/* Card: func_80182494 (ov_SC03_028, jr_8017DF98 TU), lane=mass, lever=UNKNOWN.
 * Fresh crack from target asm. Nested 6x4 grid of hit tests against
 * func_8012D5E4, then a squared-distance-vs-threshold gate feeding an
 * "escape" trigger sequence (sound cue, palette swap, state reset, prim tag).
 *
 * MATCH levers (25 -> 16 -> 15 -> 0):
 *  L1 (in-place accumulator, §178): 'dzsq +=' rather than a separate 'sum'
 *     pseudo — removes the extra copy that drove an a1/a2 swap cascade.
 *  L2 (store width): the -0xE store at +0x16 is s16, not u16 (addiu vs ori).
 *  L3 (§48-C4 CONST BEFORE LOAD): 'thresh = 0xE100' as its OWN statement
 *     placed FIRST after the loop. gen_int_relational (mips.c:1810) force_reg's
 *     an out-of-slti-range compare constant AT the compare, which lands the
 *     materialization after the operand loads AND flips the test through the
 *     ITEST_GT row (const_add=1, reverse_regs=1) into 'slt $v0,0xE0FF,$a0'.
 *     Defining the constant one statement earlier keeps cmp1 a plain REG, so
 *     the ITEST_LT row applies verbatim -> 'slt $v0,$a0,$a3', and the def is
 *     first in the post-loop block, so reorg pulls the 'ori' into the outer
 *     loop's back-branch delay slot.
 *  L4 (alias-kill ordering): the two 0-stores must precede the re-read of
 *     +0x6. cse.c invalidates the memory table on a store through a pointer,
 *     which is what forces the target's fresh 'lhu $v0,0x6($s2)'. Reading +0x6
 *     into a local BEFORE the stores let CSE reuse the pre-branch register,
 *     kept it live across the branch, and stole $a3 from the threshold const.
 */

void func_80182494(void *a0) {
    s32 s2 = (s32)a0;
    SV_80182494 sp10;
    SV_80182494 sp18;
    s32 s1;
    s32 s0;
    s32 dz;
    s32 dzsq;
    s32 dy;
    s32 thresh;

    sp10.vy = 0x20;
    sp18.vy = 0x40;
    for (s1 = -0x50; s1 < 0x60; s1 += 0x20) {
        sp10.vx = s1;
        sp18.vx = s1;
        for (s0 = -0x80; s0 < 0; s0 += 0x20) {
            sp10.vz = s0;
            sp18.vz = s0;
            if (func_8012D5E4(s2, (s32)&sp10, (s32)&sp18, 0x24) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }

    thresh = 0xE100;
    dz = CAST_SIGN(s16, s2, 0xE) - 0x3C0;
    dzsq = dz * dz;
    dy = (s16)((Unkstruct_801202A0 *)s2)->unk4.i.hi.u;
    if (dzsq < 0x1901) {
        dzsq += 0x4000;
    }
    dzsq += dy * dy;
    if (dzsq < thresh) goto skip_escape;
    CAST_WIDTH(s32, s2, 0x10) = 0;
    CAST_WIDTH(s32, s2, 0x18) = 0;
    ((Unkstruct_801202A0 *)s2)->unk4.i.hi.u -= dy >> 5;
    ((Unkstruct_801202A0 *)s2)->unkC.i.hi.u -= dz >> 5;
skip_escape:;

    if ((((s32 (*)(s32))func_8012CBCC)(s2) & 0x2000) != 0) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(s32, s32))func_80180B44)(s2, 1);
        ((Unkstruct_801202A0 *)s2)->unk2.s = 0x18;
        *(s16 *)(s2 + 0x16) = -0xE;
        guess_StartActorSequence(s2, D_801AE734);
        {
            s32 tag = (s32)&D_8018F8D4;
            tag |= 0x40000000;
            tag |= 0x20000000;
            ((Unkstruct_801202A0 *)s2)->unk58.s = tag;
        }
    }
}


#include "common.h"

void func_80182628(void *a0) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_8012BA10((s32)a0, 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += iVar1;
    iVar2 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = iVar2;
    if (iVar2 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1A;
        guess_StartActorSequence((s32)a0, D_801ADE54);
    }
}

void func_80182698(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
            guess_RequestSound(0x55B, 0);
        }
    }

    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0x23) && (((Unkstruct_801202A0 *)a0)->unk98.s == 1)) {
        guess_RequestSound(0x627, 0);
        guess_SpawnActor(0x138, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), a0);
        guess_SpawnActor(0x138, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x200, a0);
        guess_SpawnActor(0x138, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) - 0x200, a0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        guess_StartActorSequence(a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x64;
    }
}


#include "common.h"

extern s32 D_801EC450;

void func_80182780(s32 a0) {
    s32 s0;
    s32 v0;
    s16 angle;
    void *q;

    func_801789AC(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v0 = *(s32 *)(v0 + 0x4);
    if (v0 < 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if ((v0 & 1) != 0) {
        ((void (*)(s32, s32))func_80180B44)(a0, 3);
    }

    angle = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8;
    angle = (angle + 0x88) & 0xFFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = angle;
    v0 = rsin(angle);
    D_8018FA0C = (v0 >> 6) + 0xC0;

    v0 = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA0E = (v0 >> 6) + 0xC0;

    v0 = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA10 = (v0 >> 6) + 0xC0;

    if (((int (*)(s32))func_8001AAA0)(0x24) == 0) {
        return;
    }

    CAST_ALIAS(s16, a0, 0x2) = 0x25;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkCC.p;
    CAST_ALIAS(s16, (u8 *)q, 0x2) = 2;
    CAST_ALIAS(u16, (u8 *)q, 0x5C) = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkD0.p;
    CAST_ALIAS(s16, (u8 *)q, 0x2) = 2;
    CAST_ALIAS(u16, (u8 *)q, 0x5C) = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkD4.p;
    CAST_ALIAS(s16, (u8 *)q, 0x2) = 2;
    CAST_ALIAS(u16, (u8 *)q, 0x5C) = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkD8.p;
    ((Unkstruct_801202A0 *)q)->unk2.s = 2;
    ((Unkstruct_801202A0 *)q)->unk5C.h.unk5C.u = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;
}


#include "common.h"

void func_801828DC(s32 a0) {
    s32 t;

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s -= 1) & 1) {
        ((void (*)(s32, s32))func_80180B44)(a0, 3);
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 + 0x88) & 0xFFF;
    t = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8);
    D_8018FA0C = (t >> 6) + 0xC0;

    t = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA0E = (t >> 6) + 0xC0;

    t = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA10 = (t >> 6) + 0xC0;

    if (CAST_ALIAS(s16, a0, 0x10A) != 0 && ((s32 (*)(void))func_80174774)() != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x26;
    }

    if (func_801789AC(a0) != 0) {
        if (D_801EC590 == 0) {
            ((void (*)(s32))func_80178D18)(a0);
        }
    }
}


#include "common.h"

/* Declarations copied verbatim from the destination TU
 * (src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c), per §176 law 2. */

/* Not declared anywhere in the destination TU (defined later in the same TU
 * via INCLUDE_ASM, no prototype exists yet) — declared here from the call
 * site's own register usage (a0 = object pointer, a1 = 0). */

/* Data symbols with no existing TU declaration — typed by access width /
 * use (address-only use => array; s32 arrays indexed by *4). */

void func_801829F0(void *a0) {
    s32 pad[4];

    CAST_WIDTH(s32, (u8 *)a0, 0x4) += CAST_WIDTH(s32, (u8 *)a0, 0x10);
    CAST_WIDTH(s32, (u8 *)a0, 0x8) += ((Unkstruct_801202A0 *)a0)->unk14.val;
    ((Unkstruct_801202A0 *)a0)->unk14.val += 0x18000;
    CAST_WIDTH(s32, (u8 *)a0, 0xC) += CAST_WIDTH(s32, (u8 *)a0, 0x18);

    if (CAST_SIGN(s16, (u8 *)a0, 0xA) >= -0x1C8) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(void *, s32))func_80180B44)(a0, 0);

        ((Unkstruct_801202A0 *)a0)->unk70.s += 3;

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x27;
            guess_SnapActorToGround((u8 *)a0);
            guess_StartActorSequence((s32)a0, D_801ADC24);
        } else {
            CAST_WIDTH(s32, (u8 *)a0, 0x10) = D_8018F9D8[((Unkstruct_801202A0 *)a0)->unk70.s];
            ((Unkstruct_801202A0 *)a0)->unk14.val = D_8018F9DC[((Unkstruct_801202A0 *)a0)->unk70.s];
            CAST_WIDTH(s32, (u8 *)a0, 0x18) = D_8018F9E0[((Unkstruct_801202A0 *)a0)->unk70.s];
            guess_StartActorSequence((s32)a0, D_801ADCEC);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 7) {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
}

void func_80182B3C(s32 a0)
{
    s32 pad;
    s32 p;
    s32 v;
    register s32 w __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 r __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    (void)&pad;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v = CAST_SIGN(s16, p, 0x12);
    w = v;
    if (v < 0x301) {
        r = w + 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    } else if (v < 0x501) {
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0x400;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        guess_StartActorSequence(a0, D_801AE824);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8018F9C0);
        *(s16 *)(a0 + 0x16) = -0x1C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
    } else if (v < 0x801) {
        r = w - 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    } else if (v < 0xB01) {
        r = w + 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    } else if (v < 0xD01) {
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0xC00;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        guess_StartActorSequence(a0, D_801AE824);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8018F9C0);
        *(s16 *)(a0 + 0x16) = -0x1C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
    } else {
        r = w - 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    }
}


#include "common.h"

/* Symbol surface taken verbatim from
 * asm/ov_SC03_028/nonmatchings/ov_SC03_028_jr_8017DF98/func_80182C20.s
 * Callee decls copied from the destination TU
 * (src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c) where one already exists. */

void func_80182C20(s32 a0) {
    s32 flags;
    s32 temp;

    flags = ((s32 (*)(s32))func_8012CBCC)(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk1C.s) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 3) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
        break;

    case 1:
        if (flags & 0x2000) {
            guess_RequestSound(0x560, 0);
            func_8013C9C4(D_8018C134);
            ((void (*)(s32, s32))func_80180B44)(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
        break;

    case 2:
        if (flags & 0x2000) {
            guess_RequestSound(0x560, 0);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFFC0000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
        break;

    case 3:
        if (flags & 0x2000) {
            guess_RequestSound(0x560, 0);
            if (D_801EC448 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018F914 | 0x40000000) | 0x20000000;
                guess_StartActorSequence(a0, D_801AE2C4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1D;
                func_8017F9D8();
                *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)((u8 *)&D_8018F9FC);
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x200;
                if (((Unkstruct_801202A0 *)a0)->unk76.s >= 0x51) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xD2;
                } else if (((Unkstruct_801202A0 *)a0)->unk76.s >= 0x29) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
                }
                temp = (s32)guess_SpawnActorNoArg(0xB8, a0);
                ((Unkstruct_801202A0 *)a0)->unk6C = temp;
                if (temp == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
                }
                func_8018305C(a0);
            } else {
                guess_StartActorSequence(a0, D_801AE3A4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1E;
                ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018F914 | 0x40000000) | 0x20000000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
            }
        }
        break;
    }
}


#include "common.h"

void func_80182E2C(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk2.u < 0x21) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 + 0x88) & 0xFFF;
        D_8018F9FC = (s16)((rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8) >> 6) + 0xC0);
        D_8018F9FE = (s16)((rsin(CAST_SIGN(s16, (s32)a0, 0xE8)) >> 6) + 0xC0);
        D_8018FA00 = (s16)((rsin(CAST_SIGN(s16, (s32)a0, 0xE8)) >> 6) + 0xC0);

        {
            u16 v1 = CAST_ALIAS(u16, (s32)a0, 0x2);
            if (v1 == 0x1F || v1 == 0x20 || v1 == 0x1C) {
                s32 v0 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 + 0x800) & 0x800;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = v0;
                D_8018FA14 = (s16)((rcos((s32)(((u32)v0 << 16) >> 16)) >> 6) + 0xC0);
            }
        }
    }

    ((void (*)(void *))D_8018FF60[((Unkstruct_801202A0 *)a0)->unk2.u])(a0);
}

extern s16 D_8018F924;

void func_80182F3C(void *param_1)
{
    s32 s0 = (s32)param_1;
    u16 v0;

    if (((Unkstruct_801202A0 *)s0)->unk64->unkC1.u != 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        CAST_WIDTH(u16, s0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0 & 0x7FFF;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk76.s =
            ((Unkstruct_801202A0 *)s0)->unk64->unk76.u - 0x28;
        func_8017C010((s32)&((Unkstruct_801202A0 *)s0)->unk64->unk76, (s32)&D_8018F924, 0x78);
        func_8016AA50(s0, 0x28);
        func_8016B3F4(s0);
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk5C.h.unk5C.u =
            ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk5C.h.unk5C.u & 0xFDFF;
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk2.s = 0x27;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xC;
        guess_RequestSound(0xB08, 0);
        if (((Unkstruct_801202A0 *)s0)->extF.kSC03_028_80183020.unkC8 != 0) {
            func_8002A520(param_1);
        }
    }
}

void func_80183020(void *a0) {
    D_80190068[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018305C(s32 a0) {
    guess_SpawnActor(0xc8, 0, a0);
    guess_SpawnActor(0xc8, 1, a0);
    guess_SpawnActor(0xc8, 2, a0);
}

void func_801830B0(s32 a0) {
    guess_SpawnActor(0xc8, 4, a0);
    guess_SpawnActor(0xc8, 5, a0);
    guess_SpawnActor(0xc8, 6, a0);
}


#include "common.h"



extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80183104(s32 param_1) {
    s32 s1;
    MatEntry *p;
    s32 sVar1;
    u16 tmp;

    CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
    CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val + (s32)0xFF000000;
    s1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
    p = &D_80190078[CAST_SIGN(u16, param_1, 0x70) & 3];
    CAST_WIDTH(s16, s1, 0x14) = p->f8;
    ((Unkstruct_8001C9D0 *)s1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)s1)->head.unk10.w.unk12.u + p->fa;
    sVar1 = 0x1000;
    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), p, (void *)(param_1 + 0x50));
    if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk64 == 0 ||
            ((Unkstruct_801202A0 *)param_1)->unk64->unk36.s != ((Unkstruct_801202A0 *)param_1)->unkFC.s ||
            ((Unkstruct_801202A0 *)param_1)->unk64->unk2.u != 0x1d) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
        }
    } else {
        guess_FreeActor((void *)param_1);
        return;
    }
    tmp = sVar1;
    CAST_WIDTH(s16, s1, 0x1c) = tmp;
    ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk1A.u = tmp;
    ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk18.u = tmp;
}

#define SHARED_FN func_80183228
#include "../shared/ov/cls_030f59c2077e.h"
#undef SHARED_FN


#include "common.h"

/* func_80183264 — ov_SC03_028, jr_8017DF98 TU, 93 ins.  Fresh crack from the .s
 * (the pack's warm-start body was structurally right but 58 off).
 *
 * THE THREE LEVERS, in the order they were needed:
 *  1. `s16 t` (NOT `s32 t` + an `(s16)` cast).  The target's `sll $v0,$s3,16 /
 *     sra $v0,$v0,16` is a HImode->SImode promotion of a *local*, and a HImode
 *     pseudo is a different cse quantity from the SImode `ang` — which is the only
 *     reason the `addu $s3,$s2,$zero` copy survives at all.  With `s32 t` cse's
 *     make_regs_eqv folds t into ang and the copy (plus 2 saved regs) vanishes.
 *  2. RC-12 (§136d-1) for the SECOND copy: `arg = ang + zr` with
 *     `register s32 zr __asm__("$0")`.  A plain `arg = ang;` is canon_reg'd away
 *     (verified in `t.i.cse`: regs 73/74/75 all become reg 74).  Writing BOTH
 *     copies as `+ zr` is also wrong — cse merges the two identical `ang + $0`
 *     expressions into one copy.  One HImode copy + one opaque copy = the two the
 *     target has.
 *  3. The `(v1 * 104) / 1024` is written INLINE AT BOTH USE SITES.  Hoisting it
 *     into a local `q` makes expmed.c:2986's `copy_to_mode_reg` temp coalesce with
 *     the product (in-place `addiu $v0,$v0,0x3FF / sra $v0,$v0,0xa`) and pushes the
 *     surviving divide-copy onto the `/16` instead — the target's split is the
 *     other way round (`addu $a1,$a0,$zero` on the /1024, in-place on the /16).
 *     Letting cse create the common subexpression itself keeps the divide temp a
 *     separate pseudo.  Naming it in the source is what breaks it.
 */
void func_80183264(s32 a0) {
    s32 ang;
    s16 t;
    s16 arg;
    s32 v1;

    ang = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    t = ang;
    arg = ang + 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u - 0x28;
    CAST_WIDTH(s32, a0, 0xC) = ((Unkstruct_801202A0 *)a0)->unk64->unkC.val;
    CAST_WIDTH(s32, a0, 0xC) -= rcos(arg) << 9;
    CAST_WIDTH(s32, a0, 4) = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val;
    CAST_WIDTH(s32, a0, 4) -= rsin(arg) << 9;
    if (rsin(arg) <= 0) {
        CAST_WIDTH(s32, a0, 4) += (s32)0xFFF40000;
    }
    CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = 0x30;
    if (*(s16 *)&guess_g_PlayerPosZ >= 0x3C1) {
        if ((u32)(ang - 0x400) > 0x800) {
            if (arg >= 0xC01) {
                t = 0x1000 - ang;
            }
            v1 = 0x400 - t;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += (v1 * 104) / 1024;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += (v1 * 104) / 1024;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= v1 / 16;
        }
    }
}


#include "common.h"

void func_801833D8(void *a0) {
    void *p1;
    void *p2;
    void *p3;
    s32 one;

    p1 = CAST_SIGN(void *, (s32)a0, 0x64);
    p2 = CAST_SIGN(void *, (s32)p1, 0x20);
    p3 = CAST_SIGN(void *, (s32)a0, 0x20);
    ((Unkstruct_8001C9D0 *)p3)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p2)->head.unk10.w.unk12.u;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        guess_ClearVelocityAndSetGravity((s32)a0);
        guess_UpdateActorModelMatrix((s32)a0);
        guess_SetLocalVelocity((s32)a0, (s32)D_801901A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }

    one = 1;

    if (func_8012D5E4((s32)a0, (s32)D_801901B4, (s32)D_801901BC, 0x10) == one) {
        u16 *pflags = &D_80126B96;
        *pflags |= 0x4000;
    }
    func_80184E9C((s32)a0, (s32)D_801901B4, (s32)D_801901BC);

    if (func_8012D5E4((s32)a0, (s32)D_801901B4, (s32)D_801901C4, 0x10) == one) {
        u16 *pflags = &D_80126B96;
        *pflags |= 0x4000;
    }
    func_80184E9C((s32)a0, (s32)D_801901B4, (s32)D_801901C4);

    if (func_8012D5E4((s32)a0, (s32)D_801901B4, (s32)D_801901CC, 0x10) == one) {
        u16 *pflags = &D_80126B96;
        *pflags |= 0x4000;
    }
    func_80184E9C((s32)a0, (s32)D_801901B4, (s32)D_801901CC);

    if (((Unkstruct_801202A0 *)a0)->unk1C.s & 1) {
        guess_SpawnActorNoArg(0xFD, (s32)a0);
        ((void (*)(s32, s32))func_80180B44)((s32)a0, 4);
    }

    func_80183264((s32)a0);
}


#include "common.h"

void func_80183580(void *arg0) {
    s32 result;
    u16 *q;

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
    CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)arg0 + 0x20)), 0x12) =
        CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)(*(void **)((s32)arg0 + 0x64)) + 0x20)), 0x12);

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 4) {
        guess_RequestSound(4, 0x55C);
        guess_FreeActor(arg0);
        return;
    }

    CAST_WIDTH(s32, (s32)arg0, 0x4) = CAST_WIDTH(s32, (s32)arg0, 0x4) + CAST_WIDTH(s32, (s32)arg0, 0x10);
    CAST_WIDTH(s32, (s32)arg0, 0xC) = CAST_WIDTH(s32, (s32)arg0, 0xC) + ((Unkstruct_801202A0 *)arg0)->unk14.val;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u + 2;
    CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)arg0 + 0x20)), 0x18) =
        CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)arg0 + 0x20)), 0x18) + 0x400;

    result = func_8012D5E4((s32)arg0, (s32)D_801901B4, (s32)D_801901BC, 0x10);
    if (result == 1) {
        q = &D_80126B96;
        *q = *q | 0x4000;
    }
    func_80184E9C((s32)arg0, (s32)D_801901B4, (s32)D_801901BC);

    result = func_8012D5E4((s32)arg0, (s32)D_801901B4, (s32)D_801901C4, 0x10);
    if (result == 1) {
        q = &D_80126B96;
        *q = *q | 0x4000;
    }
    func_80184E9C((s32)arg0, (s32)D_801901B4, (s32)D_801901C4);

    result = func_8012D5E4((s32)arg0, (s32)D_801901B4, (s32)D_801901CC, 0x10);
    if (result == 1) {
        q = &D_80126B96;
        *q = *q | 0x4000;
    }
    func_80184E9C((s32)arg0, (s32)D_801901B4, (s32)D_801901CC);
}

void func_80183728(void *arg0) {
    s16 v1;

    if (((u32)(((Unkstruct_801202A0 *)arg0)->unk64->unk2.u - 8)) >= 2) {
        guess_FreeActor(arg0);
        guess_RequestSound(4, 0x55C);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, (s32)arg0, 0xFC) + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, (s32)arg0, 0xFE) + 1;
        v1 = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        MoveImage(&D_801900F8[(v1 % 8) * 2], 0x2C0, 0x100);
        MoveImage(&D_80190138[(((Unkstruct_801202A0 *)arg0)->unkFE.s % 11) * 2], 0x300, 0x1A0);
        MoveImage(&D_80190190[(((Unkstruct_801202A0 *)arg0)->unkFE.s % 3) * 2], 0x361, 0x100);
        D_801901D4[CAST_SIGN(u16, (s32)arg0, 2)](arg0);
    }
}


#include "common.h"

void func_801838B0(s32 a0)
{
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 i;
    s16 buf1[3];
    s16 buf2[4];

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    guess_StartActorSequence(s0, &D_8018BD04);

    v0 = rand();
    i = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x12) + (v0 & 0xFF) - 0x80;

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u =
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x10);
    guess_UpdateActorModelMatrix(s0);

    guess_SetLocalVelocity(s0, (s32)&D_8019024C);

    buf1[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    buf1[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    buf1[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;

    do {
        buf2[0] = (CAST_WIDTH(s32, s0, 0x4) + CAST_WIDTH(s32, s0, 0x10) * i) >> 16;
        buf2[1] = (CAST_WIDTH(s32, s0, 0x8) + ((Unkstruct_801202A0 *)s0)->unk14.val * i) >> 16;
        buf2[2] = (CAST_WIDTH(s32, s0, 0xC) + CAST_WIDTH(s32, s0, 0x18) * i) >> 16;
        if (func_801343C4(1, (s32)buf1, (s32)buf2)) {
            break;
        }
        buf1[0] = buf2[0];
        buf1[1] = buf2[1];
        buf1[2] = buf2[2];
        i++;
    } while (i < 16);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = buf1[0];
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = buf1[2];

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
}

void func_80183A38(void *a0) {
    D_8019025C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
