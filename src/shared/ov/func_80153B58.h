/* func_80153B58 — shared body (overlay slot 0x80128158, h_exact 596dbad8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 func_8016DA04(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80153B58(Unkstruct_80126B58 *a0) {
    if ((guess_g_FrameCounter & 0x3) == 0) {
        func_8016DA04((s32)a0);
    }
    if ((guess_g_FrameCounter & 0x1) == 0) {
        guess_SpawnSmallObject(3, a0,
                      a0->unk4.i.hi.s,
                      a0->unk8.i.hi.s,
                      a0->unkC.i.hi.s,
                      0x8880000, 0x18009000);
    }
}
