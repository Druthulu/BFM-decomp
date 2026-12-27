/* func_8017B880: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017B880(void)
{

    extern s32 aD80114F24 __asm__("guess_g_StoredViewPointX"); // Names ledger: config/names.tsv guess_g_StoredViewPointX
    guess_g_StoredRefPointX = engData_801A5704;
    guess_g_StoredRefPointY = engData_801A5706;
    guess_g_StoredRefPointZ = engData_801A5708;
    aD80114F24 = engData_801A570C;
    guess_g_StoredViewPointY = engData_801A570E;
    guess_g_StoredViewPointZ = engData_801A5710;
}
