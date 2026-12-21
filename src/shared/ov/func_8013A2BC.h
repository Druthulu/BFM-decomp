/* func_8013A2BC — shared body (overlay slot 0x80128158, h_exact 0640f150). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern struct S8013A0A4 *D_80127524;
extern struct S8013A0A4 *D_80127528;
extern void func_80138C30(struct S8013A0A4 *a0);
void func_8013A2BC(struct S8013A0A4 *a0) {
    struct S8013A0A4 *s0 = a0;
    Cursor_8013A9B4 *v1;
    struct S8013A0A4 **p;
    struct S8013A0A4 *v0;
    v1 = s0->unk40;
    if (v1 == 0 || s0->unk18.u == 0 || v1->unk0 == 4) {
        p = &D_80127524;
        if (*p == s0) {
            v0 = D_80127528;
            D_80127528 = 0;
            *p = v0;
            if (v0 != 0) {
                D_80127524->unk1A = 1;
                v0 = 0;
                func_80138C30(*p);
            }
        }
        if ((s0->field_8 & 0x8000) == 0) {
            s0->field_4 = 0xD;
        } else {
            s0->field_4 = 0xE;
        }
    }
}
