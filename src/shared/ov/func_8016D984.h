/* func_8016D984 — shared body (overlay slot 0x80128158, h_exact 3ef37ce7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void guess_AddVelocityToPos_4(void *a0);
void func_8016D984(Unkstruct_8011D030 *a0) {
    if ((--a0->unk1C.s) == 0) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk10.val -= a0->unk10.val >> 4;
        a0->unk14.val -= a0->unk14.val >> 4;
        a0->unk18.val -= a0->unk18.val >> 4;
    }
}
