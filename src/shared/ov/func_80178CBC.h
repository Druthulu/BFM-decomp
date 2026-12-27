/* func_80178CBC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80178CBC(Unkstruct_801202A0 *arg0, Cmd_80178D40 *arg1)
{
    engData_801A5260 = arg1;
    do {
        func_80178D40(arg0, engData_801A5260);
    } while (engData_801A58E4 == 3);
}
