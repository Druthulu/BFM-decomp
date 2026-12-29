/* func_80178608 — shared body (overlay slot 0x80128158, h_exact 1015df76). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_801270C0;
extern s16 D_801270C4[];
void func_80178608(void) {
    u16 *p = &D_801270C0;
    guess_ZeroMemory(guess_g_ObjectTable, 0x6480);
    *p = 1;
    D_801270C4[0] = 1;
    D_801274D8 = 0x240000;
    D_801270C2 = 0;
    D_801270C6 = 0;
    D_801270C7 = 0;
    D_801274DC = 0x271000;
    D_801274E0 = 0x400000;
    guess_ZeroMemory((u8 *)p + 8, 0x400);
    func_8013E4B4();
}
