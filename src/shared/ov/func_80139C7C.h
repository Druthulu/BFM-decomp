/* func_80139C7C — shared body (overlay slot 0x80128158, h_exact 5a48e553). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80139C7C(struct S8013A0A4 *a0) {
    s32 a1;
    if (a0->unk20 != 0) {
        if (a0->unk22 & 0x8) {
            a1 = (a0->unk34.s + 0x28) >> 1;
        } else {
            a1 = ((a0->unk34.s + 0x28) >> 1) - 0x28;
        }
    } else {
        a1 = (s32)(a0->unk34.u << 16) >> 17;
    }
    a0->unk30 = a0->unk24.u - a1;
    a0->unk32 = a0->unk26.u - ((s32)(*(u16 *)((u8 *)a0 + 0x36) << 16) >> 17);
}
