/* func_80159A20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80159A20(Unkstruct_80126B58 *param_1)
{
    func_80150B28(param_1);
    func_80158638(param_1);
    func_8015126C(param_1);
    func_8014900C(param_1);
    engData_80181348[param_1->unk0 & 0x7fff](param_1);
    param_1->unk44.u |= 0x8000000;
    switch (param_1->unk0) {
    case 2:
    case 3:
    case 0xb:
    case 0xc:
        goto mask;
    default:
        return;
    case 0x19:
        if (param_1->unkDD != 1) {
            if (param_1->unkDD == 4) {
                goto mask;
            }
            return;
        }
        if (param_1->unk2.u == 3) {
            goto mask;
        }
        return;
    }
mask:
    param_1->unk44.u &= 0xf7ffffff;
}
