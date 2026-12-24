/* func_801683D8 — shared body (overlay slot 0x80128158, h_exact 597ff7e7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_801683D8(Unkstruct_8011D030 *a0) {
    func_80166994(a0, 2, a0->unk2C.i.lo.s, 0);
    if ((short)func_80166690(a0->unk2C.i.lo.s, a0->unk24.w.unk28.s) == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}
