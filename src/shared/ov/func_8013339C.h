/* func_8013339C — shared body (overlay slot 0x80128158, h_exact f8dd95c2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013339C(MATRIX *param_1, SVECTOR *param_2)
{
    short sVar4;
    short sVar5;
    short sVar6;
    sVar4 = 1;
    if (param_2->vx != 0) {
        sVar4 = param_2->vx;
    }
    sVar5 = 1;
    if (param_2->vy != 0) {
        sVar5 = param_2->vy;
    }
    sVar6 = 1;
    if (param_2->vz != 0) {
        sVar6 = param_2->vz;
    }
    param_1->m[0][0] = (short)(((int)param_1->m[0][0] << 0xc) / (int)sVar4);
    param_1->m[1][0] = (short)(((int)param_1->m[1][0] << 0xc) / (int)sVar4);
    param_1->m[2][0] = (short)(((int)param_1->m[2][0] << 0xc) / (int)sVar4);
    param_1->m[0][1] = (short)(((int)param_1->m[0][1] << 0xc) / (int)sVar5);
    param_1->m[1][1] = (short)(((int)param_1->m[1][1] << 0xc) / (int)sVar5);
    param_1->m[2][1] = (short)(((int)param_1->m[2][1] << 0xc) / (int)sVar5);
    param_1->m[0][2] = (short)(((int)param_1->m[0][2] << 0xc) / (int)sVar6);
    param_1->m[1][2] = (short)(((int)param_1->m[1][2] << 0xc) / (int)sVar6);
    param_1->m[2][2] = (short)(((int)param_1->m[2][2] << 0xc) / (int)sVar6);
}
