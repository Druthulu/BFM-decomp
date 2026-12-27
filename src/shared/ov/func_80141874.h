/* func_80141874: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80141874(void) {
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    void (**slot)(void);

    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    slot = &engData_80180008[guess_g_MenuStep];
    (*slot)();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}
