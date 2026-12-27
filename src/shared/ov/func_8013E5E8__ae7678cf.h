/* func_8013E5E8 — shared body (overlay slot 0x80128158, h_exact ae7678cf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013E5E8(void)
{
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    void (**new_var)(void);
    void (*fp)(void);
    func_80029444();
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    new_var = &engData_8017FFBC[guess_g_MenuStep];
    fp = *new_var;
    fp();
    func_800190AC();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}
