/* func_80176FF4 — shared body (overlay slot 0x80128158, h_exact e3fda24e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u32 guess_IntToBcd(s32 a0, s32 a1);
extern void func_801778A8(Sp_80175DA8 *param_1, unsigned int param_2, short param_3, short param_4);
extern u16 guess_g_HudShownHp; // Names ledger: config/names.tsv guess_g_HudShownHp
extern u16 D_8011F82A;
void func_80176FF4(Sp_80175DA8 *a0) {
    s32 v0;
    a0 += 4;
    func_801778A8(a0, (s16)guess_IntToBcd(guess_g_HudShownHp, 4), 3, 0xFF);
    a0 += 3;
    func_801778A8(a0, (s16)guess_IntToBcd(D_8011F82A, 4), 3, 0xFF);
    a0 += 3;
    CAST_ALIAS(s16, (u8 *)a0, 0xC) = (u32)(guess_g_HudShownHp * 10355) >> 15;
    a0 += 1;
    v0 = ((s32)(D_8011F82A * 10355) << 1) >> 16;
    a0->uv.tile.w = v0;
    *(s16 *)((u8 *)a0 + 0x20) = v0 + 2;
}
