/* func_8017B368: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017B368(Unkstruct_801202A0 *param_1, Unkstruct_8017BB34 *param_2)
{
    SVECTOR loc0;
    SVECTOR loc1;
    SVECTOR *n = &engData_801A5694;

    func_8017BA3C(param_1, param_2);

    if ((u32)n >= 0xB) {
        loc0 = *n;
        loc1 = engData_801A569C;
    } else {
        SVECTOR *ref = engData_80182548[(u32)n];
        SVECTOR *view = &engData_80182548[(u32)n][1];
        guess_RotTransSVWithObjMatrix(param_1, ref, &loc0);
        guess_RotTransSVWithObjMatrix(param_1, view, &loc1);
    }

    engData_801A56EC = loc0;
    engData_801A56E4 = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0;
}
