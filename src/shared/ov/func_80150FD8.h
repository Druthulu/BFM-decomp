/* func_80150FD8 — shared body (overlay slot 0x80128158, h_exact b6fa8969). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
void func_80150FD8(s32 a0) {
    if (guess_g_FrameCounter & 7) {
        guess_SpawnSmallObjectAtOrigin(0x34, a0, 0, 0);
    }
}
