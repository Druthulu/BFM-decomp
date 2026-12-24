/* func_80139E84 — shared body (overlay slot 0x80128158, h_exact 7dcbec3c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80139A8C(struct S8013A0A4 *a0);
extern void func_80139B18(struct S8013A0A4 *a0);
void func_80139E84(s32 a0) {
    struct S8013A0A4 *s0 = a0;
    if (s0->unkE == 0) {
        s0->field_4 = 2;
    } else {
        func_80139A8C(s0);
        if ((s0->field_8 & 0x80020) != 0) {
            s0->field_4 = 2;
            s0->unkE = 0;
            if ((s0->field_8 & 0x20000) == 0) {
                s0->field_8 = s0->field_8 & -0x21;
            }
        }
    }
    func_80139B18(s0);
}
