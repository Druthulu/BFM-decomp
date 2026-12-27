/* func_8017BA3C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017BA3C(Unkstruct_801202A0 *param_1, Unkstruct_8017BB34 *param_2)
{
    SVECTOR rot;
    MATRIX mtx;
    SVECTOR dist;
    SVECTOR svec;
    SVECTOR buf1;
    SVECTOR buf2;

    guess_RotTransSVWithObjMatrix(param_1, &param_2->unk0, &svec);
    engData_801A5694 = svec;

    rot.vx = -param_2->unkC;
    rot.vy = param_2->unk8;
    rot.vz = 0;
    dist.vx = 0;
    dist.vy = 0;
    dist.vz = -param_2->unkA;
    RotMatrixZYX(&rot, &mtx);

    mtx.t[0] = svec.vx;
    mtx.t[1] = svec.vy;
    mtx.t[2] = svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&dist, &buf1, &buf2);
    engData_801A569C = buf1;
}
