/* func_8013FAF8 — shared body (overlay slot 0x80128158, h_exact 42ccc35f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013FAF8(s16 arg0, s16 arg1) {

    extern Hw4    D_8011516A[];
    extern GsOT  guess_g_FrontOrderingTables[]; // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    extern Blk60  D_8017F4C4[];
    extern Blk20  D_8017F7C4[];
    extern Prim4  D_8017F8C4[];
    extern Prim4  D_8017F934[];
    extern Prim4 *D_8017FA28[];
    extern s32    D_8017FA48[];
    extern u8 D_8017FA68;
    u8 sp18[72];
    s32 sp60[2];
    s32 *ot;
    s16 i;
    s16 j;
    s16 flag;
    s32 addr;
    Prim4 *p;
    s32 r;
    s32 t;
    s16 *pp;
    s32 flag2;
    s32 flag3;

    func_80140E6C();
    func_80140F00();
    ot = func_80140958((s32 *)guess_g_MenuPacketPtr, arg0, arg1);
    if (guess_g_MenuPanel < 6) {
        ot = (s32 *)func_80141100((int)ot);
    }
    for (i = arg0; i < arg1; i++) {
        if (i == guess_g_MenuPanel || i == 2 || i == 4) {
            flag = 0;
        } else {
            flag = 0xFF;
        }
        p = &D_8017F8C4[i];
        if (i != 5) {
            if (i == 2) {
                addr = ((s32 *)&D_8017FA68)[*(s16 *)&guess_g_MenuCategory];
            } else {
                addr = D_8017FA48[i];
            }
        } else {
            addr = func_8013FFD8(2, guess_GetMenuPanelCursorIndex(2), sp60);
        }
        guess_SjisToGlyphCodes(addr, sp18);
        ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, 1,
                           flag != 0 ? 0x585858 : 0x808080);
        p = D_8017FA28[i];
        j = 0;
        if (p != 0) {
            if (i == 2 && *(s16 *)&guess_g_MenuCategory != 0) {
                p = D_8017F934;
            }
            flag2 = flag;
            for (;;) {
                r = func_8013FFD8(i, j++, sp60);
                if (r == 0) {
                    break;
                }
                if (r < 0) {
                    guess_SjisToGlyphCodes(r, sp18);
                    t = 1;
                    if (i == 0 && (D_80078EC0 & 0x7F) == j) {
                        t = 0xB6;
                    }
                    if (flag2 != 0) {
                        sp60[0] += -0x282828;
                    }
                    ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, t, sp60[0]);
                }
                p++;
            }
        }
        func_8005A600((s32)ot, 0, 0, 0x15, 0);
        flag3 = flag;
        *ot = 0x2000000;
        *ot = (guess_g_FrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v1.unk0[2] & 0xFFFFFF) | 0x2000000;
        guess_g_FrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v1.unk0[2] =
            (guess_g_FrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v1.unk0[2] & 0xFF000000) | ((u32)ot & 0xFFFFFF);
        ot = func_800D29F8(flag3,
                           func_800D27DC(flag3 != 0, ot + 10, &D_8017F4C4[i], 8, D_8011516A[i].vx),
                           &D_8017F7C4[i], 2, D_8011516A[i].vx);
    }
    pp = &D_8017FE3C;
    if (*pp == 0xE) {
        ot = func_80137D08(ot, &guess_g_FrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex], 2);
    }
    if (*pp != 0 && D_8017FE3E != 0) {
        ot = func_8013AB54(ot, guess_g_FrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v1.unk0 + 2, (s32)(pp - 2), 0x8000);
    }
    guess_g_MenuPacketPtr = (s32)ot;
}
