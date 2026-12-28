/* func_80177EA4 — shared body (overlay slot 0x80128158, h_exact cae296e7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
uint *func_80177EA4(uint *packet, int value, uint x, s16 y)
{
    Sp_80175DA8 *p = (Sp_80175DA8 *)packet;
    s16 i;
    s32 hide = 0x1000000;
    s16 glyph;
    u8 digit;

    for (i = 0; i < 7; i++) {
        p->tag = (((s32)p - 0x14) & 0xFFFFFF) | 0x3000000;
        p->code.w = 0x74808080;
        if (i != 0) {
            if (i == 6) {
                glyph = 1;
                hide = 0;
            } else {
                digit = (value >> 16) & 0xF;
                glyph = digit + 1;
                value <<= 4;
            }
            if (glyph != 1) {
                hide = 0;
            }
            p->xy.w = (y << 16) | (x & 0xFFFF) | hide;
        } else {
            glyph = 0;
            p->xy.w = (y << 16) | (x & 0xFFFF);
        }
        p->uv.w = 0x6B564000 | (glyph * 8);
        p++;
        x += 8;
    }
    return (uint *)p;
}
