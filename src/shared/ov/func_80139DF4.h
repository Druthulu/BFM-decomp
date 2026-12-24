/* func_80139DF4 — shared body (overlay slot 0x80128158, h_exact 8974153e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80139A8C(struct S8013A0A4 *a0);
void func_80139DF4(struct S8013A0A4 *a0) {
    s32 c;
    s32 v;
    c = a0->unkC;
    if (c != 0) {
        c = c - 1;
        a0->unkC = (s8)c;
        if ((c & 0xFF) != 0) {
            goto calls;
        }
    }
    a0->field_4 = 2;
    return;
calls:
    func_80139A8C(a0);
    if (a0->field_8 & 0x20) {
        a0->field_4 = 2;
        v = a0->field_8;
        a0->unkC = 0;
        if ((v & 0x20000) == 0) {
            a0->field_8 = v & -0x21;
        }
    }
}
