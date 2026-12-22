/* func_8016E26C — shared body (overlay slot 0x80128158, h_exact 46617185). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_8016E26C(Unkstruct_8011D030 *a0) {
    func_8016E3CC((s32)a0);
    if (--a0->unk1C.s != 0) {
        guess_SpawnSmallObject(0x48, a0, 0, 0, 0, 0x8000, 0);
    } else {
        a0->unk1C.s = 0x10;
        a0->unk2.u += 1;
    }
}
