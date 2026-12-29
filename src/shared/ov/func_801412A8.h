/* guess_DrawGaugeBar — shared body (overlay slot 0x80128158, h_exact 280fa04f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_DrawGaugeBar: adds four TILE prims to the ordering table: a bar filled a3 / a2 of 0x5E wide at (a4, a5 + 10) on a dark back, with two edge lines
 * Confidence medium, code inference: 4 TILE (0x60) prims at OT[2]: fill w = a3*0x5E/a2 (full, blinking colour when a1 or a2 == 0), back 0x5E, edges 0x60 at y+9/y+0xB
 * Names ledger: config/names.tsv guess_DrawGaugeBar */
TILE * guess_DrawGaugeBar(out, a1, a2, a3, a4, a5)
    TILE *out;
    int a1;
    int a2;
    int a3;
    u16 a4;
    u16 a5;
{
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    union { TILE *tile; Blk16_8018A8B8 *w; } p; /* w: colour with code, position and size are written as words */
    int y;
    int color;
    int val;
    volatile u16 *pb;
    p.tile = out;
    y = a5;
    color = 0xF800F8;
    if ((short)a1) {
        val = 0x5E;
        if (guess_g_MenuFrameCounter & 1) { color = 0xF89C00; }
    } else if ((short)a2) {
        val = (short)a3 * 0x5E / (short)a2;
    } else {
        val = 0x5E;
        color = 0xF89C00;
    }
    p.w->unk0.v1.unk0 = 0x03000000;
    p.w->unk0.v1.unk4 = color | 0x60000000;
    p.w->unk0.v1.unk8 = a4 | (((short)y + 0xA) << 16);
    p.w->unk0.v1.unkC = val | 0x20000;
    pb = &guess_g_DoubleBufferIndex;
    addPrim(&aFrontOrderingTables[*pb].unk4.v0.org[2], p.tile);
    p.tile++;
    p.w->unk0.v1.unk4 = 0x60080808;
    p.w->unk0.v1.unk0 = 0x03000000;
    p.w->unk0.v1.unk8 = a4 | (((short)y + 0xA) << 16);
    p.w->unk0.v1.unkC = 0x2005E;
    addPrim(&aFrontOrderingTables[*pb].unk4.v0.org[2], p.tile);
    p.tile++;
    p.w->unk0.v1.unk4 = 0x60FFFFFF;
    p.w->unk0.v1.unk0 = 0x03000000;
    p.w->unk0.v1.unk8 = (((short)y + 9) << 16) | (u16)(a4 - 1);
    p.w->unk0.v1.unkC = 0x20060;
    addPrim(&aFrontOrderingTables[*pb].unk4.v0.org[2], p.tile);
    p.tile++;
    p.w->unk0.v1.unk0 = 0x03000000;
    p.w->unk0.v1.unk4 = 0x60E0C0A0;
    p.w->unk0.v1.unk8 = (((short)y + 0xB) << 16) | (u16)(a4 - 1);
    p.w->unk0.v1.unkC = 0x20060;
    addPrim(&aFrontOrderingTables[*pb].unk4.v0.org[2], p.tile);
    return p.tile + 1;
}
