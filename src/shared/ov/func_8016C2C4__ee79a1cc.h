/* func_8016C2C4 — shared body (overlay slot 0x80128158, h_exact ee79a1cc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016C2C4(s32 param)
{
    Unkstruct_8011D030 *s1;
    Unkstruct_800B5BD8 *s0;
    u16 buf[3];
    s16 v;
    s32 r;
    s32 arg;

    s1 = param;
    s0 = s1->unk20.s;
    arg = s1->unk34.val;
    buf[0] = s1->unk10.i.hi.u;
    buf[1] = s1->unk14.i.hi.u;
    buf[2] = s1->unk18.i.hi.u;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(arg, buf, buf);
    ((void (*)(void *, s32))func_80015954)(buf, (u8 *)s1 + 4);
    v = s1->unk10.i.lo.s + 0x10;
    s1->unk10.i.lo.s = v;
    v = s0->head.unk18.w.unk1A.s + v;
    s0->head.unk18.w.unk1A.s = v;
    s0->head.unk18.w.unk18.s = v;
    r = ((s32 (*)(void *, void *, void *, void *))guess_FadeOutColorPair)(s1, engData_801A4B24, engData_801A4B2C, engData_801A4ADC);
    if (r == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(s1);
    }
}
