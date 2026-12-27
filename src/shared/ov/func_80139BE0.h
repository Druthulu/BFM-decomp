/* func_80139BE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80139BE0(struct S8013A0A4 *param_1)
{
    int v;

    if (((unsigned int)param_1->field_8 & 0x2000) == 0) {
        short t = param_1->unk22 & 0x60;
        int h = param_1->unk18.u;

        if (h < 7) {
            if (h >= 2) {
                v = engData_8017F1D4[((unsigned char)t) >> 5];
            } else {
                v = engData_8017F1D4[0];
            }
        } else {
            v = engData_8017F1D4[0];
        }
        param_1->field_2E.s = 3;
        param_1->unk2C = v;
    }
    param_1->unk34.s = param_1->unk2C * 6;
    {
        int x = param_1->field_2E.s;
        param_1->unk36.s = x * 12 + (x - 1) * 2;
    }
}
