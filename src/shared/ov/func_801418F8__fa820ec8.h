/* func_801418F8 — shared body (overlay slot 0x80128158, h_exact fa820ec8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801418F8(void)
{

    extern s16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 aMenuPanelSizes_h __asm__("guess_g_MenuPanelSizes"); /* T22.c33: the halfword view */
    extern s16 D_8011515A;
    extern u8 D_8011515C;
    extern s16 aD8011515C_s __asm__("D_8011515C");
    extern s16 D_8011515E;
    extern s16 D_80115162;
    extern s16 D_80115166;
    extern void *engData_801A4524;
    u16 t;

    func_800D24A0(1);
    guess_g_MenuPanel = 2;
    t = guess_g_MenuPanel;
    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (t >= 4) {
        guess_g_MenuPanel = t - 3;
    }
    aMenuPanelSizes_h = 0x106;
    if ((guess_TestGameFlag(0x1C) & 0xFF) == 0) {
        engData_801A4520 = &engData_8017FC20;
        engData_801A4524 = &engData_8017FCAC;
    } else {
        engData_801A4520 = &engData_8017FC38;
        engData_801A4524 = &engData_8017FCB4;
    }
    D_8011515A = 0x104;
    aD8011515C_s = 0x104;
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
    guess_g_MenuStep = guess_g_MenuStep + 1;
}
