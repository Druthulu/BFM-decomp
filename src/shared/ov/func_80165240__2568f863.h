/* func_80165240 — shared body (overlay slot 0x80128158, h_exact 2568f863). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80165240(void *param_1, void *param_2, CVECTOR *param_3)
{

    extern u8 D_80181EAC[];
    extern u32 D_80181ECC, D_80181ED0, D_80181ED4, D_80181ED8;
    extern u32 D_80181ECC, D_80181ED0, D_80181ED4, D_80181ED8;
    extern u32 D_80181ECC, D_80181ED0, D_80181ED4, D_80181ED8;
    extern u32 D_80181ECC, D_80181ED0, D_80181ED4, D_80181ED8;
    S16F18 prim; s32 tail[1];   /* $sp+0x10 .. 0x50 */
    u8 mat[0x20];    /* $sp+0x50 .. 0x70 */
    S16F18 *p = &prim;

    func_80017DC4(param_2, mat);
    ApplyMatrixSV(mat, &D_80181EAC[0x00], p);
    ApplyMatrixSV(mat, &D_80181EAC[0x08], &prim.v[1]);
    ApplyMatrixSV(mat, &D_80181EAC[0x10], &prim.v[2]);
    ApplyMatrixSV(mat, &D_80181EAC[0x18], &prim.v[3]);

    prim.v[0].vz = 3;
    prim.clut = 0x2c;
    prim.unk20.v1.unk0 = D_80181ED4;
    prim.unk20.v1.unk4 = D_80181ECC;
    prim.unk20.v1.unk8 = D_80181ED8;
    prim.unk20.v1.unkC = D_80181ED0;
    prim.unk30.c = *param_3;
    prim.attr = 0x50000000;

    func_80016ED4(p);
}
