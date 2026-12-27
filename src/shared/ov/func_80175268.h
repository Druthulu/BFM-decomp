/* func_80175268: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80175268(Unkstruct_80126B58 *param_1)
{
    u32 *flags = &param_1->unk44.u;
    s32 i;

    *flags |= 2;
    i = D_80078EC0 - 1;
    engData_801822B0[i]();
}
