/* func_8013EB7C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013EB7C(void) {
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    s32 unused[2];
    s16 moved;
    s32 text;

    if ((s16)func_80141C50() == 0) {
        guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
        moved = func_8013F350();
        if (guess_g_MenuPanel >= 4) {
            func_8013FAF8(guess_g_MenuPanel, guess_g_MenuPanel + 1);
        }
        func_8013FAF8(0, 5);
        if (guess_g_MenuPanel == 5) {
            text = func_8014032C(2, guess_GetMenuPanelCursorIndex(2));
        } else {
            text = func_8014032C(guess_g_MenuPanel, guess_GetMenuPanelCursorIndex(guess_g_MenuPanel));
        }
        if (text != 0) {
            s32 *shown = &guess_g_MenuHelpText;
            if (text != *shown) {
                *shown = text;
                guess_CloseTextWindow0();
                guess_OpenTextWindowCenteredAt(text, (s32)engData_8017FF84);
            }
        }
        func_80137B80();
        if ((guess_g_MenuPadPressed & 0x10) != 0 && guess_g_MenuPanel < 5 && moved == 0) {
            guess_g_MenuCategory = 0;
            guess_RequestSound(0x466, 0);
            if (guess_g_MenuPanel != 4) {
                guess_OpenTextWindowCenteredAt((s32)guess_GetStoryGoalText(), (s32)engData_8017FF84);
            }
            guess_g_MenuStep--;
        } else if ((guess_g_MenuPadPressed & 0x800) != 0 || guess_g_MenuExitRequest != 0) {
            func_8013E958();
        }
    }
    (void)unused;
}
