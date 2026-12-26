// T39 P5 func_8017EC90, from src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c at 95dbf19c8f, method E run 2
extern void RotMatrixY(s32, MATRIX *);
extern VECTOR *ApplyMatrixLV(MATRIX *, VECTOR *, VECTOR *);
extern s32 func_8017EEA4();

void func_8017EC90(Unkstruct_801202A0 *actor, s32 mode)
{
    VECTOR speed;
    MATRIX m;
    s32 yaw;
    u32 spread;
    s16 newYaw;

    speed.vx = speed.vy = 0;
    speed.vz = -0x40000;

    switch (mode) {
    case 0:
        if (rand() & 1) {
            break;
        }
        /* fallthrough */
    case 1:
        actor->blkDC.f.unkDC.i.lo = func_8017EEA4(actor);
        break;
    case 2:
        spread = rand() % 80;
        yaw = actor->blkDC.f.unkDC.i.lo;
        if ((rand() & 1) == 0) {
            newYaw = yaw + 0x800 - spread;
        } else {
            newYaw = yaw + 0x800 + spread;
        }
        actor->blkDC.f.unkDC.i.lo = newYaw;
        break;
    case 3:
        actor->blkDC.f.unkDC.i.lo = rand() % 4096;
        break;
    case 4:
        actor->blkDC.f.unkDC.i.lo = (func_8017EEA4(actor) + 0x800) & 0xFFF;
        break;
    }

    m = D_800AE620;
    RotMatrixY(actor->blkDC.f.unkDC.i.lo, &m);
    ApplyMatrixLV(&m, &speed, (VECTOR *)&actor->unk10);
}
