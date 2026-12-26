/* func_801661CC — shared body (overlay slot 0x80128158, h_exact 204babba). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801661CC(Unkstruct_8011D030 *param_1)
{
    if (guess_StepPairSequence(param_1->unk20.h, &param_1->unk24.seq) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    } else {
        guess_AddVelocityToPos_4(param_1);
        param_1->unk10.val = (param_1->unk10.val >> 1) + (param_1->unk10.val >> 2);
        param_1->unk18.val = (param_1->unk18.val >> 1) + (param_1->unk18.val >> 2);
    }
}
