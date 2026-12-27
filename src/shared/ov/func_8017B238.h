/* func_8017B238: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern u8 D_8012694C[];
void func_8017B238(Unkstruct_801202A0 *param_1, SVECTOR *param_2)
{
    SVECTOR buf[2];
    SVECTOR *src;

    if ((u32)param_2 >= 0xB) {
        src = param_2;
        buf[0] = src[0];
        buf[1] = src[1];
    } else {
        SVECTOR *view;

        src = engData_80182548[(s32)param_2];
        view = &engData_80182548[(s32)param_2][1];
        guess_RotTransSVWithObjMatrix(param_1, src, &buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, view, &buf[1]);
    }
    {
        SVECTOR *ref = &engData_801A56EC;
        SVECTOR *view = &engData_801A56E4;
        *ref = buf[0];
        *view = buf[1];
        guess_SetMainCameraHandler(func_8017BE60, 0);
        D_8012694C[0] = 0;
        engData_801A5870 = 1;
        engData_801A5674 = 0;
    }
}
