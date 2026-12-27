#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_014.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
















#define SHARED_FN func_8017EB7C
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN


#include "common.h"

/* ============================================================================
 * func_8017FA5C  (ov_SC03_014 / split TU ov_SC03_014_jr_8017EB7C, 728 ins)
 * NOTE: the task brief said split TU "ov_SC03_014_jr_8017AE2C" — the real split
 * is ov_SC03_014_jr_8017EB7C (asm/ov_SC03_014/nonmatchings/ov_SC03_014_jr_8017EB7C).
 *
 * SHAPE: a TMD-style model renderer, the direct sibling of the ALREADY-MATCHED
 * func_8017EB7C sitting immediately above it in the same TU (952 ins, cookbook
 * §47). Same GTE macro bank, same bbox-cull skeleton, same OT-insert tail.
 * Deltas vs the sibling:
 *   - 3 params: (obj, model, xoff).  xoff is added to every vertex .vy.
 *   - early-out `if (*(s32*)obj != 0) return;`
 *   - Part[] array is INLINE in the model at model+0x14 (stride 0x14), not a
 *     pointer at obj+0xC.
 *   - per-prim vertices are COPIED to a stack SVECTOR[3] (2-byte-aligned struct
 *     assign -> lwl/lwr/swl/swr, cookbook §48-C2) so .vy += xoff can be applied
 *     before gte_ldv3c.  vy is read with `lhu` => the field must be UNSIGNED.
 *   - only 2 prim classes survive: code 6/7 (POLY_FT3) and code 2/3 (POLY_FT4);
 *     codes 0,1,4,5 fall to default.  gcc emits an if-tree, not a jump table.
 *   - packet stride is 0x28 for BOTH classes (the OT tail cross-jumps).
 *   - screen clip bounds are -0xA0/0xA1 (x) and -0x6E/0x6F (y).
 *   - NO jump table: only 2 case groups, so gcc emits an slti if-tree.
 *
 * ---- CONTROL-FLOW MAP (from asm) ------------------------------------------
 * 8017FA5C prologue sp -= 0x1D0; save s0..s7,fp,ra @0x1A8..0x1CC
 *          lw v0,0(a0); bnez -> 80180588 (epilogue)     [early out]
 *          lim(sp+0x100) = func_800491EC() + *(s32*)(a0+0x64)
 *          func_800547D8(a0+0x10, &mtx@sp+0xC0); func_80052E38(&mtx)
 *          pkt($t6) = D_800A5E60;  part(sp+0x110) = a1+0x14
 *          nparts(sp+0x108) = *(a1+8);  vtx($t9) = *(a1+0x10)
 *          ot($fp) = D_800A6610 + (guess_g_DoubleBufferIndex << 14)
 *          blez nparts -> 80180580
 *          preheader: $s5=&v[0](sp+0xA0)->sp+0x118, $s7=&g.sz0(sp+0xEC),
 *                     $s6=&g.sz1(sp+0xF0), $t8=0xFFFFFF, $s2=a1+0x20 (part+0xC giv)
 * 8017FB24 OUTER (per part)
 *          box[0..3] = {xx.lo/hi, yy.lo+xoff, zz.lo/hi}
 *          ldv3c(box0) rtpt stsxy3(sxy0,1,2) ldv0(box3) rtps
 *          box[4..7] = {xx.lo/hi, yy.hi+xoff, zz.lo/hi}
 *          stsxy(sxy3) ldv3c(box4) rtpt stsxy3(sxy4,5,6) ldv0(box7) rtps
 *          stsxy(sxy7) stszotz(g.otz)
 * 8017FC90 if (lim < g.otz) -> 8018055C (next part)
 * 8017FC98 x bbox over sxy[0..7].vx -> mnc/mxc; clip -0xA0 / 0xA1
 * 8017FDD0 y bbox over sxy[0..7].vy -> mnc/mxc; clip -0x6E / 0x6F
 * 8017FF08 nprim=part->nprim, prim=part->prim; if(!nprim) -> next part
 *          preheader: $t3 = pkt+0x24 (pkt giv), &vd(sp+0xB8) -> sp+0x1A0
 * 8017FF24 INNER (per prim, stride 0xC)
 *          w=prim->w1; v[0]=*(SVEC*)(vtx+(w&0xFFFF)); v[1]=*(SVEC*)(vtx+(w>>16))
 *          w=prim->w2; v[2]=*(SVEC*)(vtx+(w&0xFFFF)); w>>=16
 *          v[0].vy+=xoff; v[2].vy+=xoff; v[1].vy+=xoff   [store order A2,B2,AA]
 *          ldv3c(v) rtpt stflg(g.flag); if (flag & 0x7F85E000) -> 8018054C
 * 80180028 nclip; code=w&7; vd=vtx+(w&0xFFF8); stopz(g.opz)
 *          if (g.opz <= 0) -> 8018054C
 *          if (code < 2) -> 8018054C ; if (code < 4) -> 80180238 (FT4)
 *          if (code >= 8 || code < 6) -> 8018054C
 * 80180074 CASE 6/7 (POLY_FT3)
 *          stsxy3_ft3(pkt); stsz3(sz0,sz1,sz2)
 *          x minmax over pkt->x0/x1/x2; clip; y minmax pkt->y0/y1/y2; clip
 *          za=max(sz0,sz1,sz2); g.opz=za; if(code==7) g.opz=za+0x200
 *          tp=prim->w0; rgbc/uv0/uv1 = tp[0..2]; uv2 = (u16)tp[3]
 *          tag=0x7000000 -> 80180514
 * 80180238 CASE 2/3 (POLY_FT4)
 *          stsxy3c(tmpxy); vd copy + .vy+=xoff; ldv0(vd); rtps
 *          x/y minmax over tmpxy[0..2]; stflg; if (flag & 0x7F85E000) -> 8018054C
 *          stsz4(sz0..sz3); stsxy(&pkt->x3)
 *          fold x3/y3 into minmax; clip x then y
 *          zb=max(sz2,sz3); za=max(sz0,sz1); za=max(za,zb)
 *          g.opz=za; if(code==3) g.opz=za+0x200
 *          pkt->xy0..2 = tmpxy[0..2]; tp=prim->w0; rgbc/uv0/uv1; uv2/uv3
 *          tag=0x9000000 (falls into 80180514)
 * 80180514 COMMON OT TAIL (cross-jumped)
 *          otp = ((g.opz>>2)<<2) + ot
 *          *(u32*)pkt = (*otp & 0xFFFFFF) | tag;  pkt += 0x28
 *          *otp = (*otp & 0xFF000000) | (oldpkt & 0xFFFFFF)
 * 8018054C i++, prim++ ; while (i < nprim)
 * 8018055C j++, part++ ; while (j < nparts)
 * 80180580 D_800A5E60 = pkt
 * 80180588 epilogue
 *
 * ---- STATUS: match_one MATCH 728/728, rtu_match (real TU) MATCH -------------
 * Cracked 2026-07-30 (P30 behemoth lane).  Closeness walk: 678 -> 662 -> 80 ->
 * 78 -> 6 -> 0.  The five load-bearing C-level levers, in the order they paid:
 *
 *  L1  giv base: `prim = part->prim;` BEFORE `nprim = part->nprim;`.  gcc-2.7.2
 *      combine_givs walks bl->giv (prepend-built = REVERSE creation order), so
 *      the LAST part-access in source becomes the giv base register.  Target's
 *      base is part+0xC (nprim) => nprim must be the last part-> read.
 *  L2  `s32 code` (SIGNED).  The 2-group switch lowers to an if-tree; a u32
 *      selector emits `sltiu`, the target has `slti`.  4 instructions.
 *  L3  the box Y values reuse the s16 `my`/`mny` MIN/MAX VARS, exactly as the
 *      matched sibling reuses `mn`/`mx` for the box X values.  This raises
 *      my/mny's ref count above mn/mx's and re-ranks the four s16 allocnos:
 *      $a3=mny,$t0=my,$t1=mx,$t2=mn.  678 -> 662.
 *  L4  `xoff = arg2;` AFTER the 3 calls — a deliberate LIVE-RANGE SPLIT of the
 *      3rd parameter.  The param pseudo crosses the calls (=> callee-saved $s2);
 *      the loop pseudo crosses none, so it can share $s0 with the dead arg0.
 *      This is the target's extra `addu $s0,$s2,$zero` at 8017FAE8.  662 -> 80,
 *      and it is what makes the instruction COUNT and the FRAME SIZE (0x1D0)
 *      land exactly.
 *  L5  `vp = &vdv;` as the FIRST statement of the INNER loop body.  Written at
 *      its point of use inside `case 2/3`, loop.c hoists the address pseudo all
 *      the way to the OUTER preheader (def+use in one BB => reg_in_basic_block_p
 *      true => the maybe_never guard never fires), giving it R=4/L=547 => pri
 *      146 — too low to matter.  Setting it at the top of the inner body makes
 *      loop.c stop at the INNER preheader (def and use now in different BBs, and
 *      maybe_never is set for the outer scan), collapsing it to R=4/L~240 =>
 *      pri ~333.  That lands it at $s5 with the FEWEST refs, so reload
 *      confiscates $s5 (not $s4) => `&vd` and the lowest-priority allocno
 *      `part` (pri 248) both go to the stack, `nprim` KEEPS $s4, and
 *      &g.sz1/&g.sz0/ot cascade into $s6/$s7/$fp.  80 -> 6.
 *  L6  one zero-byte `__asm__ volatile("")` between `gte_ldv3c(&box[4])` and
 *      `gte_rtpt()` — cookbook §47, the SAME residual the matched sibling hit.
 *      &g.sz0 (L=551) and &g.sz1 (L=550) both truncate to allocno priority 254;
 *      the tie falls to creation order and &g.sz0 wrongly wins $s6.  +1 insn in
 *      both live ranges makes it 253 vs 254 and the tie splits toward the
 *      shorter-lived &g.sz1 => $s6/$s7 land as the target has them.  6 -> 0.
 *
 * Other byte-forcing details worth carrying forward:
 *   - `SVec` has an UNSIGNED vy: `v[i].vy += xoff` must read `lhu`, not `lh`.
 *   - the 8-byte SVec struct assign (`v[0] = *(SVec *)va`) has alignment 2, so
 *     gcc's movstrsi emits lwl/lwr + swl/swr — cookbook §48-C2.  Never memcpy.
 *   - box[4..7] really are filled AFTER the first rtpt/rtps pair: a volatile asm
 *     with a "memory" clobber is a hard scheduling barrier, so their position is
 *     SOURCE order, not scheduling.
 * ==========================================================================*/

/* ---- ambient engine_types.h types. Guarded so this file compiles BOTH standalone
 * (match_one isolation) and spliced into the real TU, which already provides them
 * via ../shared/engine_core.h -> engine_types.h (cookbook §41 step 1). */
#ifndef BFM_ENGINE_TYPES_H






#endif /* BFM_ENGINE_TYPES_H */

/* ---- GTE macro bank — verbatim from the matched sibling func_8017EB7C ---- */













void func_8017FA5C(s32 arg0, s32 arg1, s32 arg2)
{
    /* vy UNSIGNED: the `+= xoff` reads it with lhu, not lh. */

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVECTOR2 tmpxy[4];                                      /* sp+0x10 */
    SVECTOR2 box[8];                                        /* sp+0x20 */
    SVECTOR2 sxy[8];                                        /* sp+0x60 */
    SVec_SC03_014_8017FA5C v[3];                                              /* sp+0xA0 */
    SVec_SC03_014_8017FA5C vdv;                                               /* sp+0xB8 */
    MATRIX2 mtx;                                            /* sp+0xC0 */
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;  /* sp+0xE0 */

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;
    SVec_SC03_014_8017FA5C *vp;
    Blk12 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w;
    s32 code;   /* SIGNED: the switch tree uses slti, not sltiu */
    u32 wx, wy, wz;
    s32 xoff;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (((Unkstruct_8017FA5C *)arg0)->unk0 == 0) {
        lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
        func_800547D8(arg0 + 0x10, &mtx);
        func_80052E38(&mtx);
        pkt = D_800A5E60;

        nparts = ((Unkstruct_8017FA5C_2 *)arg1)->unk8;
        vtx = *(u8 **)(arg1 + 0x10);
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        xoff = arg2;
        part = (Part *)(arg1 + 0x14);

        for (j = 0; j < nparts; j++, part++) {
            wx = part->xx;
            mn = wx;
            mx = wx >> 16;
            wy = part->yy;
            mny = wy + xoff;
            my = (wy >> 16) + xoff;
            wz = part->zz;
            box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
            box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
            box[2].vx = mn; box[2].vy = mny; box[2].vz = wz >> 16;
            box[3].vx = mx; box[3].vy = mny; box[3].vz = wz >> 16;

            gte_ldv3c(&box[0]);
            gte_rtpt();
            gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
            gte_ldv0(&box[3]);
            gte_rtps();

            box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
            box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
            box[6].vx = mn; box[6].vy = my; box[6].vz = wz >> 16;
            box[7].vx = mx; box[7].vy = my; box[7].vz = wz >> 16;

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
                        prim = (Blk12 *)part->unk10.v0.prim;
                        nprim = part->nprim;
                        for (i = 0; i < nprim; i++, prim++) {
                            vp = &vdv;
                            w = prim->b;
                            va = vtx + (w & 0xFFFF);
                            vb = vtx + (w >> 16);
                            w = prim->c;
                            vc = vtx + (w & 0xFFFF);
                            v[0] = *(SVec_SC03_014_8017FA5C *)va;
                            v[1] = *(SVec_SC03_014_8017FA5C *)vb;
                            v[2] = *(SVec_SC03_014_8017FA5C *)vc;
                            w = w >> 16;
                            v[0].vy += xoff;
                            v[1].vy += xoff;
                            v[2].vy += xoff;
                            gte_ldv3c(&v[0]);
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
                                                    g.opz = za;
                                                } else {
                                                    za = g.sz1;
                                                    if (za < g.sz2) za = g.sz2;
                                                    g.opz = za;
                                                }
                                                if (code == 7) g.opz = za + 0x200;
                                                tp = (u32 *)prim->unk0.v0.a;
                                                ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0];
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
                                        vdv = *(SVec_SC03_014_8017FA5C *)vd;
                                        vdv.vy += xoff;
                                        gte_ldv0(vp);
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
}




#define SHARED_FN func_801805BC
#define SHARED_SLOT D_8018F500
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_801805F8
#define SHARED_SLOT D_8018F450
#include "../shared/ov/set_anim_script.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180638
#include "../shared/ov/cls_fd3b1917a08d.h"
#undef SHARED_FN

#define SHARED_FN func_801806B4
#include "../shared/ov/cls_2c53c4c55e5d.h"
#undef SHARED_FN


#define SHARED_FN func_80180714
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8018071C
#define SHARED_SLOT D_8018F4F8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




















s32 func_80180744(void)
{

  int new_var;
  ;
  new_var++;
  new_var = (double) 1;
  new_var--;
  return ((u32) (D_80126D54 ^ ((u32) (&D_8018F4F8)))) == new_var;
}

#define SHARED_FN func_80180760
#include "../shared/ov/cls_bbfea9829765.h"
#undef SHARED_FN


#include "common.h"

void func_80180770(void *a0) {
    D_8018F548[((Ent_80164930_80164930 *)a0)->unk2.u]();
    if (((Ent_80164930_80164930 *)a0)->unk20.val != 0) {
        ((void (*)(void *))func_80162D28)(a0);
    }
}

void func_801807D0(s32 a0) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObject(iVar2, (s32)&D_801CEE20);
        *(u16 *)(iVar2 + 0x10) = 0x800;
        ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0xFFC00000, 0);
        D_8018F544 = 0x80;
        D_8018F542 = 0x80;
        D_8018F540 = 0x80;
        guess_NextStep((void *)a0);
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            *(u16 *)(iVar2 + 0x2c) = *(u16 *)(iVar2 + 0x2c) | 0x10;
        }
    }
}

void func_8018089C(s32 a0) {

    s32 iVar1;
    s32 iVar2;
    s16 sVar1;

    iVar1 = *(s32 *)(a0 + 0x4c);
    iVar2 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_8016325C(a0, 0, 0x20000, 0);
    guess_AddVelocityToPos_2((s32 *)a0);
    if ((CAST_SIGN(s16, a0, 0x60) == 0) && (0 < ((Unkstruct_80126B58 *)a0)->unk28)) {
        u16 uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        ((Unkstruct_80126B58 *)a0)->unk60.u = uVar1 + 1;
    }
    sVar1 = ((Unkstruct_80126B58 *)iVar1)->unk8.i.hi.s;
    if (sVar1 < ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s) {
        u16 uVar1;
        s32 uVar2;
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = sVar1;
        func_8013C9C4(D_8018F558);
        ((Unkstruct_80126B58 *)a0)->unk60.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u;
        func_8001C810(iVar2, (s32)&D_801CF478);
        CAST_WIDTH(s32 *, iVar2, 0x80) = &D_8018F510;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0xA0;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x50000000;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        CAST_WIDTH(u16, iVar2, 0x1c) = uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = uVar1;
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0x10;
            func_801466B4(0x1B, a0, 0, 0, 1);
            func_801466B4(0x1B, a0, 1, 0, 1);
            func_801466B4(0x1B, a0, 2, 0, 1);
            func_801466B4(0x1B, a0, 3, 0, 1);
            uVar2 = 0x81D;
        } else {
            uVar2 = 0xC5E;
        }
        guess_PlaySoundUnlessSkipped(uVar2);
        guess_NextStep((void *)a0);
    } else if (CAST_SIGN(s16, a0, 0x60) != 0) {
        s16 sVar2;
        sVar2 = CAST_WIDTH(u16, iVar2, 0x1c) + 0x100;
        CAST_WIDTH(s16, iVar2, 0x1c) = sVar2;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = sVar2;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = sVar2;
    }
}

void func_80180A68(void) {
    s16 sVar1;

    sVar1 = *(u16 *)&D_8018F544 + 8;
    D_8018F544 = sVar1;
    D_8018F542 = sVar1;
    D_8018F540 = sVar1;
    if (sVar1 >= 0x101) {
        ((void (*)(void))guess_NextStep)();
    }
}

void func_80180AC4(void) {
    s16 sVar1;

    sVar1 = D_8018F544 - 8;
    D_8018F544 = sVar1;
    D_8018F542 = sVar1;
    D_8018F540 = sVar1;
    if (sVar1 < -0x80) {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}


#include "../shared/ov/func_80180B20.h"


#include "../shared/ov/func_80180B84__5c8b46bf.h"


#include "common.h"

/* func_80180C34 — per-frame spin + clamp handler (ov_SC03_014, reach x8).
 *
 * Byte-proven shape notes:
 *  - obj->0x1C/0x1A are read u16 / written s16 (this file's house idiom), so
 *    "+= 0x800" is lhu+addiu+sh and the compare re-derives the s16 (sll/sra).
 *  - each clamp needs TWO pseudos: `limN` (s32, the compare operand — it must be
 *    SINGLE-BLOCK so local-alloc TIES the `slt` dest into it, giving the target's
 *    `slt $v1,$v1,$v0`) and `lvN` (s16, the store value — it crosses the branch,
 *    so it is a GLOBAL allocno, global.c never coalesces, and the target's
 *    `addu $aN,$v1,$zero` copy survives).  Sharing one variable per role across
 *    the two blocks makes both global, kills the tie and loses both copies
 *    (regalloc map K8).  `lvN` must be s16: an s32 copy folds away (-2 ins).
 *  - `o` (9 refs / 28 insns, density 9642) out-prioritises lv1 (3 refs / 7,
 *    4285) in global.c's allocno_compare and grabs $a0 first; the target has
 *    $a0 = lv, $a1 = o.  The zero-byte read-modify-write asm below gives lv1 two
 *    extra refs (5 refs / 8 insns -> 12500) so it allocates first and takes $a0,
 *    pushing `o` to $a1.  It emits nothing.  (Byte-identical alternatives:
 *    `register s32 o __asm__("$5");`, or pinning lv1/lv2 to "$4".)
 *    NB gcc-2.7.2 rejects "+r" constraints — use "=r"(x) : "0"(x).
 *  - the 0x10 phantom frame slot is an address-taken pad (cookbook S17/S36#3).
 */

#define SHARED_FN func_80180C34
#include "../shared/ov/cls_ac421feceed8.h"
#undef SHARED_FN

#define SHARED_FN func_80180CF8
#include "../shared/ov/cls_80233732c744.h"
#undef SHARED_FN




#define SHARED_FN func_80180DB8
#include "../shared/ov/cls_71b73fe196bb.h"
#undef SHARED_FN

#define SHARED_FN func_80180DFC
#define SHARED_SLOT D_8018F5B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

#define SHARED_FN func_80180E38
#include "../shared/ov/burst_at_camera_side.h"
#undef SHARED_FN

void func_80180FFC(u8 *p) {
    u8 *q;
    s32 t;
    s32 b;
    q = *(u8 **)(p + 0x20);
    ((Unkstruct_8011D030 *)p)->unk14.i.hi.u = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u + ((Unkstruct_8011D030 *)p)->unk14.i.lo;
    if (((Unkstruct_8011D030 *)p)->unk1C.s < 8) {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x200;
    } else {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x51;
    }
    b = ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 - 2;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.s = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk25.s = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk24.s = b;
    t = ((Unkstruct_8011D030 *)p)->unk1C.s;
    ((Unkstruct_8011D030 *)p)->unk1C.s = t + 1;
    if (t >= 0x1E) {
        ((void (*)(u8 *))guess_FreeSmallObject)(p);
    }
}

#define SHARED_FN func_80181090
#define SHARED_SLOT D_8018F5B8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_801810CC
#include "../shared/ov/alloc_sprite_size_0x3000.h"
#undef SHARED_FN


#include "../shared/ov/func_80181170__7a7ab4e9.h"



extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_801811D4
#include "../shared/ov/model_glow_and_light_dirs.h"
#undef SHARED_FN



#define SHARED_FN func_80181304
#include "../shared/ov/actor_init_glow_and_records.h"
#undef SHARED_FN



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
 *   func_801811D4  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / engData_801947B4 / engData_80194818 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */

#define SHARED_FN func_80181690
#define SHARED_SLOT func_801811D4
#include "../shared/ov/actor_idle_or_taken.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are engData_801EB424/108/10C, with $s0 = engData_801EB424 - 0x14. */

#define SHARED_FN func_80181908
#include "../shared/ov/alloc_circle_at_actor.h"
#undef SHARED_FN

#define SHARED_FN func_80181A50
#define SHARED_SLOT func_801811D4
#include "../shared/ov/actor_vanish_9_records.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181BD0
#define SHARED_SLOT D_8018F6D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181C0C
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

void func_80181C58(void *a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    void *v1;
    void *s2;
    void *s1;
    u16 arg;
    s16 v0_s16;
    u16 tmp;
    s32 v0;
    s32 rand_val;
    s32 pads[4];  /* Force stack frame to 0x30 bytes */

    v1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.p;
    s2 = CAST_SIGN(void *, a0, 0xCC);
    s1 = CAST_SIGN(void *, a0, 0xD0);

    if (*(u8 *)(v1 + 1) != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            arg = *(u16 *)(v1 + 2);
            v0_s16 = func_80128CFC(arg);
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = v0_s16;
        }
    }

    tmp = *(u16 *)((s32)s1 + 0x1A) + 0x20;
    *(u16 *)((s32)s1 + 0x1A) = tmp;
    *(u16 *)((s32)s1 + 0x18) = tmp;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = v0;

    if (v0 != -1) {
        rand_val = rand();
        func_801811D4((s32)a0, rand_val & 1);
    } else {
        D_80115214 = 4;
        D_801152BA -= 1;
        guess_RequestSound(0x62E, 0);
        *(u16 *)s2 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
    }
}

#define SHARED_FN func_80181D4C
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void func_800D23D0(void *a0);

#define SHARED_FN func_80181DCC
#include "../shared/ov/cls_efc4ec9f7e85.h"
#undef SHARED_FN

#define SHARED_FN func_80181E80
#include "../shared/ov/cls_2b90244a0dab.h"
#undef SHARED_FN

#define SHARED_FN func_80181EEC
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_80181F78
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN



void func_80181F98(s32 a0) {
    s32 rand_val = rand();

    func_801811D4(a0, rand_val & 0xF);
    if (func_80178970(a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(a0);
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_80181FEC
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_80182028
#define SHARED_SLOT D_8018F728
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80182064
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

void func_801820B4(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_8011D030 *)param_1)->unk1C.s;
    ((Unkstruct_8011D030 *)param_1)->unk1C.s = iVar1 + 1;
    if (iVar1 < 0xc) {
        *(unsigned short *)(param_1 + 0x12) = *(unsigned short *)(param_1 + 0x12) + 0xe0;
    } else {
        ((Unkstruct_8011D030 *)param_1)->unk1C.s = 0;
        *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    }
    func_80182348(param_1);
    return;
}



/* Entity record touched by func_80182110 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

void func_80182110(Ent_8017BFE0_80182110 *param_1)
{
    s32 t;

    t = param_1->unk1C.s;
    param_1->unk1C.s = t + 1;
    if (t < 0x20) {
        param_1->unk24.w.unk2A.u = param_1->unk24.w.unk2A.u - 0x10;
    } else {
        if (param_1->unk30.val.s == 0) {
            guess_PlaySoundUnlessSkipped(param_1->unk2C.i.lo.u);
        }
        param_1->unk1C.s = 0;
        param_1->unk2.u = param_1->unk2.u + 1;
    }
    ((void (*)(Ent_8017BFE0_80182110 *))func_80182348)(param_1);
}




/* func_80182194 — entity tick with a two-mode "hit/shake" arm.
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

void func_80182194(void *a0)
{
    void *obj;
    s32 t;
    s32 r;
    s16 i;
    u16 v;
    u16 w;
    u16 d;

    t = *(s32 *)((s32)a0 + 0x1C);
    obj = *(void **)((s32)a0 + 0x34);
    *(s32 *)((s32)a0 + 0x1C) = t + 1;
    if (t < 0x20) {
        if (*(s32 *)((s32)a0 + 0x30) == 0) {
            v = CAST_WIDTH(u16, (s32)obj, 0x64) - 0x80;
            w = ((Unkstruct_801202A0 *)obj)->unk5C.h.unk62 + 0x100;
            CAST_WIDTH(s16, (s32)obj, 0x64) = v;
            ((Unkstruct_801202A0 *)obj)->unk5C.h.unk60 = v;
            ((Unkstruct_801202A0 *)obj)->unk5C.h.unk62 = w;
        } else {
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            ((RenderHead *)r)->unk2C.u |= 0x10;
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            d = CAST_WIDTH(u16, r, 0x1C) - 0x80;
            CAST_WIDTH(s16, r, 0x1C) = d;
            ((RenderHead *)r)->unk18.w.unk18.u = d;
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            ((RenderHead *)r)->unk18.w.unk1A.u += 0x100;
        }
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 0, 0);
            i++;
        } while (i < 3);
    } else {
        if (*(s32 *)((s32)a0 + 0x30) == 0) {
            func_8014708C(obj);
            func_801472C8((Unkstruct_80126B58 *)obj);
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x4) |= 0x80000000;
        }
        *(s32 *)((s32)a0 + 0x1C) = 0;
        *(s16 *)((s32)a0 + 2) = *(u16 *)((s32)a0 + 2) + 1;
    }
    ((void (*)(void *))func_80182348)(a0);
}

void func_801822FC(int param_1)
{
    unsigned short uVar1;
    uVar1 = *(unsigned short *)(param_1 + 0x12) - 0x100;
    *(unsigned short *)(param_1 + 0x12) = uVar1;
    if ((short)uVar1 > 0) {
        func_80182348(param_1);
    } else {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}






           /* 0x34 */

            /* 0x20 */

#define SHARED_FN func_80182348
#include "../shared/ov/shockwave_draw.h"
#undef SHARED_FN

#define SHARED_FN func_80182654
#define SHARED_SLOT D_8018F73C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80182690
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_801826D0 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_80182348)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_80182348's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

void func_801826D0(void *a0) {
    s32 t;
    s32 p;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    p = ((Unkstruct_8011D030 *)a0)->unk34.val;
    if (t < 0xC) {
        ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u += 0xE0;
    } else {
        ((Unkstruct_80126B58 *)p)->unk64.s = 0;
        ((Unkstruct_80126B58 *)p)->unk60.s = 0;
        ((Unkstruct_80126B58 *)p)->unk62.s = 0x3000;
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u += 1;
    }
    ((void (*)(void *))func_80182348)(a0);
}



/* func_80182740 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

void func_80182740(void *a0)
{
    s32 t;
    s32 *sub;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    sub = *(s32 **)((s32)a0 + 0x34);
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0x20) {
        ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u = ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u - 0x10;
    } else {
        guess_PlaySoundUnlessSkipped(((Unkstruct_8011D030 *)a0)->unk2C.i.lo.u);
        guess_ClearHideRequest221(sub);
        func_801472B4(sub);
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u = ((Unkstruct_8011D030 *)a0)->unk2.u + 1;
    }
    ((void (*)(void *))func_80182348)(a0);
}



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801827CC(void *a0)
{
    void *obj;
    s32 t;
    s16 i;
    u16 v;
    u16 w;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    obj = ((Unkstruct_8011D030 *)a0)->unk34.val;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0x20) {
        v = ((Unkstruct_80126B58 *)obj)->unk64.u + 0x80;
        w = ((Unkstruct_80126B58 *)obj)->unk62.u - 0x100;
        ((Unkstruct_80126B58 *)obj)->unk64.u = v;
        ((Unkstruct_80126B58 *)obj)->unk60.s = v;
        ((Unkstruct_80126B58 *)obj)->unk62.u = w;
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 1, 0);
            i++;
        } while (i < 3);
    } else {
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
    }
    ((void (*)(void *))func_80182348)(a0);
}


#include "../shared/ov/func_801828A0__1dce6de4.h"

#define SHARED_FN func_801828F4
#define SHARED_SLOT D_8018F750
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_80182930 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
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

void func_80182930(void *a0)
{
    s32 p;
    s32 obj;
    short r;
    u16 t;
    u16 t2;
    u16 e;
    u16 c;
    u16 d;

    p = (s32)a0;
    obj = ((Unkstruct_8011D030 *)p)->unk34.val;
    r = rand();
    ((Unkstruct_8011D030 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u + ((r & 0x3F) - 0x20);
    if (((Unkstruct_8011D030 *)p)->unk2C.val.s != 0) {
        t = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)p)->unk14.i.hi.s = 0x20;
        ((Unkstruct_8011D030 *)p)->unk8.i.hi.u = t - 0x140;
    } else {
        t2 = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)p)->unk14.i.hi.s = -0x20;
        ((Unkstruct_8011D030 *)p)->unk8.i.hi.u = t2;
    }
    e = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    c = ((Unkstruct_8011D030 *)p)->unk2.u;
    ((Unkstruct_8011D030 *)p)->unk30.val.s = (r >> 12) & 3;
    d = ((r >> 6) & 0x3F) - 0x20;
    ((Unkstruct_8011D030 *)p)->unkC.i.hi.u = e + d;
    d = c + 1;
    ((Unkstruct_8011D030 *)p)->unk2.u = d;
}

void func_801829E4(void *a0)
{
    s32 t;
    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0xA) {
        ((void (*)(void))guess_AddVelocityToPos_4)();
        func_80182A40(a0);
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}




void func_80182A40(void *a0)
{
    extern void aFunc80016A5C(void *arg0, void *arg1) __asm__("func_80016A5C");
    Src_80016A7C prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x20 request (never touched) */
    Mtx8_8017C910_80182A40 mtx;
    s32 p;

    p = (s32)a0;
    if (((Unkstruct_80182A40 *)p)->unk2C.val.s != 0) {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_80182A40 *)p)->unk8.i.hi.u - 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_80182A40 *)p)->unk8.i.hi.u + 0x20;
    } else {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_80182A40 *)p)->unk8.i.hi.u + 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_80182A40 *)p)->unk8.i.hi.u - 0x20;
    }
    prim.unk0.v0.unk0.v0.v[0].vx = ((Unkstruct_80182A40 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[0].vz = ((Unkstruct_80182A40 *)p)->unkC.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vx = ((Unkstruct_80182A40 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vz = ((Unkstruct_80182A40 *)p)->unkC.i.hi.u;
    prim.unk10.v0.unk10.v1.unk2 = 0;
    prim.unk10.v0.unk10.v1.unk1 = 0;
    prim.unk10.v0.unk10.v1.unk0 = 0;
    switch (((Unkstruct_80182A40 *)p)->unk30.val.u) {
    case 0:
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        break;
    case 1:
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 2:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 3:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        break;
    }
    mtx = D_800AE620;
    prim.attr.s = 0x50000000;
    aFunc80016A5C(&prim, &mtx);
}


#include "../shared/ov/func_80182BB0__a88cb6e7.h"

#include "../shared/ov/func_80182BD4__97cafd5a.h"

    void func_80182BFC(void *a0, void *a1, s32 a2, s32 a3) {
        ((void (*)(void *, void *, s32, s32))func_80182C28)(a0, a1, (s16)a2, (s16)a3);
    }

#define SHARED_FN func_80182C28
#include "../shared/ov/spawn_actor_6B_with_table.h"
#undef SHARED_FN




void func_80182CB0(s32 a0, s32 a1) {
    u8 *p;
    s16 i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            ((Unkstruct_801202A0 *)p)->unkD4.p = a0;
            ((Unkstruct_801202A0 *)p)->unkD8.val = a1;
            return;
        }
        p += 0x10C;
    }
}



void func_80182D04(s32 a0, s32 a1, s32 a2) {

    u8 *p;
    short i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            ((Unkstruct_801202A0 *)p)->unk70 = a2;
            ((Unkstruct_801202A0 *)p)->unkD4.p = a0;
            ((Unkstruct_801202A0 *)p)->unkD8.val = a1;
            return;
        }
        p += 0x10C;
    }
}



void func_80182D5C(void) {

    u8 *p;
    short i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                guess_ZeroMemory(CAST_SIGN(void *, p, 0xCC), 0x38);
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                guess_ZeroMemory(CAST_SIGN(void *, p, 0xD0), 0x38);
            }
            guess_FreeActor(p);
            return;
        }
        p += 0x10C;
    }
}

#define SHARED_FN func_80182E08
#define SHARED_SLOT D_8018F7AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80182E44
#include "../shared/ov/gauge_init.h"
#undef SHARED_FN

#define SHARED_FN func_80183130
#include "../shared/ov/gauge_update.h"
#undef SHARED_FN


#define SHARED_FN func_801835C4
#define SHARED_SLOT D_8018F804
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80183600
#define SHARED_SLOT func_80183930
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80183644
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80183668
#define SHARED_SLOT func_80183958
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801836A8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80183724
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_80183744
#define SHARED_SLOT D_8018F818
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80183780
#define SHARED_SLOT func_80183958
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801837C0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8018383C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


#define SHARED_FN func_8018385C
#define SHARED_SLOT D_8018F824
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80183898
#include "../shared/ov/cls_15acfe8f7b80.h"
#undef SHARED_FN


#define SHARED_FN func_80183930
#define SHARED_SLOT D_8018F830
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80183958
#define SHARED_SLOT D_8018F83C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80183980(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x3e8;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80183A18, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80183A18(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_80183A18
#define SHARED_SLOT D_8018F850
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN







extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_80183A54(s32 a0) {
    SVECTOR sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F854[t];
    }
    sp10 = guess_g_CameraFollowPos;

    if (sp10.vz < 0x440) {
        ((Unkstruct_80126948 *)a0)->unk22.s = 0x800;
    } else {
        ((Unkstruct_80126948 *)a0)->unk22.s = 0x600;
    }

    if (sp10.vx < -0x150) {
        sp10.vx = -0x150;
    }
    if (sp10.vx >= 0x151) {
        sp10.vx = 0x150;
    }
    if (sp10.vz < -0x440) {
        sp10.vz = -0x440;
    }

    func_80183B58(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_80183B58
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN
