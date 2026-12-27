/* func_8013FAF8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013FAF8(s16 first, s16 end) {
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
    extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
    extern u32 *func_800D29F8(s32, s32, void *, s32, s32);
    s16 glyphs[36];
    s32 color;
    u32 *packet;
    s16 i;
    s16 line;
    s16 dim;
    char *title;
    Prim4 *pos;
    s32 text;
    s32 blink;
    s16 *width;

    func_80140E6C();
    func_80140F00();
    packet = (u32 *)func_80140958((Sp_80175DA8 *)guess_g_MenuPacketPtr, first, end);
    if (guess_g_MenuPanel < 6) {
        packet = (u32 *)func_80141100((s32)packet);
    }
    for (i = first; i < end; i++) {
        if (i == guess_g_MenuPanel || i == 2 || i == 4) {
            dim = 0;
        } else {
            dim = 0xFF;
        }
        pos = &engData_8017FA08[i];
        if (i != 5) {
            if (i == 2) {
                title = engData_8017FBAC[guess_g_MenuCategory];
            } else {
                title = engData_8017FB8C[i];
            }
        } else {
            title = (char *)func_8013FFD8(2, guess_GetMenuPanelCursorIndex(2), &color);
        }
        guess_SjisToGlyphCodes(title, glyphs);
        packet = func_800D2650(packet, glyphs, pos->dist + D_8011516A[i].vx, pos->kind, 1, dim != 0 ? 0x585858 : 0x808080);
        pos = engData_8017FB6C[i];
        line = 0;
        if (pos != NULL) {
            if (i == 2 && guess_g_MenuCategory != 0) {
                pos = engData_8017FA78;
            }
            for (; (text = func_8013FFD8(i, line++, &color)) != 0; pos++) {
                if (text < 0) {
                    guess_SjisToGlyphCodes((u8 *)text, glyphs);
                    blink = 1;
                    if (i == 0 && (D_80078EC0 & 0x7F) == line) {
                        blink = 0xB6;
                    }
                    if (dim != 0) {
                        color -= 0x282828;
                    }
                    packet = func_800D2650(packet, glyphs, pos->dist + D_8011516A[i].vx, pos->kind, blink, color);
                }
            }
        }
        func_8005A600((s32)packet, 0, 0, 0x15, 0);
        *packet = 0x2000000;
        *packet = (guess_g_FrontOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v1.unk0[2] & 0xFFFFFF) | 0x2000000;
        guess_g_FrontOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v1.unk0[2] =
            (guess_g_FrontOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v1.unk0[2] & 0xFF000000) | ((u32)packet & 0xFFFFFF);
        packet = func_800D29F8(dim, func_800D27DC(dim != 0, packet + 10, &engData_8017F608[i], 8, D_8011516A[i].vx),
                               &engData_8017F908[i], 2, D_8011516A[i].vx);
    }
    width = &engData_8017FF80;
    if (*width == 14) {
        packet = (u32 *)func_80137D08((s32)packet, (s32)&guess_g_FrontOrderingTables[(u16)guess_g_DoubleBufferIndex], 2);
    }
    if (*width != 0 && engData_8017FF82 != 0) {
        packet = (u32 *)func_8013AB54((s32)packet, (s32)(guess_g_FrontOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v1.unk0 + 2), (RECT *)(width - 2), 0x8000);
    }
    guess_g_MenuPacketPtr = (s32)packet;
}
