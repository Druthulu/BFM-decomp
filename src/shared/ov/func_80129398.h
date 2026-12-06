/* func_80129398 — shared body (overlay slot 0x80128158, h_exact 25784e1d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern BgLayer_800B9AAC aBgLayers[2] __asm__("guess_g_BackgroundLayerPriority"); /* T22.c34 R11: was s16 D_800B9AAE..D_800B9ABA[] (+2..+0xE) */
void func_80129398(void)
{
    s32 i;
    for (i = 0; i < 2; i++) {
        aBgLayers[i].prio = 0x7FFF;
        aBgLayers[i].unk2 = 0;
        aBgLayers[i].unk4 = 0xFFFF;
        aBgLayers[i].unk6 = 0;
        aBgLayers[i].unk8 = 0x140;
        aBgLayers[i].unkA = 0xEE;
        aBgLayers[i].unkC = 0;
        aBgLayers[i].unkE = 0;
    }
}
