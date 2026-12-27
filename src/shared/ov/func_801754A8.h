/* func_801754A8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801754A8(void) {

    u8 *p = &guess_g_HudState.unk0;
    s32 r = guess_GetStoryProgress();
    s32 flag = 0;

    if (((guess_g_ActiveMenu == 0) && ((D_80126B9C & 0x80) == 0)) ||
        (0x4AF < (u32)(r - 10))) {
        flag = 1;
    }
    p[9] = flag;
    engData_801823F4[p[0]]((void *)p);
}
