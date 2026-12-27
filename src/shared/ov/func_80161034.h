/* func_80161034: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80161034(Unkstruct_80126B58 *a0)
{
    func_80149020(a0);
    engData_801812A4[a0->unk0](a0);
    guess_SetState(a0, 0);
    func_80159B70(a0);
}
