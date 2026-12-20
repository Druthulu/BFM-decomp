/* func_801392FC — shared body (overlay slot 0x80128158, h_exact f712e690). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 GetTPage(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80052460(s32 a0, s32 a1, s32 a2);
void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2)
{
    Unkstruct_801397B0 buf; s32 tail[6];
    s32 i;
    s32 acc;
    s32 rem;
    u16 cnt;
    s32 a1c;
    buf.unk0 = 0;
    buf.unkC = GetTPage(0, 1,
        *(s16 *)((u8 *)arg0 + 0x38) & 0xFFC0,
        *(s16 *)((u8 *)arg0 + 0x3A) & 0xFF00);
    buf.unk10 = CAST_ALIAS(u16, (u8 *)arg0, 0x3C);
    buf.unk12 = CAST_ALIAS(u16, (u8 *)arg0, 0x3E);
    buf.unk16 = 0x80;
    buf.unk15 = 0x80;
    buf.unk14 = 0x80;
    i = 0;
    cnt = *(volatile u16 *)((u8 *)arg0 + 0x2E);
    if (arg0->field_2E > 0) {
        s32 c12 = 0xC;
        s32 c12ma = 0xC - arg1;
        acc = 0;
        do {
            rem = (arg0->field_16 + i) % ((s16)cnt + 1);
            buf.unk4 = arg0->unk30;
            if (i != 0) {
                buf.unk6 = (arg0->unk32 + acc - arg1) + i * 2;
            } else {
                buf.unk6 = arg0->unk32;
            }
            if (i == 0) {
                buf.unkA = c12ma;
            } else {
                buf.unkA = c12;
            }
            buf.unkE = 0;
            if (i != 0) {
                s32 t = rem * 12 + *(u8 *)((u8 *)arg0 + 0x3A);
                buf.unkF = t;
            } else {
                s32 t = rem * 12 + *(u8 *)((u8 *)arg0 + 0x3A) + arg1;
                buf.unkF = t;
            }
            buf.unk8 = arg0->unk34.u;
            func_80052460((s32)&buf, (s32)arg2, CAST_ALIAS(u16, (u8 *)arg0, 0x1A));
            acc += 0xC;
            i++;
            cnt = *(volatile u16 *)((u8 *)arg0 + 0x2E);
        } while (i < arg0->field_2E);
    }
    if (arg1 != 0) {
        s16 w;
        rem = (arg0->field_16 + i) % (arg0->field_2E + 1);
        buf.unk4 = arg0->unk30;
        buf.unk6 = (CAST_ALIAS(u16, (u8 *)arg0, 0x32) + i * 12) - arg1 + i * 2;
        buf.unkA = arg1 - 2;
        buf.unkE = 0;
        {
            s32 t = rem * 12 + *(u8 *)((u8 *)arg0 + 0x3A);
            buf.unkF = t;
        }
        w = arg0->unk34.s;
        if (w >= 0xFD) {
            buf.unk8 = 0x100;
            func_80052460((s32)&buf, (s32)arg2, CAST_ALIAS(u16, (u8 *)arg0, 0x1A));
            {
                s32 t2;
                buf.unk4 = CAST_ALIAS(u16, (u8 *)arg0, 0x30) + (u16)buf.unk8;
                buf.unk8 = 0x20;
                buf.unkE = rem << 5;
                t2 = (CAST_ALIAS(s16, (u8 *)arg0, 0x2E) + 1) * 12 + *(u8 *)((u8 *)arg0 + 0x3A);
                buf.unkF = t2;
            }
            a1c = (s32)arg2;
            func_80052460((s32)&buf, a1c, arg0->unk1A);
        } else {
            buf.unk8 = w;
            func_80052460((s32)&buf, (s32)arg2, CAST_ALIAS(u16, (u8 *)arg0, 0x1A));
        }
    }
}
