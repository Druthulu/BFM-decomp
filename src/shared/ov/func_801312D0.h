/* func_801312D0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801312D0(Unkstruct_801202A0 *param_1, SVECTOR *param_2)
{
    int iVar5;

    iVar5 = guess_LookupIdValue(param_1->unkBC, 0x2E);
    if (iVar5 != 0) {
        param_2->vz = 0;
        param_2->vx = 0;
        param_2->vy = (short)iVar5;
    } else {
        *param_2 = engData_8017F0C0;
    }
}
