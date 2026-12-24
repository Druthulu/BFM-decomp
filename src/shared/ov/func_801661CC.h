/* func_801661CC — shared body (overlay slot 0x80128158, h_exact 204babba). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801661CC(Unkstruct_8011D030 *param_1)
{
    extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern void guess_AddVelocityToPos_4(void *a0);
    if (((s32 (*)(s32, s32))guess_StepPairSequence)(*(s32 *)((u8 *)param_1 + 0x20), (u8 *)param_1 + 0x24) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    } else {
        guess_AddVelocityToPos_4(param_1);
        param_1->unk10.val = (param_1->unk10.val >> 1) + (param_1->unk10.val >> 2);
        param_1->unk18.val = (param_1->unk18.val >> 1) + (param_1->unk18.val >> 2);
    }
}
