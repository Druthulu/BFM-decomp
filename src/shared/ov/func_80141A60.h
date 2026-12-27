/* func_80141A60: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of func_800D0EC4 or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x80141B70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x11C, ov_MAIN_012 objdump */
s32 func_80141A60(void) {
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern s16 D_8011514C;
    extern u16 D_8011515C;
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    s32 text;
    s32 unused[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
    func_8013F350();
    if (guess_g_MenuPanel >= 4) {
        func_8013FAF8(guess_g_MenuPanel, guess_g_MenuPanel + 1);
    }
    func_8013FAF8(2, 3);
    text = func_8014032C(2, (u8)D_8011514C + D_8011514D * (u8)D_8011515C);
    if (text != 0 && text != guess_g_MenuHelpText) {
        guess_g_MenuHelpText = text;
        guess_CloseTextWindow0();
        guess_OpenTextWindowCenteredAt(text, (s32)engData_8017FF84);
    }
    func_80137B80();
    if (func_800D0EC4() != 0) {
        guess_g_MenuFrameCounter = 0xFFF8;
        guess_g_MenuStep++;
    }
    (void)unused;
}
