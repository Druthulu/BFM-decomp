extern void RotMatrixY(s32, MATRIX *);
extern VECTOR *ApplyMatrixLV(MATRIX *, VECTOR *, VECTOR *);
extern s32 func_8017EEA4();

void func_8017EC90(Unkstruct_801202A0 *actor, s32 mode)
{
    VECTOR speed;
    MATRIX m;
    s32 yaw;
    s32 spread;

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
            actor->blkDC.f.unkDC.i.lo = yaw + 0x800 - spread;
        } else {
            actor->blkDC.f.unkDC.i.lo = yaw + 0x800 + spread;
        }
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
