/* func_8013373C — shared body (overlay slot 0x80128158, h_exact b30912db). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013373C(s16 arg0) {
    s32 temp = engData_801A444C[arg0];
    if (temp != 0) {
        engData_801A4448 = temp;
        guess_RelocateHeaderOffsets(temp);
    }
}
