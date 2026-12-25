/* func_8014F2E0 — shared body (overlay slot 0x80128158, h_exact 9991296c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2)
{
    s32 ret = 0;
    Unkstruct_801202A0 *s;
    for (s = guess_g_ObjectTable; (s32)s < guess_g_ObjectTable + 0x60; s += 1) {
        if (s->unk0 != 0 &&
            s->unk58.s != 0 &&
            (s16 *)s != ((s16 *)arg0->unk178) &&
            (s16 *)s != ((s16 *)arg0->unk174) &&
            (s->unk5C.w.w5C & 0x1800) != 0) {
            guess_g_BoxHitFlags = 0;
            if (((s32 (*)(s32, s32, s32, s32))func_80135A4C)(((Unkstruct_8014F2E0 *)((u8 *)s + 0x20))->f0,
                              ((Unkstruct_8014F2E0 *)((u8 *)s + 0x58))->f0,
                              (s32)arg1, (s32)arg2) != 0) {
                ret = 1;
            }
        }
    }
    return ret;
}
