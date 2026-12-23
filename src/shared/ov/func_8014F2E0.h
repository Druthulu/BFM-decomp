/* func_8014F2E0 — shared body (overlay slot 0x80128158, h_exact 9991296c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s32 func_80135A4C(s32 a0, s32 a1, s32 *a2, Vec3s *a3);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2)
{
    s32 ret = 0;
    u8 *s;
    for (s = guess_g_ObjectTable; s < guess_g_ObjectTable + 0x6480; s += 0x10C) {
        if (*(u16 *)s != 0 &&
            *(s32 *)(s + 0x58) != 0 &&
            (s16 *)s != *(s16 **)((u8 *)arg0 + 0x178) &&
            (s16 *)s != *(s16 **)((u8 *)arg0 + 0x174) &&
            (*(s32 *)(s + 0x5C) & 0x1800) != 0) {
            guess_g_BoxHitFlags = 0;
            if (((s32 (*)(s32, s32, s32, s32))func_80135A4C)(((Unkstruct_8014F2E0 *)(s + 0x20))->f0,
                              ((Unkstruct_8014F2E0 *)(s + 0x58))->f0,
                              (s32)arg1, (s32)arg2) != 0) {
                ret = 1;
            }
        }
    }
    return ret;
}
