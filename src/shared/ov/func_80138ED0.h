/* func_80138ED0 — shared body (overlay slot 0x80128158, h_exact 241c3964). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80138ED0(struct S8013A0A4 *param_1, u32 param_2, u8 *param_3) {
    RECT rect;
    u8 *font = param_3;
    u16 color = param_1->unk23 & 0xF;
    u16 pixels;
    u16 x;
    u16 *cell;
    u16 *image;
    u16 *out;
    u8 *glyph;
    s32 pos;
    s32 row;
    s32 bit;

    if (func_8013914C(param_1, (DVECTOR *)&rect) != 0) {
        return 1;
    }
    x = rect.x - param_1->unk38.u;
    glyph = font + (u16)param_2 * 12;
    cell = &D_80127C0C[x];
    if (x % 3 != 0) {
        for (row = 0, pos = 0; row < 12; row++) {
            for (bit = 6; bit < 8; bit++) {
                pixels = (pixels << 4) | (((*glyph >> bit) & 1) ? color : 0);
            }
            cell[pos++] |= pixels << 8;
            for (bit = 2; bit < 6; bit++) {
                pixels = (pixels << 4) | (((*glyph >> bit) & 1) ? color : 0);
            }
            cell[pos] = pixels;
            pos += 53;
            glyph++;
        }
    } else {
        for (row = 0, pos = 0; row < 12; row++) {
            for (bit = 4; bit < 8; bit++) {
                pixels = (pixels << 4) | (((*glyph >> bit) & 1) ? color : 0);
            }
            cell[pos++] = pixels;
            for (bit = 2; bit < 4; bit++) {
                pixels = (pixels << 4) | (((*glyph >> bit) & 1) ? color : 0);
            }
            cell[pos] = pixels & 0xFF;
            pos += 53;
            glyph++;
        }
    }
    image = (u16 *)(guess_g_GlyphUploadsLeft + 1) + (36 - guess_g_GlyphUploadsLeft[0]) * 24;
    for (row = 0, pos = 0, out = image; row < 12; row++) {
        *out++ = cell[pos++];
        *out++ = cell[pos];
        pos += 53;
    }
    rect.w = 2;
    rect.h = 12;
    func_800599B8(&rect, image);
    return 0;
}
