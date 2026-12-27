/* func_8017B7A8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern u8 D_8012694C[];
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
void func_8017B7A8(Unkstruct_801202A0 *arg0)
{
    D_8012694C[0] = 1;
    engData_801A5674 = 0;
    engData_801A56EC.vx = guess_g_StoredRefPointX;
    engData_801A56EE = guess_g_StoredRefPointY;
    engData_801A56F0 = guess_g_StoredRefPointZ;
    engData_801A56E4.vx = guess_g_StoredViewPointX;
    engData_801A56E6 = guess_g_StoredViewPointY;
    engData_801A56E8 = guess_g_StoredViewPointZ;
}
