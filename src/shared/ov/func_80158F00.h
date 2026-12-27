/* func_80158F00: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80158F00(Unkstruct_80126B58 *param_1) {
    int *self = (int *)param_1;
    Unkstruct_8001C9D0 *act = (Unkstruct_8001C9D0 *)self[0x20 / 4];
    int gate = engData_801A45BC;

    act->head.unk10.w.unk12.u = (u16)((act->head.unk10.w.unk12.u + 0x16) & 0xfff);

    if (gate == 0) {
        s32 r = rand();
        param_1->unk198 = guess_OpenTextWindow(engData_80180F78[r % 0xb]);
        guess_NextStep(param_1);
    }
}
