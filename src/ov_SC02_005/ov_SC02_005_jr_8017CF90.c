#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80013F3C(s32 a0);
extern s32 func_80013294(void *a0, void *a1);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

/* func_8017CF90 — ov_SC02_005_jr_8017AE2C — MAP-TILE model renderer (947 ins).
* Family clone of the byte-matched func_8017C6F4 (ov_SC03_126, s43). Same 947-ins body;
 * only the D_* cell-table and the rect-helper callee differ per overlay (s43 wave remap).
 * Outer: screen rect -> 64x64 cell grid window -> per-cell bbox RTPT/RTPS cull.
 * Inner: per-prim RTPT -> flag/nclip/opz cull -> switch(w & 0xF):
 *   0,1=POLY_F4 / 2,3=POLY_FT4 / 4,5=POLY_F3 / 6,7=POLY_FT3 -> OT insert.
 * NOTE: the F3 arm bbox-tests the packet through PFT3_CF90 offsets (8/0x10/0x18)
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















void func_8017CF90(s32 arg0)
{
    extern u8 D_801E4A48[];
    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    DVEC2_CF90 tmpxy[4];
    SVEC2_CF90 box[8];
    SVEC2_CF90 sxy[8];
    MTX_CF90 mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    CellCF90 **rowptr;
    CellCF90 **p;
    CellCF90 *cell;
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
    func_8017C8B0(D_801E4A48, rect, ((Unkstruct_8017FA5C *)arg0)->unk60);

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

    rowptr = (CellCF90 **)(((Unkstruct_8017FA5C *)arg0)->unkC) + (cy0 * 64 + cx0);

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
                            if (((PFT3_CF90 *)pkt)->unk8.v0.x0 > ((PFT3_CF90 *)pkt)->unk10.v0.x1) {
                                mx = ((PFT3_CF90 *)pkt)->unk8.v0.x0;
                                mn = ((PFT3_CF90 *)pkt)->unk10.v0.x1;
                            } else {
                                mn = ((PFT3_CF90 *)pkt)->unk8.v0.x0;
                                mx = ((PFT3_CF90 *)pkt)->unk10.v0.x1;
                            }
                            if (((PFT3_CF90 *)pkt)->unk18.v0.x2 > mx) mx = ((PFT3_CF90 *)pkt)->unk18.v0.x2;
                            else if (((PFT3_CF90 *)pkt)->unk18.v0.x2 < mn) mn = ((PFT3_CF90 *)pkt)->unk18.v0.x2;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (((PFT3_CF90 *)pkt)->unk8.v0.y0 > ((PFT3_CF90 *)pkt)->unk10.v0.y1) {
                                    my = ((PFT3_CF90 *)pkt)->unk8.v0.y0;
                                    mny = ((PFT3_CF90 *)pkt)->unk10.v0.y1;
                                } else {
                                    mny = ((PFT3_CF90 *)pkt)->unk8.v0.y0;
                                    my = ((PFT3_CF90 *)pkt)->unk10.v0.y1;
                                }
                                if (((PFT3_CF90 *)pkt)->unk18.v0.y2 > my) my = ((PFT3_CF90 *)pkt)->unk18.v0.y2;
                                else if (((PFT3_CF90 *)pkt)->unk18.v0.y2 < mny) mny = ((PFT3_CF90 *)pkt)->unk18.v0.y2;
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
                                    ((PF3_CF90 *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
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
                                    *(u32 *)&((PFT3_CF90 *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                    *(u32 *)&((PFT3_CF90 *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                    *(u32 *)&((PFT3_CF90 *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    ((PFT3_CF90 *)pkt)->unk4.v0.rgbc = tp[0];
                                    ((PFT3_CF90 *)pkt)->unkC.v0.uvc0 = tp[1];
                                    ((PFT3_CF90 *)pkt)->unk14.v0.uvp1 = tp[2];
                                    ((PFT3_CF90 *)pkt)->unk1C.v0.uv2 = tp[3];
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
                            if (((PF4_CF90 *)pkt)->x0 > ((PF4_CF90 *)pkt)->x1) {
                                mx = ((PF4_CF90 *)pkt)->x0;
                                mn = ((PF4_CF90 *)pkt)->x1;
                            } else {
                                mn = ((PF4_CF90 *)pkt)->x0;
                                mx = ((PF4_CF90 *)pkt)->x1;
                            }
                            if (((PF4_CF90 *)pkt)->x2 > mx) mx = ((PF4_CF90 *)pkt)->x2;
                            else if (((PF4_CF90 *)pkt)->x2 < mn) mn = ((PF4_CF90 *)pkt)->x2;
                            if (((PF4_CF90 *)pkt)->y0 > ((PF4_CF90 *)pkt)->y1) {
                                my = ((PF4_CF90 *)pkt)->y0;
                                mny = ((PF4_CF90 *)pkt)->y1;
                            } else {
                                mny = ((PF4_CF90 *)pkt)->y0;
                                my = ((PF4_CF90 *)pkt)->y1;
                            }
                            if (((PF4_CF90 *)pkt)->y2 > my) my = ((PF4_CF90 *)pkt)->y2;
                            else if (((PF4_CF90 *)pkt)->y2 < mny) mny = ((PF4_CF90 *)pkt)->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy((long *)&((PF4_CF90 *)pkt)->x3);
                                if (((PF4_CF90 *)pkt)->x3 < mn) mn = ((PF4_CF90 *)pkt)->x3;
                                else if (mx < ((PF4_CF90 *)pkt)->x3) mx = ((PF4_CF90 *)pkt)->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (((PF4_CF90 *)pkt)->y3 < mny) mny = ((PF4_CF90 *)pkt)->y3;
                                    else if (my < ((PF4_CF90 *)pkt)->y3) my = ((PF4_CF90 *)pkt)->y3;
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
                                        LOWU(((PF4_CF90 *)pkt)->r0) = prim->unk0.v0.a;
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
                                        *(u32 *)&((PFT4_CF90 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                        *(u32 *)&((PFT4_CF90 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                        *(u32 *)&((PFT4_CF90 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                        *(u32 *)&((PFT4_CF90 *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(((PFT4_CF90 *)pkt)->r0) = tp[0];
                                        LOWU(((PFT4_CF90 *)pkt)->u0) = tp[1];
                                        LOWU(((PFT4_CF90 *)pkt)->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(((PFT4_CF90 *)pkt)->u2) = uvw;
                                        LOHU(((PFT4_CF90 *)pkt)->u3) = uvw >> 16;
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

void func_8017DE5C(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x12C;
    D_80126950 = 0x12C;
    D_8012695C = 0x28A;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = -0x80;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = -0x80;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C((void *)((u8 *)guess_g_MainCamera));
}

    void func_8017DF00(void) {
        ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 0x2);
    }

    void func_8017DF28(void) {
        ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 0x3);
    }

    void func_8017DF50(void) {
        ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 0x8);
    }


#include "common.h"

/* func_8017DF78 — one of the "install actor-behaviour preset N" thunks in this
 * TU: pokes the shared preset block at 0x80126954..0x8012697A (guess_g_MainCameraRefOffsetTargetZ), registers the
 * dispatcher func_8017E97C with mode 8, then runs the two fixups over the
 * record at guess_g_MainCamera.
 *
 * §71 sibling-first: func_8017DF50 (same TU, 0x28 bytes earlier) is the bare
 * `((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 0x8);` form,
 * and func_8017E014 (immediately AFTER this one) is the byte-for-byte same
 * skeleton with different constants — copy its shape verbatim.
 * guess_g_MainCamera is `u8 []` fleet-canon (line 667 of the split TU); taking it once
 * and using it in both calls is what puts &guess_g_MainCamera in $s0 across the calls.
 */

void func_8017DF78(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x12C;
    D_8012695C = 0x28A;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = -0x80;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = -0x80;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 0x8);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C((void *)((u8 *)guess_g_MainCamera));
}

void func_8017E014(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1F4;
    D_8012695C = 0x1A4;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = -0xE3;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = -0x40;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017E97C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C((void *)((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern s32 D_80126E60[];

void func_8017E0B4(void)
{
    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_801E2D70;
    b = D_801E2D78;

    D_80126E6C = 500;
    D_80126E9C = a.vx;
    D_80126EA0 = a.vy;
    D_80126EA4 = a.vz;
    D_80126EA8 = b.vx;
    D_80126EAC = b.vy;
    D_80126EB0 = b.vz;

    func_80129FF4();
    func_8012A094((s32)D_80126E60);
    func_8012A100(1);
}

void func_8017E190(void)
{

    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_801E2D80;
    b = D_801E2D88;

    D_80126F10 = 500;
    D_80126F40 = a.vx;
    D_80126F44 = a.vy;
    D_80126F48 = a.vz;
    D_80126F4C = b.vx;
    D_80126F50 = b.vy;
    D_80126F54 = b.vz;

    func_80129FF4();
    func_8012A094((s32)D_80126F04);
    func_8012A100(2);
}

void func_8017E26C(void)
{

    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_801E2D90;
    b = D_801E2D98;

    D_80126FB4 = 500;
    D_80126FE4 = a.vx;
    D_80126FE8 = a.vy;
    D_80126FEC = a.vz;
    D_80126FF0 = b.vx;
    D_80126FF4 = b.vy;
    D_80126FF8 = b.vz;

    func_80129FF4();
    func_8012A094((s32)D_80126FA8);
    func_8012A100(3);
}

void func_8017E348(void)
{

    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_801E2DA0;
    b = D_801E2DA8;

    D_80126F10 = 460;
    D_80126F40 = a.vx;
    D_80126F44 = a.vy;
    D_80126F48 = a.vz;
    D_80126F4C = b.vx;
    D_80126F50 = b.vy;
    D_80126F54 = b.vz;

    func_80129FF4();
    func_8012A094((s32)D_80126F04);
    func_8012A100(2);
}

void func_8017E424(void) {
    func_8012A048(D_80126FA8, (s32)func_8017E97C, 0x6);
}


#include "common.h"

void func_8017E454(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x224;
    D_8012695C = 0x3A0;
    guess_g_MainCameraPitchTarget = 0x75;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x35;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E97C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C(((u8 *)guess_g_MainCamera));
    func_8012A0E0();
}


extern s32 D_80126E60[];

void func_8017E4F8(void)
{

    s32 *s0 = (s32 *)D_80126E60;

    D_80126E6C = 0x12C;
    D_80126E74 = 0x21C;
    D_80126E80 = -0x71;
    D_80126E82 = 0xA00;
    {
        s32 temp_func = (s32)func_8017E97C;
        s32 temp_v0 = -0xA0;
        D_80126E84 = 0;
        D_80126E8E = 0;
        D_80126E90 = temp_v0;
        D_80126E92 = 0;

        func_8012A048(s0, temp_func, 0x7);
        D_80126F00 = -0x5;
        func_8012A094((s32)s0);
        func_8017E97C((void *)s0);
        func_8012A100(0x1);
    }
}

    void func_8017E5AC(void) {
        ((s32 (*)(void))func_8012A0E0)();
    }

void func_8017E5CC(void) {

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
    guess_SetMainCameraHandler((s32)func_8017E97C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C(((u8 *)guess_g_MainCamera));
}

void func_8017E664(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x11C;
    guess_g_MainCameraYawTarget = 0x71C;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E97C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C(((u8 *)guess_g_MainCamera));
}

void func_8017E6FC(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = -0x271;
    guess_g_MainCameraYawTarget = 0xC00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0x20;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E97C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C(((u8 *)guess_g_MainCamera));
}

void func_8017E798(void *a0) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126E60[];
    u8 *base;
    Vec8_DB0 a;
    Vec8_DB0 b;

    a = D_801E2DB0;
    b = D_801E2DB8;

    base = ((u8 *)guess_g_MainCamera);
    *(Blk164_SC02_005_8017E798 *)D_80126E60 = *(Blk164_SC02_005_8017E798 *)base;

    guess_SetMainCameraHandler((s32)func_8017E97C, 4);

    ((Unkstruct_80126948 *)base)->unk3C.w.unk3C = a.vx;
    ((Unkstruct_80126948 *)base)->unk3C.w.unk40 = a.vy;
    ((Unkstruct_80126948 *)base)->unk3C.w.unk44 = a.vz;
    ((Unkstruct_80126948 *)base)->unk3C.w.unk48 = b.vx;
    ((Unkstruct_80126948 *)base)->unk3C.w.unk4C = b.vy;
    ((Unkstruct_80126948 *)base)->unk3C.w.unk50 = b.vz;
}


void func_8017E898(void)
{
    extern BigCopy aMainCamera __asm__("guess_g_MainCamera"); // Names ledger: config/names.tsv guess_g_MainCamera
    extern BigCopy aD80126E60 __asm__("D_80126E60"); /* typed aliases: no cast (B5 first try `*(BigCopy *)X` raised casts_I +4) */
    /* T22.c42 (j14:10): GCC's 0xA4 block move into the camera (was the 10 x Blk16_E898 + word tail
     * loop, Blk16_E898 = Blk16_956C); precedent func_8012A418.h:6. Comment lines keep the file's line
     * numbers (its REINTERP kept macros are backed by line).
     *
     *
     *
     *
     *
     *
     *
     *
     */
    aMainCamera = aD80126E60;
}

void func_8017E8E4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x118;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = 0x31C;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E97C, 5);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E97C(((u8 *)guess_g_MainCamera));
}




void func_8017E97C(void *a0) {

    D_80194328[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

/* engine_types.h:497 `Blk8` VERBATIM -- the real TU reaches it via engine_core.h ->
 * engine_types.h, so the bank driver strips this local copy; match_one's standalone
 * compile cannot see that header, hence the restatement. */

extern s32 func_80013294(void *a0, void *a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E9B8(void *a0) {
    Blk8 buf1;
    Blk8 buf2;
    s32 *s0;
    s32 cmp;
    s32 res;

    s0 = &guess_g_PlayerActor;
    guess_CopyVec3HighHalves((u8 *)func_8014C168(s0, 0x3D) + 4, &buf1);
    guess_CopyVec3HighHalves((s32)(s0 + 1), &buf2);
    s0 = &buf2;
    cmp = func_80013294(&buf1, s0);
    if (cmp < 0x100) {
        res = func_80013294(&buf1, s0) + 0x28A;
    } else {
        res = 0x38A;
    }
    *(s32 *)((u8 *)a0 + 0x14) = res;
    D_801274E8 = buf1;
    KR_AS(void, func_8017EDF8)(a0);
}

void func_8017EA74(void *a0) {
    func_8017EDF8(a0, &D_801E4C50);
}

void func_8017EA9C(void *param_1)
{
    func_8017EFB4(param_1);
    func_8017EDF8(param_1, &D_801274E8);
}




void func_8017EAD4(void *param_1)
{
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    Unkstruct_801202A0 *ptr;

    func_8017EFB4(param_1);
    ptr = func_8014C168(&guess_g_PlayerActor, 0x3D);
    *(s16 *)&D_801274E8 = ptr->unk4.i.hi.u;
    D_801274EC = ptr->unkC.i.hi.u;
    func_8017EDF8(param_1, &D_801274E8);
}


void func_8017EB30(void) {
}

void func_8017EB38(s32 a0) {

    s16 *p = &D_801E4C50;
    p[0] = guess_g_PlayerPosX;
    p[1] = guess_g_PlayerPosY;
    p[2] = guess_g_PlayerPosZ;
    func_8017EDF8(a0, p);
}


#include "common.h"

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017EB8C(void) {
    D_8011506C = (s16)func_80012F74(*(s16 *)&D_8011506C, *(s16 *)&guess_g_StoredViewPointX, 10, 1);
    D_80115070 = (s16)func_80012F74(*(s16 *)&D_80115070, *(s16 *)&guess_g_StoredViewPointY, 10, 1);
    D_80115074 = (s16)func_80012F74(*(s16 *)&D_80115074, *(s16 *)&guess_g_StoredViewPointZ, 10, 1);
    D_80115078 = (s16)func_80012F74(*(s16 *)&D_80115078, *(s16 *)&guess_g_StoredRefPointX, 10, 1);
    D_8011507C = (s16)func_80012F74(*(s16 *)&D_8011507C, *(s16 *)&guess_g_StoredRefPointY, 10, 1);
    D_80115080 = (s16)func_80012F74(*(s16 *)&D_80115080, *(s16 *)&guess_g_StoredRefPointZ, 10, 1);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017ECAC(void *param_1)
{
    Unkstruct_801202A0 *ptr;
    u16 v;

    v = (*(u16 *)((u8 *)param_1 + 0x1A) + *(u16 *)((u8 *)param_1 + 0xA0)) & 0xFFF;
    *(u16 *)((u8 *)param_1 + 0x1A) = v;
    *(u16 *)((u8 *)param_1 + 0x22) = v;
    ptr = func_8014C168(&guess_g_PlayerActor, 0x3D);
    *(s16 *)&D_801274E8 = ptr->unk4.i.hi.u;
    D_801274EA = ptr->unk8.i.hi.u;
    { u16 *q = &ptr->unkC.i.hi.u; D_801274EC = *q; }
    func_8017EDF8(param_1, &D_801274E8);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017ED28(void *a0) {
    Blk8 buf1;
    Blk8 buf2;
    s32 *s0;
    s16 cmp;
    s32 res;

    s0 = &guess_g_PlayerActor;
    guess_CopyVec3HighHalves((u8 *)func_8014C168(s0, 0x3D) + 4, &buf1);
    guess_CopyVec3HighHalves((s32)(s0 + 1), &buf2);
    s0 = &buf2;
    cmp = func_80013294(&buf1, s0);
    if (cmp < 0x200) {
        res = 0x48A;
    } else if (cmp < 0x300) {
        res = func_80013294(&buf1, s0) + 0x28A;
    } else {
        res = 0x58A;
    }
    *(s32 *)((u8 *)a0 + 0x14) = res;
    D_801274E8 = buf1;
    KR_AS(void, func_8017EDF8)(a0);
}


#include "common.h"

extern void func_80013F3C(s32 a0);

void func_8017EDF8(s32 param_1, s32 param_2)
{
    MTX_EDF8 mtx;
    SVEC_EDF8 vec;
    SVEC_EDF8 out;

    *(s32 *)(param_1 + 8) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 8), (s32)*(s16 *)(param_1 + 0xC), 4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)((SVECTOR *)param_2)->vx;
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)((SVECTOR *)param_2)->vy;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)((SVECTOR *)param_2)->vz;

    func_80013F3C((s32)&mtx);
    func_800123F0((s32)&mtx, (s32)*(s16 *)(param_1 + 0x1C));
    func_80012558((s32)&mtx, (s32)*(s16 *)(param_1 + 0x1A));
    func_800126C4((s32)&mtx, (s32)*(s16 *)(param_1 + 0x18));

    mtx.t[0] = (s32)*(s16 *)(param_1 + 0x28) + (s32)((SVECTOR *)param_2)->vx;
    mtx.t[1] = (s32)*(s16 *)(param_1 + 0x2A) + (s32)((SVECTOR *)param_2)->vy;
    mtx.t[2] = (s32)*(s16 *)(param_1 + 0x2C) + (s32)((SVECTOR *)param_2)->vz;

    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)*(s32 *)(param_1 + 0x10);

    guess_RotTransSVWithMatrix((s32)&mtx, (s32)&vec, (s32)&out);

    *(s32 *)(param_1 + 0x3C) = (s32)out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)out.vz;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017EFB4(s32 param_1) {
    s32 k;
    s32 var;
    k = -0x802;
    var = (s16)(k - *(u16 *)((u8 *)func_8014C168(&guess_g_PlayerActor, 0x3D) + 0xA));
    if (var < 0) {
        var = -var;
    }
    *(s32 *)(param_1 + 0x14) = var + 0x28A;
}

void func_8017F010(void *a0) {
    D_8019439C[((Dst *)a0)->unk15]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017F04C(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017F428, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017F09C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017F0C0(void *a0) {
    D_801943A4[((Dst *)a0)->unk15]();
}


s32 func_8017F0FC(u8 *a0) {
        *(s32 *)(a0 + 0x28) = 0x14;
        a0[0x15] += 1;
        return 0;
    }

extern void func_800D0C48(s32 a0);

s32 func_8017F118(void *a0) {
    s32 v0;
    s32 v1 = -1;
    v0 = ((Dst *)a0)->unk28;
    v0 += -1;
    ((Dst *)a0)->unk28 = v0;
    if (v0 == v1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C48(2);
        func_800167B8(4);
        ((Dst *)a0)->unk15 = ((Dst *)a0)->unk15 + 1;
    }
    return 0;
}

s32 func_8017F194(void) {
    s32 result = func_800167F0(4);
    if ((result & 0xFFFF) == 0) {
        return 0;
    }
    func_80029514(2);
    func_8002AED0();
    func_800CFBCC(1);
    return 1;
}

void func_8017F1DC(void *a0) {
    D_80194454[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

    void func_8017F218(u8 *a0) {
        *(s8 *)(a0 + 0x214) += 1;
        ((void (*)(void))func_80171B44)();
    }

void func_8017F244(int param_1)
{
    if (func_80171B4C(param_1, 0x1E) != 0) {
        if (KR_AS(s32, func_800CF854)() != 0) {
            *(unsigned char *)(param_1 + 0x214) = 3;
        } else {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5A34);
            *(unsigned char *)(param_1 + 0x4D) += 1;
            ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
            *(unsigned char *)(param_1 + 0x214) += 1;
        }
    }
}

#define SHARED_FN func_8017F2C4
#include "../shared/ov/cls_8c5875d38295.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (param_1 survives across func_8016F0E4 → lands in $s0; passed to func_80165770)

#define SHARED_FN func_8017F320
#include "../shared/ov/cls_d4e3e6ff9c5e.h"
#undef SHARED_FN

void func_8017F358(void *a0) {
    D_80194464[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017F394(void *a0) {

    (*(u8 *)((s32)a0 + 0x214))++;
    *(u16 *)(*(u32 *)((s32)a0 + 0x20) + 0x12) = 0;
    ((void (*)(void))func_80171B44)();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); simple call + conditional u8 increment

#define SHARED_FN func_8017F3C4
#include "../shared/ov/cls_f6ecb3d86793.h"
#undef SHARED_FN

#define SHARED_FN func_8017F408
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8017F428(void *a0) {
    D_80194470[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

void func_8017F464(void *a0)
{
    Blk8 buffer;

    buffer = D_801E2DC0;
    if (KR_AS(s32, func_800CF854)() != 0) {
        ((void (*)(void *))func_8016F0E4)(a0);
        ((void (*)(void *, s32))func_8016EDEC)(func_80180380, 0x1000000);
    } else {
        func_8016F094((s32 *)a0);
        *(Blk8 *)&D_801E4C50 = buffer;
        func_8017E014();
        func_8018D43C();
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}


void func_8017F530(void *arg0) {
    Blk8 buffer;

    buffer = D_801E2DC8;
    if (func_80171D78((s32)arg0, (s32)&buffer)) {
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow((s32)&D_80196FE8);
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY

void func_8017F5B0(s32 param_1) {
    s32 s0 = param_1;
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        CAST_ALIAS(s32, s0, 0x204) = 0x20;
        guess_g_MainCameraPitchTarget = 0xE3;
        guess_g_MainCameraYawTarget = -0x71C;
        guess_g_MainCameraRefOffsetTargetX = -0x20;
        guess_g_MainCameraRefOffsetTargetY = -0x60;
        ((Unkstruct_80126B58 *)s0)->unk214.u = ((Unkstruct_80126B58 *)s0)->unk214.u + 1;
    }
}


extern s32 D_801270C8[];

void func_8017F63C(void *a0) {
    s32 temp;
    temp = ((Unkstruct_80126B58 *)a0)->unk204.s;
    temp -= 1;
    ((Unkstruct_80126B58 *)a0)->unk204.s = temp;
    if (temp == -1) {
        D_801270C8[0] = 3;
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}



extern s32 D_801270C8[0];

void func_8017F674(void) {
    if (D_801270C8[0] == 6) {
        func_8017F6A4();
    }
}

void func_8017F6A4(void) {
    D_80126CF0 = guess_OpenTextWindow((s32)&D_8019718C);
    D_80126D6C = D_80126D6C + 1;
}


void func_8017F6E8(s32 param_1)
{
    extern s32 D_801270C8[0];

    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        D_801270C8[0] = 7;
        ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
}


#include "common.h"

void func_8017F748(void *a0) {
    extern s32 D_801270C8[0];
    Unkstruct_8013B83C buffer;

    buffer = D_801E2DD0;
    if (func_80171D78((s32)a0, (s32)&buffer)) {
        D_801270C8[0] = 8;
        func_80142454(-0x80);
        ((Unkstruct_80126B58 *)a0)->unk204.s = 0x20;
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}


void func_8017F7CC(s32 param_1)
{
    extern s32 D_801270C8[0];

    s16 loc16[2] = {0, -0x40};
    s32 tail[2];
    s32 iVar2;

    *(M8_SC02_005_8017F7CC *)((u8 *)loc16 + 8) = D_801E2DD8;
    iVar2 = ((Unkstruct_80126B58 *)param_1)->unk204.s - 1;
    ((Unkstruct_80126B58 *)param_1)->unk204.s = iVar2;
    if (iVar2 == -1) {
        *(M8_SC02_005_8017F7CC *)&D_801E4C50 = *(M8_SC02_005_8017F7CC *)((u8 *)loc16 + 8);
        func_8017E5CC();
        func_8017E0B4();
        guess_RequestSound(0x510, 0x103F);
        D_801270C8[0] = 9;
        ((Unkstruct_80126B58 *)param_1)->unk214.u += 1;
    }
}


extern s32 D_801270C8[0];

void func_8017F898(s32 arg0) {
    s32 s0 = arg0;
    s16 sp10[2] = {0, -0x40};

    /* Initialiser at the declaration (T11 G18): the two dead s16 stack stores
     * sit above the D_801270C8 load, so `sw $ra` keeps its prologue slot
     * without the old memory clobber (cookbook L1835 / §31 sched S7). */

    if (D_801270C8[0] == 0xA) {
        func_8017E190();
        guess_RequestSound(0x510, 0x107F);
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5C6C);
        func_8014706C((void *)s0);
        ((Unkstruct_80126B58 *)s0)->unk198 = guess_OpenTextWindow((s32)&D_80197244);
        ((Unkstruct_80126B58 *)s0)->unk214.u = ((Unkstruct_80126B58 *)s0)->unk214.u + 1;
    }
}

void func_8017F924(s32 arg0) {
    s32 s0 = arg0;
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        guess_SetAnimScript((s32 *)s0, (s32)D_801943B0);
        ((Unkstruct_80126B58 *)s0)->unk198 = guess_OpenTextWindow((s32)&D_8019727C);
        ((Unkstruct_80126B58 *)s0)->unk214.u = ((Unkstruct_80126B58 *)s0)->unk214.u + 1;
    }
}

extern s32 D_801270C8[0];

void func_8017F998(s32 param_1)
{
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        func_8017E26C();
        guess_RequestSound(0x510, 0x103F);
        D_801270C8[0] = 0xB;
        ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
}


extern s32 D_801270C8[0];

void func_8017FA0C(void) {
    if (D_801270C8[0] == 0xC) {
        ((void (*)(void))func_8017FA3C)();
    }
}

void func_8017FA3C(void) {
    func_8017E190();
    guess_RequestSound(0x510, 0x107F);
    D_80126CF0 = guess_OpenTextWindow((s32)&D_801972DC);
    D_80126D6C = D_80126D6C + 1;
}


#include "common.h"

void func_8017FA94(s32 arg0) {
    s32 s0 = arg0;
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        ((void (*)(void))func_80175414)();
        func_8012A100(0);
        guess_RequestSound(0x510, 0x102F);
        ((Unkstruct_80126B58 *)s0)->unk198 = guess_OpenTextWindow((s32)&D_80197300);
        ((Unkstruct_80126B58 *)s0)->unk214.u = ((Unkstruct_80126B58 *)s0)->unk214.u + 1;
    }
}

void func_8017FB14(s32 param_1) {
    s32 s0 = param_1;
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        func_80147060((u8 *)s0);
        ((Unkstruct_80126B58 *)s0)->unk1F8.u &= 0xFEFFFFFF;
        ++((Unkstruct_80126B58 *)s0)->unk214.u;
    }
}


extern s32 D_801270C8[0];

void func_8017FB80(void *a0)
{
    s32 s1;
    void *s0;
    s32 *s2;
    u16 t;

    s2 = D_801270C8;
    s1 = *s2;
    if (s1 == 0xD) {
        func_8016F288();
        if (*s2 == s1) {
            s0 = a0;
            if (func_80172658(s0) != 0) {
                func_8017E348();
                guess_RequestSound(4, 0x510);
                *(s32 *)((s8 *)s0 + 0x1F8) |= 0x1000000;
                *(s32 *)((s8 *)s0 + 0x198) = guess_OpenTextWindow((s32)&D_801973D8);
                guess_SetAnimScript((s32 *)s0, (s32)&D_800D5360);
                t = ((Unkstruct_8001C9D0 *)*(s32 *)((s8 *)s0 + 0x20))->head.unk10.w.unk12.u;
                *(u16 *)((s8 *)s0 + 0x20E) = 0;
                *(u16 *)((s8 *)s0 + 0x210) = 0x100;
                *(u16 *)((s8 *)s0 + 0x20C) = t;
                func_8014706C(s0);
                *(u8 *)((s8 *)s0 + 0x214) += 1;
            }
        }
    }
}

void func_8017FC64(u8 *a0) {
    u16 var;
    if ((((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) != 0) {
        if (CAST_SIGN(s16, (s32)a0, 0x20E) < 0x1000) {
            var = ((Unkstruct_80126B58 *)a0)->unk210.u + 0xA;
            ((Unkstruct_80126B58 *)a0)->unk210.u = var;
            ((Unkstruct_80126B58 *)a0)->unk20E.u += var;
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_80126B58 *)a0)->unk20C.u + ((Unkstruct_80126B58 *)a0)->unk20E.u;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_80126B58 *)a0)->unk20C.u;
            func_80175454();
            ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
        }
    }
}

extern s32 D_801270C8[0];

void func_8017FCFC(s32 arg0) {
    s32 s0 = arg0;
    s32 r;
    s32 v1;

    r = func_80012B04(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.s, 0x800, 4);
    if ((r << 16) == 0) {
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
            func_80147060((u8 *)s0);
            guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
            func_8017E26C();
            D_801270C8[0] = 0xE;
            ((Unkstruct_80126B58 *)s0)->unk214.u += 1;
        }
    }
    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.s = (CAST_SIGN(u16, v1, 0x12) + r) & 0xFFF;
}


void func_8017FDB4(void *arg0) {
    extern s32 D_801270C8[0];

    if (D_801270C8[0] == 0x11) {
        *(s32 *)((s32)arg0 + 0x198) = guess_OpenTextWindow((s32)&D_80197540);
        *(u8 *)((s32)arg0 + 0x214) += 1;
    }
}


void func_8017FE08(void *a0) {
    Unkstruct_8013B83C buffer;

    buffer = D_801E2DE0;
    if (func_80171D78((s32)a0, (s32)&buffer) && func_801289F0()) {
        guess_SetAnimScript((s32 *)a0, (s32)D_800D5D4C);
        func_8014706C(a0);
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}


void func_8017FEA0(s32 arg0) {
    extern s32 D_801270C8[0];
    s32 s0 = arg0;

    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        D_801270C8[0] = 0x12;
        ((Unkstruct_80126B58 *)s0)->unk198 = guess_OpenTextWindow((s32)&D_80197570);
        guess_SetAnimScript((s32 *)s0, (s32)D_800D5C6C);
        func_8014706C((void *)s0);
        ((Unkstruct_80126B58 *)s0)->unk214.u = ((Unkstruct_80126B58 *)s0)->unk214.u + 1;
    }
}

void func_8017FF2C(s32 param_1) {
    s32 s0 = param_1;
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        func_80147060((u8 *)s0);
        ((Unkstruct_80126B58 *)s0)->unk204.s = 0x20;
        ++((Unkstruct_80126B58 *)s0)->unk214.u;
    }
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s32 D_801270C8[0];

void func_8017FF8C(void *a0) {
    if (--((Unkstruct_80126B58 *)a0)->unk204.s == -1) {
        ((Unkstruct_80126B58 *)a0)->unk204.s = 0x40;
        D_8012695C = 0x190;
        guess_g_MainCameraPitchTarget = -0x155;
        guess_g_MainCameraRefOffsetTargetY = 0x20;
        D_801270C8[0] = 0x13;
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}



void func_8017FFF0(s32 arg0) {
    extern s32 D_801270C8[0];
    Unkstruct_8013B83C buffer;

    buffer = D_801E2DE8;
    if (--((Unkstruct_80126B58 *)arg0)->unk204.s == -1) {
        D_801270C8[0] = 0x14;
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x40;
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}



#include "common.h"

extern s32 D_801270C8[0];

void func_80180060(void *arg0) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget

    if (D_801270C8[0] == 0x15) {
        guess_SetAnimScript((s32 *)arg0, (s32)D_800D5A34);
        func_8014706C(arg0);
        guess_g_MainCameraPitchTarget = -0x71;
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x12;
        (((Unkstruct_80126B58 *)arg0)->unk214.u)++;
    }
}

void func_801800CC(s32 s0)
{
    s32 v0;

    if ((((Unkstruct_80126B58 *)s0)->unk204.s) != 0) {
        if (func_8001A9D8() == 0) {
            s32 c14;
            c14 = 0xE;
            v0 = ((Unkstruct_80126B58 *)s0)->unk204.s;
            v0 -= 1;
            ((Unkstruct_80126B58 *)s0)->unk204.s = v0;
            if (v0 == c14) {
                ((Unkstruct_80126B58 *)s0)->unk198 = guess_OpenTextWindow((s32)&D_801975AC);
                guess_RequestSound(0x50E, 0);
            }
        }
    } else {
        if (((s32 (*)(s32))func_8001AAA0)(0x14) != 0) {
            ((Unkstruct_80126B58 *)s0)->unk214.u += 1;
        }
    }
}

void func_8018016C(s32 a0) {
    s32 s0 = a0;
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)s0)->unk198);
        func_80147060((u8 *)s0);
        func_801903DC(0);
        func_8017E4F8();
        ((Unkstruct_80126B58 *)s0)->unk204.s = 0xA0;
        ((Unkstruct_80126B58 *)s0)->unk214.u = ((Unkstruct_80126B58 *)s0)->unk214.u + 1;
    }
}


/* $v0 at exit: addiu $v0, $v0, -0x1 at ov_SC02_005:0x801801F4 or addiu $v0, $v0, 0x1 at ov_SC02_005:0x80180218; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x44, ov_SC02_005 objdump */
s32 func_801801DC(void *a0) {

    s32 *p = (s32 *)((u8 *)a0 + 0x204);
    *p = *p - 1;

    if (*p == -1) {
        func_80190408();
        func_8012A100(0);
        (*(u8 *)((u8 *)a0 + 0x214))++;
    }
}


void func_80180234(void *arg0) {
    extern s16 D_80126974;
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    Blk8 buffer;

    buffer = D_801E2DF0;
    if (func_80171D78((s32)arg0, (s32)&buffer)) {
        D_80126974 = guess_g_MainCameraRefOffsetTargetZ = guess_g_MainCameraRefOffsetTargetZ;
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow((s32)&D_801975C8);
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}

void func_801802CC(s32 param_1) {
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        func_8017DE5C();
        ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
}


extern s32 D_801270C8[0];
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority

void func_80180328(s32 param_1) {
    func_80175414(param_1);
    D_801270C8[0] = 0x16;
    guess_g_BackgroundLayerPriority[0] = 0x7FFF;
    func_8014C6AC();
    ((void (*)(s32))func_8016F0E4)(param_1);
    ((void (*)(s32))func_80165770)(param_1);
}

void func_80180380(void *a0) {
    D_801944E8[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "common.h"

void func_801803BC(s32 param_1) {
    Blk8 buf;
    s16 v;

    buf = D_801E2DF8;
    v = *(s16 *)&buf;
    ((Unkstruct_80126B58 *)param_1)->unk88.v.vx = v;
    ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = v;
    v = *((s16 *)&buf + 1);
    ((Unkstruct_80126B58 *)param_1)->unk88.v.vy = v;
    ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = v;
    v = *((s16 *)&buf + 2);
    ((Unkstruct_80126B58 *)param_1)->unk88.v.vz = v;
    ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = v;
    func_8017DE5C();
    func_8018D488();
    ((Unkstruct_80126B58 *)param_1)->unk214.u += 1;
}


extern s32 D_801270C8[0];

void func_80180454(s32 a0) {
    s32 s0 = a0;
    extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority

    D_801270C8[0] = 0x16;
    guess_g_BackgroundLayerPriority[0] = 0x7FFF;
    func_8014C6AC();
    ((void (*)(s32))func_8016F0E4)(s0);
    ((void (*)(s32))func_80165770)(s0);
    ((void (*)(void))func_80175414)();
}

    void func_801804AC(void) {
        ((void (*)(char *, unsigned int))func_8016EE94)(func_801804D4, 0x1000000);
    }




void func_801804D4(void *a0)
{

    D_8019452C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern s32 D_801270C8[0];

void func_80180510(void *a0) {
    s32 *state = D_801270C8;
    if (*state == 0x16) {
        *state = 0x17;
        ((Unkstruct_80126B58 *)a0)->unk20C.s = 0;
    } else if (*state == 0x17) {
        *state = 0x18;
        ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    } else if (*state >= 0x18) {
        *state = 0x1E;
        ((Unkstruct_80126B58 *)a0)->unk20C.s = 2;
    }
    ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
}

void func_80180574(u8 *a0)
{
    s32 r;
    s32 v1;

    r = func_80012B04(((Unkstruct_8001C9D0 *)*(s32 *)((s8 *)a0 + 0x20))->head.unk10.w.unk12.s,
                      D_801944F0[((Unkstruct_80126B58 *)a0)->unk20C.s][0], 4);
    if ((r << 16) == 0) {
        ((Unkstruct_80126B58 *)a0)->unk1F8.s &= ~0x1000000;
        (((Unkstruct_80126B58 *)a0)->unk214.u)++;
    }
    v1 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.s = (CAST_SIGN(u16, v1, 0x12) + r) & 0xFFF;
}


#include "common.h"

extern s16 D_80126974;
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

/* func_80180610 — actor state step.
 *
 * Levers (all byte-proven against
 * asm/ov_SC02_005/nonmatchings/ov_SC02_005_jr_8017CF90/func_80180610.s):
 *
 *  - §335: the 20-byte table MUST be spelled as a struct array read through a
 *    COMPONENT_REF.  `extern u16 D_801944F0[][10]` + `*(u16 *)&A[i][5]` emits the
 *    identical instruction stream but allocates a dead 8-byte stack temp, which
 *    pushes `.frame vars` to 8 and moves the whole prologue/epilogue (0x18 -> 0x20).
 *    Base the table on D_801944F4 (not D_801944F0): D_801944F4 is the symbol this
 *    function's OWN relocations use, and the TU already has a conflicting
 *    file-scope `extern s16 D_801944F0[][10];` above this point.  D_801944F4 is a
 *    real `dlabel` in asm/ov_SC02_005/data/tail.data.s, so +3/+6/+7 fold to the
 *    target's D_801944F7 / D_801944FA / D_801944FB addends after link.
 *
 *  - §194-A: with the COMPONENT_REF spelling sched1 then hoists the two -0x60
 *    stores into the `lh 0x20C` load-delay slot; the zero-byte `__asm__("")` fence
 *    placed AFTER the defining statement pins the table read + its index arithmetic
 *    to the top of the block and restores the target's load-delay `nop`.
 *
 *  - The 8-byte copy is align-1 (Blk8), which is what makes it lwl/lwr + swl/swr.
 *
 *  - Cast the u16 LVALUE (`*(s16 *)&D_80126970 = -0x60`), not the value: assigning
 *    -0x60 straight to the u16 folds the tree to 0xFFA0 and costs a second `li`.
 *
 *  - LAW 1c (this is what sank the previous attempt, which read as a clean masked
 *    MATCH): gcc-2.7.2 emits this PAIR of `sh $v1` stores in REVERSE source order,
 *    while the four preceding `sh $v0` stores keep source order.  Written 6A-then-62
 *    the object relocates D_80126962 at +0xA4 and guess_g_MainCameraYawTarget at +0xAC — the exact
 *    transposition of the target.  match_one masks HI16/LO16, so the swap is
 *    invisible to it; only `objdump -drz` on the object catches it.  Source order
 *    must therefore be 62 then 6A to emit 6A then 62.
 */
void func_80180610(Unkstruct_80126B58 *a0) {
    s32 v1;

    a0->unkAA.u &= 0x90;
    a0->unkAE = 0x8080;
    a0->unkAC.u &= 0x90;
    if (a0->unk0 != 0xD) {
        func_80175454();
        a0->unk1F8.s |= 0x1000000;
        func_8017E664();
        v1 = D_801944F4[a0->unk20C.s].f6;
        __asm__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched-load-delay-fill
        guess_g_MainCameraRefOffsetTargetX = -0x60;
        *(s16 *)&D_80126970 = -0x60;
        guess_g_MainCameraRefOffsetTargetZ = -0x80;
        D_80126974 = -0x80;
        D_80126962 = v1;
        guess_g_MainCameraYawTarget = v1;
        *(Blk8 *)&D_801E4C50 = *(Blk8 *)&D_801944F4[CAST_ALIAS(s16, (s32)a0, 0x20C)].f0;
        func_8014C6C0();
        a0->unk214.u += 1;
    }
}


/* func_8018074C — "aim check": read the current heading table entry for the
 * actor's sub-state (0x20C), compare it against the live angle from the
 * func_8014C168(actor, 0x3D) record, and only act when |delta| < 0x80.
 *
 * Levers that were load-bearing here (all byte-tested):
 *  - §5a CROSS-JUMP: the natural `if (d >= 0) { if (d >= 0x80) return; }
 *    else { if (-d >= 0x80) return; }` is tail-merged by gcc-2.7.2 into a single
 *    `bgez/negu/slti` conditional-negate — 5 instructions SHORT (LENGTH-DRIFT/-5).
 *    The target keeps BOTH `slti $v0,$v0,0x80 / beqz` copies. `do_jump`'s
 *    COND_EXPR case is what emits that shape: put the ternary in the `if`
 *    condition (`if (d >= 0 ? d < 0x80 : -d < 0x80)`) and gcc emits
 *    bltz -> arm / slti / beqz / j join / negu / slti / beqz, never merged.
 *    A `__asm__("")` fence cannot help here — the identical suffix is only
 *    `slti;beqz` and there is no C statement boundary inside it.
 *  - `diff` is deliberately left UNINITIALISED (the switch has no default).
 *    That is what makes it live-in at function entry, hence live across the
 *    func_8014C168 call, hence allocated to callee-saved $s1 with the
 *    `sw $s1,0x14($sp)` in the jal delay slot. Initialising it loses $s1.
 *  - 20-byte table stride: house spelling from func_80180574 in this TU
 *    (`extern s16 D_801944F0[][10];`) — `[][10]` on a u16 / `[][20]` on a u8
 *    gives the `sll 2 / addu / sll 2` x20 strength reduction the target has.
 *  - §20: &guess_g_MainCamera is taken ONCE into a pointer that is live across the
 *    call, which is what parks it in $s2; four bare D_801269xx globals would
 *    emit four lui/%lo pairs instead.
 *  - Store order 0x14 before 0x10 is source order, not scheduling (the
 *    swapped order is the only residual, SCHEDULE-REORDER/2).
 */
void func_8018074C(s32 arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    s32 s0 = arg0;
    u8 *p = ((u8 *)guess_g_MainCamera);
    Unkstruct_801202A0 *v;
    s16 diff;
    s32 t;
    s32 d;
    s32 tmp;

    v = func_8014C168((s32 *)s0, 0x3D);
    t = *(s16 *)(s0 + 0x20C);
    switch (t) {
    case 0:
    case 1:
        diff = D_801944F8[t][0] - v->unkC.i.hi.u;
        break;
    case 2:
        diff = D_8019451C - v->unk4.i.hi.u;
        break;
    }
    d = diff;
    if (d >= 0 ? d < 0x80 : -d < 0x80) {
        func_8018DEB8(D_801944F2[*(s16 *)(s0 + 0x20C)][0]);
        if (*(s16 *)(s0 + 0x20C) == 2) {
            func_8014C6C0();
            ((void (*)(s32))func_8016F0E4)(s0);
            func_80180C3C();
        } else {
            *(s32 *)(p + 0x14) = 0x640;
            *(s32 *)(p + 0x10) = 0x640;
            tmp = (*(u16 *)(p + 0x1A) - 0x6AA) & 0xFFF;
            *(s16 *)(p + 0x1A) = tmp;
            *(s16 *)(p + 0x22) = tmp;
            *(s32 *)(s0 + 0x204) = 0x20;
            *(u8 *)(s0 + 0x214) += 1;
        }
    }
}

extern s16 D_80126974;
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_801808B0(s32 param_1)
{
    u16 v;

    if (--((Unkstruct_80126B58 *)param_1)->unk204.s == -1) {
        switch (((Unkstruct_80126B58 *)param_1)->unk20C.s) {
        case 0:
            func_8017DE5C();
            break;
        case 1:
            func_8017DF78();
            guess_g_MainCameraYawTarget = 0x800;
            D_80126962 = 0x800;
            guess_g_MainCameraRefOffsetTargetX = 0;
            D_80126970 = 0;
            guess_g_MainCameraRefOffsetTargetZ = 0;
            D_80126974 = 0;
            break;
        case 2:
            func_8017DE5C();
            guess_g_MainCameraYawTarget = 0x200;
            D_80126962 = 0x200;
            break;
        }
        v = D_801944FC[((Unkstruct_80126B58 *)param_1)->unk20C.s][0];
        ((Unkstruct_80126B58 *)param_1)->unk88.v.vx = v;
        ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = v;
        v = D_801944FE[((Unkstruct_80126B58 *)param_1)->unk20C.s][0];
        ((Unkstruct_80126B58 *)param_1)->unk88.v.vy = v;
        ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = v;
        v = D_80194500[((Unkstruct_80126B58 *)param_1)->unk20C.s][0];
        ((Unkstruct_80126B58 *)param_1)->unk88.v.vz = v;
        ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = v;
        *(s16 *)(((Unkstruct_80126B58 *)param_1)->unk20.val + 0x12) = D_80194502[((Unkstruct_80126B58 *)param_1)->unk20C.s][0];
        ((Unkstruct_80126B58 *)param_1)->unk214.u += 1;
    }
}

void func_80180A3C(s32 a0) {
    func_80175414(a0);
    func_8014C6AC();
    ((void (*)(s32))func_8016F0E4)(a0);
    ((void (*)(s32))func_80165770)(a0);
}

    void func_80180A7C(void) {
        ((void (*)(s32, s32))func_8016EDEC)((s32)&func_80180AA4, 0x1000000);
    }




void func_80180AA4(void *a0) {

    D_80194544[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}

void func_80180AE0(void *a0) {
    ((void (*)(void *))func_8014C6C0)(a0);
    *(u8 *)((s32)a0 + 0x214) += 1;
}




void func_80180B18(u32 arg0) {
    Blk8 buffer;

    buffer = D_801E2E00;
    if (func_80171D78(arg0, &buffer)) {
        guess_g_MainCameraYawTarget = 0x400;
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}


void func_80180B90(u8 *a0)
{
    s32 r;
    s32 v1;

    r = func_80012B04(((Unkstruct_8001C9D0 *)*(s32 *)((s8 *)a0 + 0x20))->head.unk10.w.unk12.s, 0x400, 4);
    if ((r << 16) == 0) {
        (((Unkstruct_80126B58 *)a0)->unk214.u)++;
    }
    v1 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.s = (CAST_SIGN(u16, v1, 0x12) + r) & 0xFFF;
}

void func_80180C04(void *a0) {
    ((void (*)(void *))func_8014C6AC)(a0);
    ((s32 (*)(Unkstruct_80126B58 *))func_8016F0E4)((Unkstruct_80126B58 *)a0);
    ((void (*)(void *))func_80165770)(a0);
}

void func_80180C3C(void) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_80180C64, 0x1000000);
}

void func_80180C64(void *a0) {
    D_8019455C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority

void func_80180CA0(s32 a0) {
    Blk8 *s;
    Blk8 *d;

    s = &D_80194554;
    d = &D_801E4C50;
    *(Blk8 *)d = *(Blk8 *)s;
    guess_g_BackgroundLayerPriority[0] = 0xFFE;
    func_8017E6FC();
    *(u8 *)(a0 + 0x214) += 1;
}


void func_80180D18(s32 a0) {
    s32 s0 = a0;
    extern s16 D_80126960;
    extern s32 D_801270C8[0];
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    if (*(s16 *)((u8 *)func_8014C168((s32 *)s0, 0x3D) + 0xA) - D_80194556 > 0) {
        D_801270C8[0] = 0x1F;
        D_80126958 = 0x708;
        D_8012695C = 0x708;
        D_80126960 = 0x31C;
        guess_g_MainCameraPitchTarget = 0x31C;
        D_80126962 = 0x400;
        guess_g_MainCameraYawTarget = 0x400;
        ((Unkstruct_80126B58 *)s0)->unk204.s = 0x20;
        ((Unkstruct_80126B58 *)s0)->unk214.u += 1;
    }
}


extern void func_800D0C48(s32 a0);

void func_80180DB8(void *a0) {
    s32 v0;
    s32 v1 = -1;
    v0 = ((Unkstruct_80126B58 *)a0)->unk204.s;
    v0 += -1;
    ((Unkstruct_80126B58 *)a0)->unk204.s = v0;
    if (v0 == v1) {
        func_800D0C48(2);
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}

extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX

void func_80180E08(s32 *param_1)
{
    s32 d1;
    s32 d2;
    s32 d3;
    s32 ret;
    u16 new70;
    s32 new50;
    s32 new58;
    u8 buf[8];

    *(Unkstruct_8013B83C *)buf = *(Unkstruct_8013B83C *)D_801E2E08;
    d1 = (s16)func_80012CB8((s16)D_80126950, 0x118, 10);
    d2 = (s16)func_80012CB8((s16)D_80126958, 0x708, 10);
    d3 = (s16)func_80012CB8((s16)D_80126970, 0x1B8, 10);
    new70 = D_80126970 + d3;
    new50 = D_80126950 + d1;
    new58 = D_80126958 + d2;
    D_80126950 = new50;
    D_80126954 = new50;
    D_80126958 = new58;
    D_8012695C = new58;
    D_80126970 = new70;
    guess_g_MainCameraRefOffsetTargetX = new70;
    if ((d1 | d2 | d3) == 0) {
        ret = (s32)func_8014C168(param_1, 0x42);
        func_80172358((u8 *)param_1, buf);
        func_801723C4(param_1, ret);
        *((u8 *)param_1 + 0x214) += 1;
    }
}

void func_80180F5C(int param_1)
{
    if (((s32 (*)(s32))func_8001AAA0)(0x15) != 0) {
        guess_RequestSound(0x10A, 0);
        *(unsigned char *)(param_1 + 0x214) += 1;
    }
    return;
}




void func_80180FA8(void *arg0) {
    Blk8 buffer;

    buffer = D_801E2E10;
    if (func_80171D78((s32)arg0, (s32)&buffer)) {
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow((s32)&D_801975FC);
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}

void func_80181028(void *a0) {
    func_8017E798(a0);
    *(u8 *)((s32)a0 + 0x214) += 1;
}

void func_80181060(s32 param_1)
{
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX

    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        func_8017E898();
        ((Unkstruct_80126B58 *)param_1)->unk204.s = 0x30;
        func_80181270(param_1);
        D_80126970 = 0;
        guess_g_MainCameraRefOffsetTargetX = 0;
        D_80126958 = 0x190;
        D_8012695C = 0x190;
        *(unsigned char *)(param_1 + 0x214) += 1;
    }
}


void func_801810F0(void *a0)
{
    extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
    if (--((Unkstruct_80126B58 *)a0)->unk204.s == -1) {
        guess_g_BackgroundLayerPriority[0] = 0x7FFF;
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
        ((Unkstruct_80126B58 *)a0)->unkAC.s = 0x80;
    }
}

extern s32 D_801270C8[0];

void func_8018112C(s32 param_1)
{
    Unkstruct_801202A0 *v0;

    v0 = func_8014C168(param_1, 0x42);
    if (v0 != 0) {
        func_80181270(param_1);
    }
    if (D_801270C8[0] == 0x20) {
        *(u8 *)(param_1 + 0x214) += 1;
    }
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8018118C(s32 a0) {
    s16 r;
    u8 *p = ((u8 *)guess_g_MainCamera);

    if (D_80126958 < 0x514) {
        r = (s16)func_80012F74((s16)D_80126958, 0x578, 4, 1);
    } else {
        r = (s16)func_80012F74((s16)D_80126958, 0x708, 0xA, 1);
    }
    D_80126958 = r;
    do { D_8012695C = r; } while (0);
    if (0x6A3 < ((Unkstruct_80126948 *)p)->unk10.val) {
        *(u8 *)(a0 + 0x214) += 1;
    }
}


extern s32 D_801270C8[0];

void func_80181238(void) {
    if (D_801270C8[0] == 0x22) {
        KR_AS(void, func_8016F0E4)();
        func_801812B4();
    }
}

void func_80181270(s32 a0) {
    Unkstruct_801202A0 *v0 = func_8014C168(a0, 0x42);
    D_801E4C50 = v0->unk4.i.hi.u;
    { u16 *q = &v0->unk8.i.hi.u; D_801E4C52 = *q; }
    { u16 *q = &v0->unkC.i.hi.u; D_801E4C54 = *q; }
}

void func_801812B4(void) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801812DC, 0x1000000);
}

void func_801812DC(void *a0) {
    D_8019458C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#define SHARED_FN func_80181318
#include "../shared/ov/cls_5894bc5cb9d9.h"
#undef SHARED_FN


void func_80181330(void *a0) {
    s32 v0;
    v0 = ((Unkstruct_80126B58 *)a0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)a0)->unk204.s = v0;
    if (v0 == -1) {
        guess_RequestSound(0x10B, 0);
        ((Unkstruct_80126B58 *)a0)->unk204.s = 0x10;
        ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
    }
}

void func_80181388(s32 arg0) {
    s32 iVar1;

    iVar1 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = iVar1;
    if (iVar1 == -1) {
        func_8017E8E4();
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow((s32)&D_80197628);
        ((Unkstruct_80126B58 *)arg0)->unk200 = 0xDC;
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}


void func_801813F0(void *a0) {
    s32 v0;
    s32 v1 = -1;
    v0 = ((Unkstruct_80126B58 *)a0)->unk200;
    v0 += -1;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 == v1) {
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}


void func_8018141C(void *a0) {
    Blk8 buffer;
    s32 s0 = (s32)a0;

    buffer = D_801E2E18;
    ((Unkstruct_80126B58 *)s0)->unk208.val = 0x160000;
    ((Unkstruct_80126B58 *)s0)->unk20C.b.lo = 8;
    ((Unkstruct_80126B58 *)s0)->unk204.s = 0xFFFF4000;
    ((Unkstruct_80126B58 *)s0)->unk20C.b.hi = 3;
    guess_SetAnimScript((s32 *)s0, (s32)D_800D488C);
    func_8014706C((void *)s0);
    ((Unkstruct_80126B58 *)s0)->unk214.u += 1;
}

void func_801814B4(s32 param_1)
{
    s32 temp;

    temp = CAST_WIDTH(u8, (s32)param_1, 0x20C);
    CAST_WIDTH(u8, (s32)param_1, 0x20C) += 0xFF;
    if (temp == 0) {
        CAST_WIDTH(u8, (s32)param_1, 0x20C) = 0x20;
        if (*(u8 *)((s32)param_1 + 0x20D) & 1) {
            ((Unkstruct_80126B58 *)param_1)->unk204.s = 0xFFFF4000;
        } else {
            ((Unkstruct_80126B58 *)param_1)->unk204.s = 0xC000;
        }
        (*(u8 *)((s32)param_1 + 0x20D))--;
    }
    func_801816CC(param_1, ((Unkstruct_80126B58 *)param_1)->unk204.s);
    if (*(u8 *)((s32)param_1 + 0x20D) == 0) {
        guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5904);
        guess_SetTexAnim(param_1, 2);
        ((Unkstruct_80126B58 *)param_1)->unk208.val = 0x160000;
        (((Unkstruct_80126B58 *)param_1)->unk214.u)++;
    }
}


void func_80181570(s32 a0) {
    s32 v1;
    s32 v0;

    func_801816CC(a0, 0xC000);
    v1 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    v0 = CAST_SIGN(s16, v1, 0x10);
    if (v0 < 0xC00) {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0xC00;
        guess_SetAnimScript((s32 *)a0, (s32)D_800D5C00);
        guess_SetTexAnimScript((u8 *)a0, (s32)D_800D6004);
        func_800D1724((s32)&D_80194370);
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}


void func_801815FC(void) {
    s32 r1;
    s32 r2;
    extern s16 D_80126960;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget

    r1 = func_80012DBC(D_80126960, 0x3F4, 10, 1);
    D_80126960 = r1;
    guess_g_MainCameraPitchTarget = r1;
    r2 = (s16)func_80012F74((s16)D_80126958, 0x12C, 10, 1);
    D_80126958 = r2;
    D_8012695C = r2;
}

void func_8018166C(s32 a0) {
    ((void (*)(void))func_80147060)();
    ((void (*)(s32))func_8016F0E4)(a0);
}


s32 func_8018169C(s32 a0, s32 a1) {
    s32 a2 = *(s32 *)((s32)a0 + 0x20);
    u16 v1 = *(u16 *)((s32)a0 + 0x206);
    u16 v0 = ((RenderHead *)a2)->unk10.w.unk12.u;
    ((RenderHead *)a2)->unk10.w.unk12.u = (v0 + v1) & 0xFFF;
    return (*(s32 *)((s32)a0 + 0x204) -= a1);
}


s32 func_801816CC(s32 a0, s32 a1) {
    s32 a2 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    u16 v1 = *(u16 *)((s32)a0 + 0x20A);
    u16 v0 = ((Unkstruct_8001C9D0 *)a2)->head.unk10.w.unk10.u;
    ((Unkstruct_8001C9D0 *)a2)->head.unk10.w.unk10.u = (v0 - v1) & 0xFFF;
    return (((Unkstruct_80126B58 *)a0)->unk208.val += a1);
}



extern s32 D_801B82F4[];
extern s32 D_801BB8DC[];
extern u16 D_80195B24[];
extern u16 D_801E43B8;
extern s32 D_801270CC;

void func_801816FC(Unkstruct_801202A0 *s0) {
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 v1;
    register s32 a0r __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 a1r;
    s32 i;

    for (i = 0; i < 0x17; i++) {
        D_801E4418[i] = D_801B82F4[i];
    }
    for (i = 0; i < 0xB; i++) {
        D_801E4474[i] = D_801BB8DC[i];
    }
    if (guess_InitActorModel((s32)s0, (s32)D_80196150) == 0) {
        return;
    }
    a0r = 0xE000E0;
    v0 = 1;
    ((Unkstruct_801202A0 *)s0)->unkC0.u = (u8)v0;
    v0 = (s32)D_80196218;
    ((Unkstruct_801202A0 *)s0)->unkBC = v0;
    v0 = 8;
    ((Unkstruct_801202A0 *)s0)->unk75 = (u8)v0;
    v0 = ((Unkstruct_801202A0 *)s0)->unkC4;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkC4 = v0 | 2;
    CAST_WIDTH(s32, v1, 0x28) = a0r;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
    D_801E4BBC = 0;
    D_801E43B4 = 0;
    D_801E43B8 = 0;
    D_801E43BC = 0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = v0 | 0x80;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(s32, v1, 0x80) = (s32)&D_801961B8;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801816FC.unkE8 = 1;
    v0 = D_80195B24[0];
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk60.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    CAST_ALIAS(u16, (s32)s0, 0x76) = v0;
    D_801E439C = v0;
    D_801E4398 = v0;
    D_801270CC = (s32)s0;
    if (func_80183C7C((s32)s0) == 0) goto fail;
    ((Unkstruct_801202A0 *)s0)->unkCC.val = v0;
    if (guess_SpawnActorNoArg(0x4E, (s32)s0) == 0) goto fail;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = v0;
    D_801E4418[0] = 0x1000000;
    if (guess_SpawnActorNoArg(0x42, (s32)s0) == 0) goto fail;
    ((Unkstruct_801202A0 *)s0)->unkD0.val = v0;
    func_801871E4();
    D_801E43A0 = 0;
    if (func_8018692C((s32)s0)) {
fail:
        guess_FreeActorDuringSpawn((void *)s0);
    } else {
        D_801E43A4 = (Unkstruct_801202A0 *)func_80188A10((s32)s0);
        func_8018B2DC();
        func_8018AA88();
        func_80185E54((s32)s0);
        func_80182D80((s32)s0);
        guess_RequestSound(0x10, 0);
    }
}

void func_80181900(s32 a0) {
    func_8012AD44((s32 *)a0, 3);
    func_80186304((u8 *)a0, 7, 2);
    if (CAST_WIDTH(s16, (s32)a0, 0xE0) >= 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1F;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2F;
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_005_80181900.unkE8 & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 0x10;
    }
    func_801844D4(((Unkstruct_801202A0 *)a0)->unkD0.val);
}
