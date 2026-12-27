/* func_801288E8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
int func_801288E8(int arg0)
{
    int *p = &guess_g_CdReadList;
    *p = 0x60;
    guess_g_CdReadListDest = &D_800A2E20;
    return guess_RequestResourceLoad(0, 0, &D_800AF558, engData_801A3234, p);
}
