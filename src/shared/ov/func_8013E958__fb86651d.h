/* func_8013E958 — shared body (overlay slot 0x80128158, h_exact fb86651d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013E958()
{ extern s16 aD80115124_s __asm__("D_80115124");
    extern void func_8014AA28(void);
    extern s32 func_800D0488(s32);
    extern void func_80141C0C(s32);


    s16 *p = &(aD80115124_s);
    s16 i;
    s32 v;
    s16 m;

    D_800B9A15 = 0;
    guess_CloseTextWindow0();
    if (D_80078EC0 != *p) {
        func_8014AA28();
        if ((D_80078EC0 & 0x7F) != 0) {
            m = D_80078EC0 & 0x7F;
            *p = m;
            if (m == 0 || func_800D0488(m) == 0)
                goto loop;
        }
    }
    *p = 0;
loop:
    for (i = 0; i < 5; i++) {
        s32 *q = &((s32 *)&guess_g_OpenMenuId)[i];
        v = ((s32 *)&D_80180618)[i] >> 6;
        q[0x16] = v;
        *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
    }
    func_80141C0C(7);
    (*(u16*)&guess_g_MenuStep) = 4;
}
