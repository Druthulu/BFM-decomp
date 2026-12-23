/* func_8016E2E8 — shared body (overlay slot 0x80128158, h_exact 0f87b8a6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016E2E8(Unkstruct_8011D030 *a0) {
    s32 *s1 = ((s32 *)a0->unk20.s);
    func_8016E3CC((s32)a0);
    if (--a0->unk1C.s != 0) {
        *(u16 *)((s32)s1 + 0x18) -= 0x100;
        *(u16 *)((s32)s1 + 0x1A) -= 0x120;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}
