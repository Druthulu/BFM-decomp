/* func_80175308 — shared body (overlay slot 0x80128158, h_exact c722f77f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8  D_8011F7A9;
extern u8  D_8011F7AE;
extern u16 guess_g_HudHpPanelX; // Names ledger: config/names.tsv guess_g_HudHpPanelX
extern u16 guess_g_HudHpPanelY; // Names ledger: config/names.tsv guess_g_HudHpPanelY
extern s16 D_8011F7B8;
extern s16 D_8011F7BA;
extern s16 guess_g_HudGoldPanelX; // Names ledger: config/names.tsv guess_g_HudGoldPanelX
extern s16 guess_g_HudGoldPanelY; // Names ledger: config/names.tsv guess_g_HudGoldPanelY
extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void guess_ZeroMemory(void *, s32);
extern void func_801757A0(s32);
extern void func_800596F4(s32);
void func_80175308(void) { extern s16 aHudHpPanelX_s __asm__("guess_g_HudHpPanelX"); extern s16 aHudHpPanelY_s __asm__("guess_g_HudHpPanelY");
    Unkstruct_8011F7A8 *p = (Unkstruct_8011F7A8 *)((u8 *)&guess_g_HudState);
    p->unk0 = 1;
    D_8011F7A9 = 2;
    D_8011F7AE = 0x37;
    D_8011F7B8 = -0x37;
    aHudHpPanelX_s = -0x37;
    guess_g_HudGoldPanelY = 0x37;
    D_8011F7BA = 0x37;
    aHudHpPanelY_s = 0x37;
    guess_g_HudGoldPanelX = 0x37;
    p->unk48 = (*(Unkstruct_80078E78 *)guess_g_PlayerRecord);
    guess_ZeroMemory((u8 *)p + 0xE0, 0x98);
    {
        s16 *q = &guess_g_DoubleBufferIndex;
        func_801757A0(*q);
        func_800596F4(0);
        func_801757A0((s16)(*(u16 *)q ^ 1));
    }
}
