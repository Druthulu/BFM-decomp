/* func_8016E358 — shared body (overlay slot 0x80128158, h_exact c9083af6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVelocityToPos_4(void *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016E358(Unkstruct_8011D030 *a0) {
    s32 v0;
    v0 = a0->unk1C.s - 1;
    a0->unk1C.s = v0;
    if (v0 != 0) {
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk14.i.hi.s = a0->unk14.i.hi.u - 3;
        a0->unk30.val.s = a0->unk30.val.s - 0xE;
        func_8016E460(a0, (void*)((s32)a0 + 0x38));
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}
