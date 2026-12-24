/* func_80139220 — shared body (overlay slot 0x80128158, h_exact 2a5159e3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80139DC8(void);
extern void func_801392C8(struct S8013A0A4 *a0);
s32 func_80139220(struct S8013A0A4 *a0) {
    s32 v1;
    a0->unk14.s = 0;
    a0->unk12.s = (a0->unk12.u + 1) % (a0->field_2E.s + 1);
    func_80139DC8();
    v1 = a0->unk12.u - a0->field_16;
    if (v1 != -1) {
        if (v1 < a0->field_2E.s) {
            return 0;
        }
    }
    func_801392C8((void *)a0);
    return 1;
}
