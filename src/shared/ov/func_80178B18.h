/* func_80178B18: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80178B18(Unkstruct_801202A0 *param_1, Cmd_80178D40 *param_2)
{
    Cmd_80178D40 **p = &engData_80182544;

    *p = param_2;
    func_80178BF8();
    func_801746A4();
    func_8017435C();
    func_80178CBC(param_1, (Cmd_80178D40 *)(p - 3));
}
