/* func_80175184: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80175184(Unkstruct_80126B58 *arg0) {

    u16 v1 = arg0->unk2.u;
    if (v1 < 2) {
        engData_80182290[v1](arg0);
    } else {
        func_80175268((s32)arg0);
    }
}
