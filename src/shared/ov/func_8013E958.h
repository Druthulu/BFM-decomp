/* func_8013E958: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013E958(void) {
    extern s16 D_80115124;
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern s32 func_800D0488(s32);
    s16 *track = &D_80115124;
    s16 i;
    s16 next;

    D_800B9A15 = 0;
    guess_CloseTextWindow0();
    if (D_80078EC0 != *track) {
        func_8014AA28();
        if ((D_80078EC0 & 0x7F) != 0) {
            next = D_80078EC0 & 0x7F;
            *track = next;
            if (next != 0 && func_800D0488(next) != 0) {
                *track = 0;
            }
        } else {
            *track = 0;
        }
    } else {
        *track = 0;
    }
    for (i = 0; i < 5; i++) {
        s32 *slide = &((s32 *)&guess_g_OpenMenuId)[i];
        s32 step = engData_8017FFA8[i] >> 6;

        slide[0x16] = step;
        guess_g_MenuPanelSlideStep[i].f0 = step;
    }
    func_80141C0C(7);
    guess_g_MenuStep = 4;
}
