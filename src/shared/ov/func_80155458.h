/* func_80155458: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80155458(Unkstruct_80126B58 *param_1)
{

    int idx;

    idx = param_1->unk4E;
    if (idx != 0) {
        idx = idx - 1;
        if ((*engData_80180A74[idx])() == 0) {
            param_1->unk4E = 0;
        }
    }
    return param_1->unk4E;
}
