/* func_801684B4 — shared body (overlay slot 0x80128158, h_exact fbef0f0b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
void func_801684B4(Unkstruct_8011D030 *a0) {
    if ((*(s32 *)(a0->unk34.val + 0x44) & 0x2) == 0) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        s16 v0 = a0->unk24.w.unk2A.u - 1;
        a0->unk24.w.unk2A.s = v0;
        if (v0 == 0) {
            func_80166994(a0, 0, 2, 0);
            a0->unk2.s = a0->unk2.u + 1;
        }
    }
}
