/* func_80161D88: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80161D88(s32 arg0) {

    extern s32 D_800AE6A8;
    if ((guess_g_CurrentEvent & 0x80FFFFFF) == 0 && (D_800AE6A8 & 0x80FFFFFF) == 0 &&
        (guess_TestGameFlag(0x141) & 0xFF) != 0) {
        guess_SetGameFlag(0x141, 0);
        guess_SetGameFlag(0x95, 1);
        func_800D1734(&engData_80181744);
    }
}
