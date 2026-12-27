/* func_8013EE10: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_MAIN_012:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x8013EF6C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x164, ov_MAIN_012 objdump */
s32 func_8013EE10(void) {
    extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    s16 i;
    s16 *rows;
    u16 *timer;
    u16 *menuStep;
    s32 unused[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
    func_8013FAF8(0, 5);
    for (i = 0; i < 5; i++) {
        s32 step = guess_g_MenuPanelSlide[i].f0 * 3 >> 2;

        guess_g_MenuPanelSlideStep[i].f0 = step;
        guess_g_MenuPanelSlide[i].f0 -= step;
    }
    rows = &engData_8017FF82;
    if (*rows < 3) {
        (*rows)++;
    }
    engData_8017FF80 += 2;
    timer = &guess_g_MenuTransitionTimer;
    if ((*timer)++ >= 5) {
        guess_OpenTextWindowCenteredAt((s32)guess_GetStoryGoalText(), (s32)engData_8017FF84);
        for (i = 0; i < 5; i++) {
            s32 *menu = (s32 *)((char *)timer - 8);

            menu[i + 0x1E] = 0;
            guess_g_MenuPanelSlide[i].f0 = 0;
        }
        menuStep = &guess_g_MenuStep;
        (*menuStep)++;
    }
    (void)unused;
}
