/* func_8017BCA0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017BCA0(Unkstruct_80126948 *param_1)
{
    func_8017B0E4(param_1, 0xC);
    engData_801A5674++;
    if (engData_801A5674 >= 0x1F) {
        engData_801A5870 = 2;
    }
}
