/* func_801681FC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801681FC(Unkstruct_8011D030 *param_1) {

    s32 iVar3;
    s32 a3;

    param_1->unk24.w.unk28.s = guess_TestGameFlag(0x81) & 0xFF;
    param_1->unk30.val.s = engData_80181B9C[param_1->unk2C.val.s];
    iVar3 = (param_1->unk2C.val.s << 0x11) >> 0x10;
    param_1->unk24.w.unk2A.s = engData_80181B6C[iVar3];
    param_1->unk1C.s = engData_80181B6D[iVar3];
    a3 = param_1->unk2C.val.s & 1;
    param_1->unk2C.val.s = a3;
    func_80166F58(param_1, 4, 4, a3);
    param_1->unk2.s = param_1->unk2.s + 1;
}
