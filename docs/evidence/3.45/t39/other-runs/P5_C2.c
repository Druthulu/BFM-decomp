// T39 P5 func_8017EC90, from src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c at 95dbf19c8f, method C run 2
void func_8017EC90(s32 a0, s32 mode)
{
    s32 vel[3];
    MTX_8017EA48 m;
    s32 offset;
    s32 yaw;
    s32 angle;

    vel[1] = 0;
    vel[0] = 0;
    vel[2] = 0xFFFC0000;

    switch (mode) {
    case 0:
        if (rand() & 1) {
            break;
        }
        /* fallthrough */
    case 1:
        CAST_WIDTH(s16, a0, 0xDC) = func_8017EEA4(a0);
        break;
    case 2:
        offset = rand() % 80;
        yaw = CAST_WIDTH(s16, a0, 0xDC);
        if ((rand() & 1) == 0) {
            angle = yaw + 0x800;
            angle -= offset;
        } else {
            angle = yaw + 0x800;
            angle += offset;
        }
        CAST_WIDTH(s16, a0, 0xDC) = angle;
        break;
    case 3:
        CAST_WIDTH(s16, a0, 0xDC) = rand() % 4096;
        break;
    case 4:
        CAST_WIDTH(s16, a0, 0xDC) = (func_8017EEA4(a0) + 0x800) & 0xFFF;
        break;
    }

    m = D_800AE620;
    RotMatrixY(CAST_WIDTH(s16, a0, 0xDC), &m);
    ApplyMatrixLV((s32)&m, (s32)vel, a0 + 0x10);
}
