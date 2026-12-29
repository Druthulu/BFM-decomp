/* func_8012F1A4 — shared body (overlay slot 0x80128158, h_exact b845fef5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012F1A4(MATRIX *a0, s32 a1, s32 *a2) {
    ApplyMatrixLV(a0, a1, a2);
    a2[0] += a0->t[0] << 16;
    a2[1] += a0->t[1] << 16;
    a2[2] += a0->t[2] << 16;
}
