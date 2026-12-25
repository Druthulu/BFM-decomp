/* func_80132EC4 — shared body (overlay slot 0x80128158, h_exact 5d8b76eb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80132EC4(M8_801312D0 *a0, s16 a1) {
    while (LOW(a0->unk0.v1.unk0) != 0) {
        a0->unk0.v1.unk4 = a1;
        a0 = (void *)((s32)a0 + 8);
    }
}
