/* func_8013EF88: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013EF88(void) {
    extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern s16 D_80115124;
    extern s32 func_800D0488(s32);
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    u16 *timer = &guess_g_MenuTransitionTimer;
    s16 *track;
    s16 *rowsum;
    s16 i;

    if (*timer != 0) {
        if (--*timer != 0) {
            guess_g_MenuPacketPtr = *(s32 *)((char *)&guess_g_MenuTransitionTimer + 0xB0 + (u16)guess_g_DoubleBufferIndex * 4);
            func_8013FAF8(0, 5);
            for (i = 0; i < 5; i++) {
                s32 step = guess_g_MenuPanelSlideStep[i].f0 * 3;

                guess_g_MenuPanelSlideStep[i].f0 = step;
                guess_g_MenuPanelSlide[i].f0 += step;
            }
            if (guess_g_MenuTransitionTimer < 3) {
                s16 *rows = &engData_8017FF82;

                (*rows)--;
            }
            rowsum = &engData_8017FF80;
            *rowsum -= 2;
            if (*rowsum < 0) {
                *rowsum = 0;
            }
        }
    }
    track = &D_80115124;
    if (*track != 0) {
        if (func_800D0488(*track) == 0) {
            return;
        }
        *track = 0;
    }
    if (guess_g_MenuTransitionTimer == 0) {
        if (D_80115114 == ((u16)guess_g_DoubleBufferIndex ^ 1)) {
            func_800D2624();
        } else {
            guess_g_MenuStep++;
        }
    }
}
