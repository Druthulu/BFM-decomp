/* func_801691B8 — shared body (overlay slot 0x80128158, h_exact 298645a7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_801691B8(S800D22E4 *a0) {
    if (*(s32 *)((s32)a0 + 0x1C) < 10) {
        func_80169228((s32)a0);
        guess_AddVelocityToPos_4((s32)a0);
        a0->f14 += 0x10000;
        *(s32 *)((s32)a0 + 0x1C) += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}
