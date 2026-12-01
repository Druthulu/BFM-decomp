/* func_80138B88 — shared body (overlay slot 0x80128158, h_exact 93b82718). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80138B88(struct S8013A0A4 *a0) {
    s32 a1;
    if (a0->field_8 & 0x2000) {
        a0->field_4 = 0xD;
    } else {
        a0->field_4 = 0xC;
        a0->field_8 &= ~0x1000;
        a1 = *(s32*)((u8 *)a0 + 0x40);
        if (a1 != 0) {
            if (a0->unk18.u != 0) {
                *(s16*)a1 = 3;
            }
        }
    }
}
