/* func_8014EA4C — shared body (overlay slot 0x80128158, h_exact 3d0eaf2f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
s32 func_8014EA4C(Unkstruct_80126B58 *a0, SVECTOR *a1, SVECTOR *a2, s32 _arg3)
{
    u8 buf[24];
    s32 acc;
    s16 d5;
    s16 d4;
    s32 mode;
    Unkstruct_801202A0 *p;
    acc = 0;
    __builtin_memcpy(buf + 16, a2, 8);
    d5 = 8;
    mode = (guess_g_FrameCounter & 0x60) >> 5;
    d4 = 8;
    switch (mode) {
    case 0:
    case 1:
        d5 = 7;
        break;
    case 2:
        d4 = 7;
        break;
    }
    for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60; p++) {
        if (p->unk0 == 0) continue;
        if (p->unk58 == 0) continue;
        if ((u8 *)p == (u8 *)a0->unk178) continue;
        if ((u8 *)p == (u8 *)a0->unk174) continue;
        if ((p->unk5C.w.w5C & 0x1800) == 0) continue;
        guess_g_BoxHitFlags = 0;
        if (func_80135A4C(p->unk20.m, p->unk58, a1, a2) != 0) {
            if ((guess_g_BoxHitFlags & 1) != 0) {
                if ((p->unk5C.h.unk5C & 0x10) == 0) {
                    if (guess_g_BoxHitCenterX.vx - a1->vx >= 0)
                        a0->unk4.i.hi.s = (u16)a2->vx - d5;
                    else
                        a0->unk4.i.hi.s = (u16)a2->vx + d5;
                    if (guess_g_BoxHitCenterX.vz - a1->vz >= 0)
                        a0->unkC.i.hi.s = (u16)a2->vz - d4;
                    else
                        a0->unkC.i.hi.s = (u16)a2->vz + d4;
                }
                acc |= 2;
            } else {
                a0->unk4.i.hi.s = (u16)a2->vx;
                a0->unk8.i.hi.s = (u16)a2->vy + 0x10;
                a0->unkC.i.hi.s = (u16)a2->vz;
                acc |= 1;
                if (p->unk58 < 0) {
                    s32 t = guess_g_BoxHitNormalY;
                    if (t < 0) t = -t;
                    if (0x800 < (s16)t) {
                        if (guess_g_BoxHitCenterX.vx - a2->vx >= 0)
                            a0->unk4.i.hi.s = a2->vx - d5;
                        else
                            a0->unk4.i.hi.s = a2->vx + d5;
                        if (guess_g_BoxHitCenterX.vz - a2->vz >= 0)
                            a0->unkC.i.hi.s = a2->vz - d4;
                        else
                            a0->unkC.i.hi.s = a2->vz + d4;
                    }
                }
            }
        }
    }
    return acc;
}
