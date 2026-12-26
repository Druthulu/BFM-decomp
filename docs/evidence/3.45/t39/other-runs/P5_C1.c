// T39 P5 func_8017EC90, from src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c at 95dbf19c8f, method C run 1
void func_8017EC90(Unkstruct_801202A0 *actor, s32 mode)
{
    VECTOR vel;
    MATRIX m;
    s32 r;
    s32 yaw;
    s32 turned;

    vel.vy = 0;
    vel.vx = 0;
    vel.vz = -0x40000;

    switch (mode) {
    case 0:
        if (rand() & 1) {
            break;
        }
        /* fallthrough */
    case 1:
        actor->blkDC.f.unkDC.i.lo = func_8017EEA4((s32)actor);
        break;
    case 2:
        r = rand() % 80;
        yaw = actor->blkDC.f.unkDC.i.lo;
        if ((rand() & 1) == 0) {
            turned = yaw + 0x800;
            turned -= r;
        } else {
            turned = yaw + 0x800;
            turned += r;
        }
        actor->blkDC.f.unkDC.i.lo = turned;
        break;
    case 3:
        actor->blkDC.f.unkDC.i.lo = rand() % 4096;
        break;
    case 4:
        actor->blkDC.f.unkDC.i.lo = (func_8017EEA4((s32)actor) + 0x800) & 0xFFF;
        break;
    }

    m = D_800AE620;
    RotMatrixY(actor->blkDC.f.unkDC.i.lo, &m);
    ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&actor->unk10);
}
