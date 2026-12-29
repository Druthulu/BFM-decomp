/* func_80176D00 — shared body (overlay slot 0x80128158, h_exact 259aeb44). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_80078EA6;
extern u16 guess_g_HudHpPanelX; // Names ledger: config/names.tsv guess_g_HudHpPanelX
extern u16 guess_g_HudHpPanelY; // Names ledger: config/names.tsv guess_g_HudHpPanelY
void func_80176D00(s32 a0) {
    Unkstruct_8011F7A8 *arr = &guess_g_HudState;
    Unkstruct_8011F7A8 *base;
    Sp_80175DA8 *tmp;
    s32 a1v, a2v;
    if (D_8011F7B1 != 0) {
        return;
    }
    base = (Unkstruct_8011F7A8 *)((s32)arr + (s16)a0 * 4);
    tmp = *(&base->unk20[0]) + 1;
    *(&base->unk38[0]) = tmp;
    a1v = (s16)(guess_g_HudHpPanelX - 0x17);
    a2v = (s16)(guess_g_HudHpPanelY + 0x65);
    D_8011F81E = D_80078EA6;
    *(&base->unk40[0]) = func_80178004(tmp, a1v, a2v) - 1;
}
