/* func_8015FBE0 — shared body (overlay slot 0x80128158, h_exact 7e0b6b06). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FBE0(Unkstruct_80126B58 *param_1)
{

    extern u8 D_800B9A17;
    if (param_1->unk184.s < 0) {
        ((void (**)(s32 *))D_80181160)[param_1->unk0](param_1);
        ((void (*)(void *, s16))guess_SetState)(param_1, 0);
        ((void (*)(void *))func_80159B70)(param_1);
    } else {
        D_80078EC1 = 0;
        ((void (*)(void *, s32))guess_SetAnim)(param_1, 0x20);
        ((void (*)(void *, s32))guess_SetTexAnim)(param_1, 0x18);
        ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x16, param_1, 0, 0, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x44F);
        ((void (*)(void *))func_801553A8)(param_1);
        ((void (*)(void *))func_801553C0)(param_1);
        D_801270C0 = 2;
        D_800B9A17 = 0;
        ((void (*)(void *))guess_NextStep)(param_1);
    }
}
