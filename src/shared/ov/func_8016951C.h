/* func_8016951C — shared body (overlay slot 0x80128158, h_exact 70b8e5ac). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016951C(Unkstruct_8011D030 *param_1)
{
    int iVar1;
    iVar1 = param_1->unk1C.s;
    param_1->unk1C.s = iVar1 + 1;
    if (iVar1 < 10) {
        ((void (*)(void))func_80169584)();
        guess_AddVelocityToPos_4(param_1);
        param_1->unk14.val = param_1->unk14.val + 0x8000;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
    return;
}
