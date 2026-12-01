/* func_80161094 — shared body (overlay slot 0x80128158, h_exact ca08e547). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern void func_80129248(s16 a0);
extern u16 D_801270C0;
extern u8 D_800B9A17;
void func_80161094(s32 a0) {
    if (guess_GetTextWindowResult(*(s32 *)(a0 + 0x198)) != 0) {
        guess_CloseTextWindow(*(s32 *)(a0 + 0x198));
        *(s32 *)(a0 + 0x198) = 0;
    }
    D_801270C0 = 1;
    func_80129248(1);
    D_800B9A17 = 1;
}
