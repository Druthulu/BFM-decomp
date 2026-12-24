/* func_8016E6E4 — shared body (overlay slot 0x80128158, h_exact de77bc24). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E778(Unkstruct_8011D030 *param_1);
void func_8016E6E4(Unkstruct_8011D030 *a0) {
    s32 v0 = a0->unk1C.s - 1;
    a0->unk1C.s = v0;
    if (v0 == -1) {
        a0->unk2.u = a0->unk2.u + 1;
    }
    KR_AS(void, func_8016E778)();
}
