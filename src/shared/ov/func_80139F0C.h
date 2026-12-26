/* func_80139F0C — shared body (overlay slot 0x80128158, h_exact 6a29ec24). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80139F0C(s32 a0) {
    struct S8013A0A4 *s0 = a0;
    s32 a2;
    if ((s32)D_80127524 != (s32)s0 && (s0->field_8 & 0x2000) == 0) {
        s0->field_4 = 4;
        return;
    }
    if (s0->field_8 & 0x4000) {
        a2 = 0x70;
    } else {
        a2 = 0x60;
    }
    if (func_80138DB8(s0, 0, a2) != 0) {
        s32 v1;
        s0->field_4 = 2;
        v1 = s0->field_8;
        if ((v1 & 0x20000) == 0) {
            s0->field_8 = v1 & ~0x20;
        }
        guess_RequestSound(0x88D, 0);
    }
    func_80139B18(s0);
}
