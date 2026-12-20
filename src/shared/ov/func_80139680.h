/* func_80139680 — shared body (overlay slot 0x80128158, h_exact 9c5025b7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 GetTPage(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80052460(s32 a0, s32 a1, s32 a2);
void func_80139680(struct S8013A0A4 *arg0, u8 * arg1)
{
    Unkstruct_801397B0 buf; s32 tail[1];
    s32 var_s1;
    var_s1 = (s32)arg0->unk12.u - (s32)arg0->field_16;
    if (var_s1 < 0) {
        var_s1 += 4;
    }
    buf.unk0 = 0;
    buf.unkC = GetTPage(0, 1, 0x1C0, 0x100);
    buf.unk10 = CAST_ALIAS(u16, (u8 *)arg0, 0x3C);
    buf.unk12 = CAST_ALIAS(u16, (u8 *)arg0, 0x3E);
    buf.unk16 = 0x80;
    buf.unk15 = 0x80;
    buf.unk14 = 0x80;
    {
        u16 idx = CAST_ALIAS(u16, (u8 *)arg0, 0x14);
        s32 base = *(s16 *)((u8 *)arg0 + 0x30);
        s16 val;
        if (idx < 0x24) {
            val = idx * 6 + base;
        } else {
            val = base + 0xD2;
        }
        buf.unk4 = val;
    }
    buf.unk6 = arg0->unk32 + var_s1 * 0xC;
    if (var_s1 != 0) {
        buf.unk6 = buf.unk6 + var_s1 * 2;
    }
    buf.unk8 = 0xC;
    buf.unkA = 0xC;
    buf.unkE = 0xF0;
    buf.unkF = 0;
    func_80052460((s32)&buf, arg1, (s32)CAST_ALIAS(u16, (u8 *)arg0, 0x1A));
}
