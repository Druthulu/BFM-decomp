/* func_80166F58: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80166F58(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4)
{
    int t2;
    int t3;
    int p2;
    int p3;

    Unkstruct_8011D030 *puVar1;
    short iVar2;
    int eq;

    iVar2 = 0;
    puVar1 = (Unkstruct_8011D030 *)&guess_g_SmallObjectPool;
    t2 = (short)param_2;
    p2 = (short)t2;
    t3 = (short)param_3;
    p3 = (short)t3;
    eq = (t2 == t3);
    do {
        if ((puVar1 != param_1) &&
            ((unsigned int)puVar1->unk0 == p2 || (unsigned int)puVar1->unk0 == p3) &&
            (!eq ||
             puVar1->unk2C.val.s == param_1->unk2C.val.s)) {
            guess_FreeSmallObject(puVar1);
        }
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 1;
    } while (iVar2 < 0x1e);
    guess_ZeroMemory(&engData_801A4740[(short)param_4], sizeof(Trail));
}
