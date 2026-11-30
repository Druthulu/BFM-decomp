/* func_80150EC4 — shared body (overlay slot 0x80128158, h_exact f04f51c2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_800AE6C0;
extern s16 D_800AE6C8;
extern s16 D_800AE6CA;
extern u8 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 D_800AE6CC;
extern s32 D_800AE6C4;
extern s16 D_800AE6CE;
extern u8 D_800AE6BE;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern u8 D_801201F8[];
void func_80150EC4(Unkstruct_80126B58 *a0, s32 a1) {
    D_800AE6C0 = 1;
    D_800AE6C8 = CAST_ALIAS(u16, (u8 *)a0, 0x6);
    D_800AE6CA = CAST_ALIAS(u16, (u8 *)a0, 0xA);
    D_800AE6CC = CAST_ALIAS(u16, (u8 *)a0, 0xE);
    D_800AE6CE = *(u16 *)(CAST_ALIAS(s32, (u8 *)a0, 0x20) + 0x12);
    guess_g_CurrentEvent = *(s32 *)(((a1 << 2) + D_800AE6C4) + 4);
    D_800AE6BE = a1 + 1;
    *(copy00 *)D_801201F8 = *(copy00 *)guess_g_MainCamera;
}
