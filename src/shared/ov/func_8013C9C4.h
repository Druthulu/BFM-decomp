/* func_8013C9C4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013C9C4(s8 (*arg0)[2])
{
    engData_801A44C0 = arg0;
    engData_801A44C4 = 0;
    engData_801A44C5 = 0;
    if (func_80019198() == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}
