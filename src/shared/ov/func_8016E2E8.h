/* func_8016E2E8 — shared body (overlay slot 0x80128158, h_exact 0f87b8a6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016E2E8(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *s1 = (Unkstruct_800B5BD8 *)(((s32 *)a0->unk20.s));
    func_8016E3CC((s32)a0);
    if (--a0->unk1C.s != 0) {
        s1->head.unk18.w.unk18.u -= 0x100;
        s1->head.unk18.w.unk1A.u -= 0x120;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}
