/* func_8013A1E8 — shared body (overlay slot 0x80128158, h_exact 3c78e328). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013A1E8(s32 a0) {
    struct S8013A0A4 *v = D_80127524;
    if ((s32)v == a0) {
        if (func_80138DB8(v, 0, 0x70) != 0 || (v->field_8 & 0x800)) {
            func_80138B88(v);
        }
    }
}
