/* param_3 = where the line through param_1 and param_2 meets y = 0, kept within param_4 of param_1 in x and z; returns -1 when it had to be. The including site defines SHARED_FN. */
int SHARED_FN(SVECTOR *param_1, SVECTOR *param_2, SVECTOR *param_3, int param_4) {
    s16 i2o;
    int i4o;
    short sVar1; int rx, rz, uVar5;
    i4o = param_2->vy;
    i2o = param_1->vy; uVar5 = 0;
    if (i2o >= i4o) {
        rx = param_1->vx - i2o * (param_2->vx - param_1->vx);
        rz = param_1->vz - i2o * (param_2->vz - param_1->vz);
    } else {
        int den;
        int p2x = param_2->vx, p2z = param_2->vz;
        den = i2o - i4o;
        rx = p2x + i4o * (p2x - param_1->vx) / den;
        rz = p2z + i4o * (p2z - param_1->vz) / den;
    }
    if (rx >= -0x7fff) { i2o = 0x7fff; if (rx < 0x8000) i2o = rx; }
    else i2o = -0x7fff;
    param_3->vx = (short)i2o;
    if (rz >= -0x7fff) { i2o = 0x7fff; if (rz < 0x8000) i2o = rz; }
    else i2o = -0x7fff;
    param_3->vz = (short)i2o; param_3->vy = 0; sVar1 = (short)param_4;
    if ((int)param_3->vx < param_1->vx - param_4) { uVar5 = 0xffffffff; param_3->vx = param_1->vx - sVar1; }
    if (param_1->vx + param_4 < (int)param_3->vx) { uVar5 = 0xffffffff; param_3->vx = param_1->vx + sVar1; }
    if ((int)param_3->vz < param_1->vz - param_4) { uVar5 = 0xffffffff; param_3->vz = param_1->vz - sVar1; }
    if (param_1->vz + param_4 < (int)param_3->vz) { uVar5 = 0xffffffff; param_3->vz = param_1->vz + sVar1; }
    return uVar5;
}
