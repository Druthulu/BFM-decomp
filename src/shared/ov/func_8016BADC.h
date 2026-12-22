/* func_8016BADC — shared body (overlay slot 0x80128158, h_exact b24d5275). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_8016BADC(void *a0, s32 a1, s32 a2) {
    guess_SpawnSmallObject(0x22, a0, 0, (s16)a1, 0, 0, a2);
    guess_SpawnSmallObject(0x22, a0, 0, (s16)a1, 0, 1, a2);
    guess_SpawnSmallObject(0x22, a0, 0, (s16)a1, 0, 2, a2);
    guess_SpawnSmallObject(0x24, a0, 0, (s16)a1, 0, 0, 0);
}
