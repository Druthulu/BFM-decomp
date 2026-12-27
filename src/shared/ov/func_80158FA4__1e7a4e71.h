/* func_80158FA4 — shared body (overlay slot 0x80128158, h_exact 1e7a4e71). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80158FA4(Unkstruct_80126B58 *param_1)
{
    RenderHead *v0;
    s16 sVar1;

    v0 = param_1->unk20.h;
    v0->unk10.w.unk12.u = (v0->unk10.w.unk12.u + 0x16) & 0xfff;
    if (((s32 (*)(void))guess_GetPadPressed)() & 0xf0) {
        engData_801A45C0 = 1;
    }
    if (guess_GetTextWindowResult(param_1->unk198) != 0) {
        guess_CloseTextWindow(param_1->unk198);
        param_1->unk198 = 0;
        sVar1 = ((s32 (*)(void *))func_80159464)(param_1);
        if (sVar1 != 0) {
            func_801594E8(param_1, sVar1);
            ((void (*)(void *, s32))guess_SetStep)(param_1, 0xc);
        } else {
            param_1->unk198 = ((s32 (*)(u8 *))guess_OpenTextWindow)(guess_g_StartPromptText);
            ((void (*)(void *))guess_NextStep)(param_1);
        }
    }
}
