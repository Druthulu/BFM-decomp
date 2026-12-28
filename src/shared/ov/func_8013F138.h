/* func_8013F138: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013F138(void) {
    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    u16 *timer = &guess_g_MenuTransitionTimer;

    *timer += 0x10;
    if (*timer >= 0x40) {
        if (guess_g_OpenMenuId.unk0 == 0) {
            guess_OpenTextWindowCenteredAt((s32)guess_GetStoryGoalText(), (s32)engData_8017FF84);
        }
        guess_g_MenuStep++;
    }
}
