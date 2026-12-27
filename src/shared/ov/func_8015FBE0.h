/* func_8015FBE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern u16 D_801270C0;
void func_8015FBE0(Unkstruct_80126B58 *param_1)
{
    if (param_1->unk184.s < 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 0);
        func_80159B70(param_1);
    } else {
        D_80078EC1 = 0;
        guess_SetAnim(param_1, 0x20);
        guess_SetTexAnim(param_1, 0x18);
        guess_SpawnSmallObject(0x16, param_1, 0, 0, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x44F);
        func_801553A8(param_1);
        func_801553C0(param_1);
        D_801270C0 = 2;
        D_800B9A17 = 0;
        guess_NextStep(param_1);
    }
}
