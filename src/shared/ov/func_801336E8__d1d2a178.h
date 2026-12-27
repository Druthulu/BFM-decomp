/* func_801336E8 — shared body (overlay slot 0x80128158, h_exact d1d2a178). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801336E8(void *a0, int a1, int a2) {
    if (a0 != 0) {
        engData_801A4448 = a0;
        ((void (*)(void))guess_RelocateHeaderOffsets)();
    }
    engData_801A444C[0] = a1;
    engData_801A4450 = a2;
}
