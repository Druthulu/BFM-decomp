/* func_801691B8 — shared body (overlay slot 0x80128158, h_exact 298645a7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_801691B8(Unkstruct_8011D030 *a0) {
    if (a0->unk1C.s < 10) {
        func_80169228((s32)a0);
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk14.val += 0x10000;
        a0->unk1C.s += 1;
    } else {
        guess_FreeSmallObject(a0);
    }
}
