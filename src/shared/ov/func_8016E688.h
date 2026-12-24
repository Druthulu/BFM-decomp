/* func_8016E688 — shared body (overlay slot 0x80128158, h_exact d643470d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E778(Unkstruct_8011D030 *param_1);
void func_8016E688(Unkstruct_8011D030 *a0) {
    u16 *p = (u16 *)a0;
    s16 v;
    p[0x10/2] += 0x200;
    v = p[0x12/2] + p[0x10/2];
    p[0x12/2] = v;
    if (v >= 0x3000) {
        a0->unk1C.s = 4;
        a0->unk2.s += 1;
    }
    KR_AS(void, func_8016E778)();
}
