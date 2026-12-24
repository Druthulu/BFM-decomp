/* func_8017CCC4 — shared body (overlay slot 0x80128158, h_exact bd4481ec). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017CCC4(Unkstruct_8011D030 *a0) {
    s32 *a1 = *(s32 **)((s32)a0 + 0x20);
    if (a0->unk1C.s & 1) {
        *(s32 *)(a1 + 1) |= 0x80000000;
    } else {
        *(s32 *)(a1 + 1) &= 0x7FFFFFFF;
    }
    a0->unk24.w.unk24.s = 3;
    a0->unk1C.s += 1;
}
