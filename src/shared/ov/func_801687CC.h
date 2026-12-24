/* func_801687CC — shared body (overlay slot 0x80128158, h_exact 28712a68). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_801687CC(Unkstruct_8011D030 *param_1)
{
    if (param_1->unk1C.s < 3) {
        func_80168828(param_1);
        param_1->unk1C.s = param_1->unk1C.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
