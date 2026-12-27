/* func_801418F8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801418F8(void) {
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_TestGameFlag(s32);
    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 D_8011515A;
    extern u16 D_8011515C;
    extern u16 D_8011515E;
    extern u16 D_80115162;
    extern u16 D_80115166;
    u16 *cur;
    u16 panel;

    func_800D24A0(1);
    cur = &guess_g_MenuPanel;
    *cur = 2;
    panel = guess_g_MenuPanel;
    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (panel >= 4) {
        guess_g_MenuPanel = panel - 3;
    }
    *(u16 *)guess_g_MenuPanelSizes = 0x106;
    if ((guess_TestGameFlag(0x1C) & 0xFF) == 0) {
        engData_801A4520 = engData_8017FC20;
        engData_801A4524 = engData_8017FCAC;
    } else {
        engData_801A4520 = engData_8017FC38;
        engData_801A4524 = engData_8017FCB4;
    }
    D_8011515A = 0x104;
    D_8011515C = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory = 0;
    guess_g_MenuSwapSlot = 0;
    if (guess_g_OpenMenuId == 3) {
        guess_RequestSound(0x46E, 0);
    } else {
        func_80141C0C(0);
    }
    guess_g_MenuCategory = 1;
    engData_8017FF80 = 0xE;
    engData_8017FF82 = 3;
    guess_g_MenuStep++;
}
