/* func_80178840: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80178840(Unkstruct_801202A0 *param_1)
{
    Unkstruct_801202A0 *p;
    int s1byte;
    p = param_1;
    if (((p->unk5C.h.unk5C) & 1) != 0)
    {
        s1byte = (u8)p->unk5C.h.unk5E;
        if (s1byte == 0xc)
        {
            guess_StartPadVibration(&engData_8018244C);
        }
        func_80131E00(p, engData_80182458[s1byte]);
        p = param_1;
    }
}
