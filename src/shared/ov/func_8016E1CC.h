/* func_8016E1CC — shared body (overlay slot 0x80128158, h_exact cef71d90). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_8016E1CC(s32 a0) {
    s32 s1;
    s32 v;
    s1 = *(s32 *)(a0 + 0x20);
    func_8016E3CC(a0);
    v = *(s32 *)(a0 + 0x1C) - 1;
    *(s32 *)(a0 + 0x1C) = v;
    if (v != 0) {
        guess_SpawnSmallObject(0x48, (void *)a0, 0, 0, 0, 0x8000, 0);
        *(s16 *)(s1 + 0x18) = *(u16 *)(s1 + 0x18) + 0x100;
        *(s16 *)(s1 + 0x1A) = *(u16 *)(s1 + 0x1A) + 0x140;
        return;
    }
    *(s32 *)(a0 + 0x1C) = 0x20;
    *(s16 *)(a0 + 0x2) = *(u16 *)(a0 + 0x2) + 1;
}
