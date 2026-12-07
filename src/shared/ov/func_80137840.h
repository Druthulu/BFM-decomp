/* func_80137840 — shared body (overlay slot 0x80128158, h_exact 387fc747). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80139634(struct S8013A0A4 *a0);
extern void func_80139DC8(void);
void func_80137840(s32 a0) {
    struct S8013A0A4 *s0 = a0;
    s0->unkC = 1;
    *(u8 *)((u8 *)s0 + 0x23) = 1;
    s0->unk1A = 1;
    s0->unk2A.s = 0x1000;
    s0->unk28.s = 0x1000;
    s0->unk2C = 0x24;
    s0->field_2E = 3;
    s0->field_4 = 0;
    *(s16 *)((u8 *)s0 + 0x6) = 0;
    s0->unk1C = 0;
    *(s16 *)((u8 *)s0 + 0x10) = 0;
    s0->unk14.s = 0;
    s0->unk12.s = 0;
    s0->field_16 = 0;
    s0->unk30 = 0;
    s0->unk32 = 0;
    s0->unk34.s = 0;
    s0->unk36 = 0;
    s0->unk22 = 0;
    s0->unk20 = 0;
    *(s32 *)((u8 *)s0 + 0x40) = 0;
    *(s8 *)((u8 *)s0 + 0x1F) = -1;
    *(s16 *)((u8 *)s0 + 0x44) = 0;
    s0->unk46 = 0;
    s0->unk48 = 0;
    s0->unk4A.s = 0;
    func_80139634((void *)s0);
    *(u8 *)((u8 *)s0 + 0xD) = 0;
    func_80139DC8();
}
