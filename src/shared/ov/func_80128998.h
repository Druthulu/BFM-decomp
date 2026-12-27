/* func_80128998: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80128998(void)
{
    int *p = &guess_g_CdReadList;
    *p = 13;
    guess_g_CdReadListDest = &D_800A2E20;
    return guess_RequestResourceLoad(0, 0, &D_800AECB0, engData_801A3234, p);
}
