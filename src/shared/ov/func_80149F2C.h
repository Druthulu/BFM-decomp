/* func_80149F2C — shared body (overlay slot 0x80128158, h_exact 6d45bcfe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1)
{
    void *s1 = a0;
    s32 *s0;
    if (a1->unk0 == 0x83 || a1->unk0 == 0x61) {
        s0 = (s32 *)((s32 (*)())func_80144A04)(a1);
        if (s0 != 0) {
            func_801599A4(s1);
            func_80159B3C(s1);
            ((void (*)(s32, s32))func_8016EDEC)((s32)s0, 0x1000000);
            return 1;
        }
    }
    return 0;
}
