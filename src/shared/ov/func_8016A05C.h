/* func_8016A05C — shared body (overlay slot 0x80128158, h_exact a1c05555). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_80078EC0;
void func_8016A05C(Unkstruct_8011D030 *a0) {
    s32 v0;
    if (D_80078EC0 & 0x7F) {
        v0 = a0->unk2.u + 1;
    } else {
        v0 = 2;
    }
    a0->unk2.s = v0;
}
