/* func_80157808: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80157808(Unkstruct_80126B58 *a0)
{
    engData_80180F14[a0->unk2.u]();
    engData_801A45A8--;
    if (engData_801A45A8 == -1) {
        func_801599A4(a0);
        func_80159B3C(a0);
    }
}
