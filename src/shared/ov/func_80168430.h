/* func_80168430: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80168430(Unkstruct_8011D030 *param_1) {

    s32 iVar1;

    param_1->unk30.val.s = engData_80181BA8[param_1->unk2C.val.s];
    iVar1 = (param_1->unk2C.val.s << 0x11) >> 0x10;
    param_1->unk24.w.unk2A.s = engData_80181B80[iVar1];
    param_1->unk1C.s = engData_80181B81[iVar1];
    func_80166F58(param_1, 5, 0x3B, 2);
    param_1->unk2.s = param_1->unk2.s + 1;
}
