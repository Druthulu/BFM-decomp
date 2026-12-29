/* func_80176144 — shared body (overlay slot 0x80128158, h_exact 036f6784). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80176144(s32 a0)
{
    extern s16 guess_g_HudGoldPanelX; extern u16 aHudGoldPanelX_u __asm__("guess_g_HudGoldPanelX"); // Names ledger: config/names.tsv guess_g_HudGoldPanelX
    extern s16 guess_g_HudGoldPanelY; extern u16 aHudGoldPanelY_u __asm__("guess_g_HudGoldPanelY"); // Names ledger: config/names.tsv guess_g_HudGoldPanelY
    Unkstruct_8011F7A8 *slot;
    Sp_80175DA8 *p;
    s16 param_1 = (s16)a0;
    p = (Sp_80175DA8 *)(guess_g_PacketBufferBase[param_1].vx + guess_g_PacketBufferUsed[param_1].vx * 4);
    slot = (Unkstruct_8011F7A8 *)(param_1 * 4 + (s32)&guess_g_HudState);
    do { slot->unk38[0] = p; } while (0);
    p = func_80178004(p, (s16)(aHudGoldPanelX_u - 0x17), aHudGoldPanelY_u + 0x65);
    slot->unk40[0] = p - 1;
    p++;
    guess_g_PacketBufferUsed[param_1].vx += ((s32)p - (s32)slot->unk38[0]) >> 2;
}
