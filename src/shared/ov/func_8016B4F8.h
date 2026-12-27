/* func_8016B4F8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016B4F8(Unkstruct_8011D030 *param_1)
{
    int uVar2;
    int buf[2];

    guess_CopyVec3HighHalves(&param_1->unk4, &engData_801A49E0);
    if (func_8016B9F8(param_1) == 0) {
        param_1->unk18.s = 0;
        param_1->unk14.s = 0;
        param_1->unk10.s = 0;
        param_1->unk10.s = func_8016B834(param_1, 0);
        if (param_1->unk10.s != 0) {
            param_1->unk14.s = func_8016B834(param_1, 1);
            if (param_1->unk14.s != 0) {
                param_1->unk18.s = func_8016B834(param_1, 2);
                if (param_1->unk18.s != 0) goto success;
            }
        }
    }
    guess_FreeSmallObjectAndParts(param_1);
    return;
success:
    func_8016B91C(param_1);
    uVar2 = param_1->unk2C.val.s;
    if (uVar2 == 0) {
        uVar2 = 0xf0;
    } else {
        uVar2 = 0x2d0;
    }
    param_1->unk1C.s = uVar2;
    uVar2 = param_1->unk2.u;
    uVar2 = uVar2 + 1;
    param_1->unk2.u = uVar2;
}
