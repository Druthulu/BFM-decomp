/* func_8016E9EC — shared body (overlay slot 0x80128158, h_exact 286b6760). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016E9EC(struct Entry_8016E95C *p)
{

    extern u8 *D_80182614[];
    extern u8 D_8018262C[];
    extern u16 D_80182630[];
    s16 i;
    u8 *buf;
    u8 off;
    s32 h;

    i = p->f0 - 1;
    off = D_8018262C[i];
    buf = D_80182614[i];
    guess_BcdToDigitCodes((guess_IntToBcd_2(p->unk3, 0x1C)), 1, buf + off, 0);
    guess_SjisToGlyphCodes(buf, (u8 *)p + 8);
    p->unk3 = (i + 0);
    p->unk4.s = -0xD7;
    h = D_80182630[i];
    p->unk2 = 0;
    p->unk6 = h;
    p->f1 = p->f1 + 1;
    ((void (*)(void *, s32))func_8016EC0C)(p, 0x80);
}
