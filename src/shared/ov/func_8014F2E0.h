/* func_8014F2E0 — shared body (overlay slot 0x80128158, h_exact 9991296c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014F2E0(Unkstruct_80126B58 *arg0, SVECTOR *arg1, SVECTOR *arg2)
{
    s32 ret = 0;
    Unkstruct_801202A0 *s;
    for (s = guess_g_ObjectTable; (s32)s < guess_g_ObjectTable + 0x60; s += 1) {
        if (s->unk0 != 0 &&
            s->unk58 != 0 &&
            (s16 *)s != (s16 *)arg0->unk178 &&
            (s16 *)s != (s16 *)arg0->unk174 &&
            (s->unk5C.w.w5C & 0x1800) != 0) {
            guess_g_BoxHitFlags = 0;
            if (func_80135A4C(s->unk20.m,
                              s->unk58,
                              arg1, arg2) != 0) {
                ret = 1;
            }
        }
    }
    return ret;
}
