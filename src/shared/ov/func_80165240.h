/* func_80165240: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80165240(Ent_80164930_80164930 *param_1, Unkstruct_8013B83C *param_2, CVECTOR *param_3)
{
    S16F18 prim; s32 tail[1];   /* $sp+0x10 .. 0x50 */
    MATRIX mat;      /* $sp+0x50 .. 0x70 */
    S16F18 *p = &prim;

    func_80017DC4(param_2, &mat);
    ApplyMatrixSV(&mat, &engData_8018183C[0], &prim.v[0]);
    ApplyMatrixSV(&mat, &engData_8018183C[1], &prim.v[1]);
    ApplyMatrixSV(&mat, &engData_8018183C[2], &prim.v[2]);
    ApplyMatrixSV(&mat, &engData_8018183C[3], &prim.v[3]);

    prim.v[0].vz = 3;
    prim.clut = 0x2c;
    prim.unk20.v1.unk0 = engData_80181864;
    prim.unk20.v1.unk4 = engData_8018185C;
    prim.unk20.v1.unk8 = engData_80181868;
    prim.unk20.v1.unkC = engData_80181860;
    prim.unk30.c = *param_3;
    prim.attr = 0x50000000;

    func_80016ED4(p);
}
