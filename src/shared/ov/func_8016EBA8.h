/* func_8016EBA8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016EBA8(struct Entry_8016E95C *param_1)
{

    u8 c;

    param_1->unk4.u =
        param_1->unk4.u - engData_80181FC8[param_1->unk2];
    ((void (*)(void *, int))func_8016EC0C)(param_1, 0x80);
    c = param_1->unk2;
    param_1->unk2 = c + 0xFF;
    if (c == 0) {
        param_1->f0 = 0;
    }
}
