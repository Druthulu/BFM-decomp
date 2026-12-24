/* func_8016E728 — shared body (overlay slot 0x80128158, h_exact 89a42c5c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8016E778(Unkstruct_8011D030 *param_1);
void func_8016E728(Unkstruct_8011D030 *a0) {
    s32 v0;
    s32 v1;
    v0 = (u16)a0->unk10.i.hi.u + 0x400;
    v1 = (u16)a0->unk14.i.hi.u - 8;
    a0->unk10.i.hi.u = v0;
    a0->unk14.i.hi.u = v1;
    if ((s16)v1 <= 0) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        KR_AS(void, func_8016E778)();
    }
}
