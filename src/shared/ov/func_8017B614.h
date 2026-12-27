/* func_8017B614: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern u8 D_8012694C[];
void func_8017B614(Unkstruct_801202A0 *param_1, SVECTOR *param_2)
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
    engData_801A56EC = buf[0];
    engData_801A56E4 = buf[1];
    guess_SetMainCameraHandler(func_8017BE60, 0);
    D_8012694C[0] = 0;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = engData_801A56EC.vx;
    guess_g_MainCameraRefPointY = engData_801A56EE;
    guess_g_MainCameraRefPointZ = engData_801A56F0;
    guess_g_MainCameraViewPointX = engData_801A56E4.vx;
    guess_g_MainCameraViewPointY = engData_801A56E6;
    guess_g_MainCameraViewPointZ = engData_801A56E8;
    guess_UpdateCamera();
}
