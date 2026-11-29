/* func_801433F0 — shared body (overlay slot 0x80128158, h_exact 3964cb5f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
void func_801433F0(S800D22E4 *a0) {
    if (*(u16 *)((u8 *)a0 + 2) == 0) {
        KR_AS(void, func_80143458)();
    } else {
        guess_AddVelocityToPos((S800D22E4 *)a0);
        if (guess_StepPairSequence(*(void **)((u8 *)a0 + 0x20), (u8 *)a0 + 0x24) != 0) {
            func_801292C8((u8 *)a0);
        }
    }
}
