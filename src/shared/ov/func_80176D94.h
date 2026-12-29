/* func_80176D94 — shared body (overlay slot 0x80128158, h_exact 9a53081e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
u32 *func_80176D94(Sp_80175DA8 *param_1, u32 param_2, s16 param_3) {
    Sp_80175DA8 *label;
    Sp_80175DA8 *shown;
    Sp_80175DA8 *max;
    Sp_80175DA8 *bar;
    s32 width;

    label = func_80177784(param_1, (param_3 << 16) | (u16)param_2, 0x6B565040);
    label = func_80177784(label, (param_3 << 16) | ((param_2 + 8) & 0xFFFF), 0x6B565808);
    label = func_80177784(label, (param_3 << 16) | ((param_2 + 16) & 0xFFFF), 0x6B564060);
    shown = func_80177784(label, (param_3 << 16) | ((param_2 + 48) & 0xFFFF), 0x6B563858);
    max = func_801777BC(shown, guess_IntToBcd(guess_g_HudShownHp, 4), (s16)(param_2 + 24), param_3, 3, 0xAD, 0xFF);
    bar = func_801777BC(max, guess_IntToBcd(D_8011F82A, 4), (s16)(param_2 + 56), param_3, 3, 0xAD, 0xFF);

    width = (((Unkstruct_8011F82C *)&guess_g_HudShownHp)->h * 20710) >> 16;
    bar[0].tag = (((s32)bar - 0x14) & 0xFFFFFF) | 0x3000000;
    bar[0].code.w = 0x6000DCFF;
    bar[0].xy.w = ((param_3 + 10) << 16) | ((param_2 + 1) & 0xFFFF);
    bar[0].uv.w = width | 0x20000;
    width = (((Unkstruct_8011F82A *)&D_8011F82A)->h * 20710) >> 16;
    bar[1].tag = ((s32)bar & 0xFFFFFF) | 0x3000000;
    bar[1].code.w = 0x600000FF;
    bar[1].xy.w = ((param_3 + 10) << 16) | ((param_2 + 1) & 0xFFFF);
    bar[1].uv.w = width | 0x20000;
    bar[2].tag = (((s32)bar + 0x14) & 0xFFFFFF) | 0x3000000;
    bar[2].code.w = 0x60000000;
    bar[2].xy.w = ((param_3 + 9) << 16) | (param_2 & 0xFFFF);
    bar[2].uv.w = (width + 2) | 0x40000;
    return (u32 *)(bar + 3);
}
