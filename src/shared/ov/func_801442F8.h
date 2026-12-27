/* func_801442F8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801442F8(Unkstruct_801202A0 *param_1)
{

    int iVar1;

    engData_801805A4[param_1->unk2]();
    iVar1 = param_1->unk1C + 1;
    param_1->unk1C = iVar1;
    if (0x1d < iVar1) {
        guess_FreeActor(param_1);
    }
}
