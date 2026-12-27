/* func_80158FA4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80158FA4(Unkstruct_80126B58 *param_1)
{
    RenderHead *v0;
    s16 sVar1;

    v0 = param_1->unk20.h;
    v0->unk10.w.unk12.u = (v0->unk10.w.unk12.u + 0x16) & 0xfff;
    if (guess_GetPadPressed(param_1) & 0xf0) {
        engData_801A45C0 = 1;
    }
    if (guess_GetTextWindowResult(param_1->unk198) != 0) {
        guess_CloseTextWindow(param_1->unk198);
        param_1->unk198 = 0;
        sVar1 = ((s32 (*)(Unkstruct_80126B58 *))func_80159464)(param_1);
        if (sVar1 != 0) {
            func_801594E8(param_1, sVar1);
            guess_SetStep(param_1, 0xc);
        } else {
            param_1->unk198 = guess_OpenTextWindow(guess_g_StartPromptText);
            guess_NextStep(param_1);
        }
    }
}
