/* func_80138DE0 — shared body (overlay slot 0x80128158, h_exact b21f8e9c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80138ED0(struct S8013A0A4 *param_1, u32 param_2, u8 *param_3);
s32 func_80138DE0(struct S8013A0A4 *arg0, u8 arg1, s32 arg2) {
    extern s32 guess_g_GlyphUploadsLeft[]; // Names ledger: config/names.tsv guess_g_GlyphUploadsLeft
    extern u8 D_800D3AB4[];
    u16 *p;
    if (guess_g_GlyphUploadsLeft[0] == 0) {
        return 0;
    }
    p = (u16 *)((u8 *)arg0 + 0x44);
    if ((*(u32 *)((u8 *)arg0 + 8) & 0x400) == 0) {
        p = (u16 *)((u8 *)arg0 + 0x10);
        if (arg0->field_4 == 8) {
            p = (u16 *)((u8 *)arg0 + 0x44);
        }
    }
    if (arg1 >= 0xE0) {
        arg2 = func_80138ED0(arg0, 0x1F, D_800D3AB4);
        if (arg2 != 0) {
            return 0;
        }
        *p = *p + 2;
    } else if (arg1 >= 0x20) {
        arg2 = func_80138ED0(arg0, (u16)(arg1 - 0x20), D_800D3AB4);
        if (arg2 != 0) {
            return 0;
        }
        *p = *p + 1;
    }
    if (arg2 != 0) {
        return 0;
    }
    guess_g_GlyphUploadsLeft[0] = guess_g_GlyphUploadsLeft[0] - 1;
    return guess_g_GlyphUploadsLeft[0];
}
