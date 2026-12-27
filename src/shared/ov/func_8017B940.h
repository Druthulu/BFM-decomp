/* func_8017B940: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern u8 D_8012694C[];
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
void func_8017B940(Unkstruct_801202A0 *arg0)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 buf[3];

    D_8012694C[0] = 2;
    buf[0] = (s16)guess_g_PlayerPosX - engData_801A56F4;
    buf[1] = (s16)guess_g_PlayerPosY - engData_801A56F6;
    buf[2] = (s16)guess_g_PlayerPosZ - engData_801A56F8;
    engData_801A56FC = buf[0];
    engData_801A56FE = buf[1];
    engData_801A5700 = buf[2];
    engData_801A56EC.vx = guess_g_StoredRefPointX + buf[0];
    engData_801A5674 = 0;
    engData_801A56EE = guess_g_StoredRefPointY + buf[1];
    engData_801A56F0 = guess_g_StoredRefPointZ + buf[2];
    engData_801A56E4.vx = guess_g_StoredViewPointX + buf[0];
    engData_801A56E6 = guess_g_StoredViewPointY + buf[1];
    engData_801A56E8 = guess_g_StoredViewPointZ + buf[2];
}
