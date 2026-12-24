/* func_8016829C — shared body (overlay slot 0x80128158, h_exact 9dda58b2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
void func_8016829C(Unkstruct_8011D030 *a0) {
    s32 *s0 = (s32 *)a0;
    if ((*(s32 *)(a0->unk34.val + 0x44) & 0x2) == 0) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        s16 v0 = a0->unk24.w.unk2A.u - 1;
        a0->unk24.w.unk2A.s = v0;
        if (v0 == 0) {
            func_80166994(a0, 0, a0->unk2C.i.lo.s, 0);
            a0->unk2.s = a0->unk2.u + 1;
        }
    }
    (void)s0;
}
