/* func_8015D5E8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D5E8(Unkstruct_80126B58 *param_1)
{
    Unkstruct_801202A0 *iVar1;

    if (func_80161B18(param_1) != 0)
        return;
    if (func_80161B84(param_1) != 0)
        return;
    if ((param_1->unkB8.u & 0x4000) != 0)
        guess_SetTexAnim(param_1, 0x17);
    if (func_80161208(param_1) != 0)
        return;
    if (param_1->unkB8.u == 0x8000) {
        param_1->unk234.val = param_1->unk234.val - 3;
        guess_SetAnim(param_1, 0x1a);
        guess_NextStep(param_1);
    } else {
        iVar1 = param_1->unk178;
        if (iVar1 != 0) {
            iVar1->unk4.i.hi.s = engData_801814E8[param_1->unk234.val++] + iVar1->unk78->unkC.u;
            iVar1->unk8.i.hi.s = engData_801814E8[param_1->unk234.val++] + iVar1->unk78->unkE.u;
            iVar1->unkC.i.hi.s = engData_801814E8[param_1->unk234.val++] + iVar1->unk78->unk10.u;
            guess_TransformPosByObjMatrix(param_1, &iVar1->unk4);
        }
    }
}
