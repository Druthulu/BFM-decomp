/* func_8013CA14: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013CA14(void)
{
    s8 (**script)[2] = &engData_801A44C0;
    u8 wait;
    s32 shake;

    if (*script != 0) {
        wait = engData_801A44C5;
        if (wait == 0) {
            shake = engData_801A44C0[engData_801A44C4][0];
            guess_g_MainCameraRefShakeY = shake;
            guess_g_MainCameraViewShakeY = shake;
            engData_801A44C5 = engData_801A44C0[engData_801A44C4][1];
            engData_801A44C4++;
            if (engData_801A44C5 == 0) {
                guess_g_MainCameraRefShakeY = 0;
                guess_g_MainCameraViewShakeY = 0;
                engData_801A44C4 = 0;
                *script = 0;
            }
        } else {
            engData_801A44C5 = wait - 1;
        }
    }
}
