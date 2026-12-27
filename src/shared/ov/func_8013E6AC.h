/* func_8013E6AC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013E6AC(void) {
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 D_80115124;
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    s16 i;

    func_8013E83C();
    guess_g_MenuPanel = 0;
    D_80115124 = D_80078EC0;
    for (i = 0; i < 8; i++) {
        *(s16 *)(guess_g_MenuPanelCursors + (i << 1)) = 0;
        guess_g_MenuPanelScrollTops[i] = 0;
    }
    if (!((u32)guess_GetStoryProgress() < 5 || currentLocationId == 0x302A || currentLocationId == 0x3073)) {
        u16 *menuStep;

        for (i = 0; i < 5; i++) {
            s32 *slide = &((s32 *)&guess_g_OpenMenuId)[i];
            s32 step = engData_8017FFA8[i] * 3 >> 2;

            slide[0x16] = step;
            guess_g_MenuPanelSlideStep[i].f0 = step;
        }
        engData_8017FF80 = 2;
        engData_8017FF82 = 1;
        menuStep = &guess_g_MenuStep;
        (*menuStep)++;
    } else {
        func_8013E83C();
        guess_g_MenuPanel = 7;
        engData_8017FF82 = 0;
        engData_8017FF80 = 0;
        guess_g_MenuStep = 6;
    }
}
