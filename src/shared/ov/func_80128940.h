/* func_80128940: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80128940(s32 arg0)
{
    s32 *p = &guess_g_CdReadList;
    *p = 0x5E;
    guess_g_CdReadListDest = &D_800A2E20;
    return guess_RequestResourceLoad(0, 0, &D_800AF560, engData_801A3234, p);
}
