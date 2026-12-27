/* func_80165240 — shared body (overlay slot 0x80128158, h_exact 2568f863). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80165240(void *param_1, void *param_2, CVECTOR *param_3)
{

    S16F18 prim; s32 tail[1];   /* $sp+0x10 .. 0x50 */
    u8 mat[0x20];    /* $sp+0x50 .. 0x70 */
    S16F18 *p = &prim;

    func_80017DC4(param_2, mat);
    ApplyMatrixSV(mat, &engData_8018183C[0x00], p);
    ApplyMatrixSV(mat, &engData_8018183C[0x08], &prim.v[1]);
    ApplyMatrixSV(mat, &engData_8018183C[0x10], &prim.v[2]);
    ApplyMatrixSV(mat, &engData_8018183C[0x18], &prim.v[3]);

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
