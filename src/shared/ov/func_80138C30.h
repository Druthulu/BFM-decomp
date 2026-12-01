/* func_80138C30 — shared body (overlay slot 0x80128158, h_exact 9bda7673). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80138C30(struct S8013A0A4 *a0) {
    if (a0->field_4 == 4) {
        a0->field_4 = 2;
    } else {
        *(u32 *)((s32)a0 + 8) |= 0x800;
    }
}
