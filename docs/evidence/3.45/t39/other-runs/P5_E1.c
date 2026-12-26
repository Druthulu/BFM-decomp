// T39 P5 func_8017EC90, from src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c at 95dbf19c8f, method E run 1
extern VECTOR *ApplyMatrixLV(MATRIX *, VECTOR *, VECTOR *);

void func_8017EC90(Unkstruct_801202A0 *actor, s32 mode) {
    VECTOR dir;
    MATRIX mtx;
    s32 base;
    s32 offset;
    u16 angle;

    dir.vx = dir.vy = 0;
    dir.vz = -0x40000;

    switch (mode) {
    case 0:
        if (rand() & 1) {
            break;
        }
        /* fall through */
    case 1:
        actor->blkDC.f.unkDC.i.lo = func_8017EEA4((s32)actor);
        break;
    case 2:
        offset = rand() % 80;
        base = actor->blkDC.f.unkDC.i.lo;
        if ((rand() & 1) == 0) {
            angle = base + 0x800 - offset;
        } else {
            angle = base + 0x800 + offset;
        }
        actor->blkDC.f.unkDC.i.lo = angle;
        break;
    case 3:
        actor->blkDC.f.unkDC.i.lo = rand() % 4096;
        break;
    case 4:
        actor->blkDC.f.unkDC.i.lo = (func_8017EEA4((s32)actor) + 0x800) & 0xFFF;
        break;
    }

    mtx = D_800AE620;
    RotMatrixY(actor->blkDC.f.unkDC.i.lo, &mtx);
    ApplyMatrixLV(&mtx, &dir, (VECTOR *)&actor->unk10);
}
