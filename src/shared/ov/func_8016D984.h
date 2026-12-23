/* func_8016D984 — shared body (overlay slot 0x80128158, h_exact 3ef37ce7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void guess_AddVelocityToPos_4(void *a0);
void func_8016D984(S800D22E4 *a0) {
    if ((--*(s32 *)((char *)a0 + 0x1C)) == 0) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        guess_AddVelocityToPos_4((s32)a0);
        a0->f10 -= a0->f10 >> 4;
        a0->f14 -= a0->f14 >> 4;
        a0->f18 -= a0->f18 >> 4;
    }
}
