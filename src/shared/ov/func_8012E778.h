/* func_8012E778 — shared body (overlay slot 0x80128158, h_exact fba658ee). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2)
{
    MATRIX *r0; /* T21.c18: was MATRIX_L48; gte_SetTransMatrix reads t at +0x14 (MATRIX) */
    int iVarX;
    int iVarY;
    int iVar3;
    int iVar4;
    struct { VECTOR in; s32 pad; DVECTOR sxy; s32 pad2; } sp;
    sp.in.vx = (int)*(short *)((u8 *)param_1 + 6);
    sp.in.vy = (int)*(short *)((u8 *)param_1 + 10);
    sp.in.vz = (int)*(short *)((u8 *)param_1 + 0xe);
    r0 = (MATRIX *)&guess_g_CameraWsMatrix;
    gte_SetRotMatrix(r0);
    gte_SetTransMatrix(r0);
    gte_ldlv0(&sp.in);
    gte_rtps();
    gte_stsxy((long *)&sp.sxy);
    iVarX = (int)sp.sxy.vx;
    iVar3 = (short)param_2;
    if (iVarX >= 0) {
        if (iVar3 >= iVarX) goto cy;
        return 0;
    }
    if (iVar3 < -iVarX) return 0;
cy:
    iVarY = (int)sp.sxy.vy;
    iVar4 = param_2 >> 0x10;
    if (iVarY >= 0) {
        if (iVar4 >= iVarY) goto c1;
        return 0;
    }
    if (iVar4 < -iVarY) return 0;
c1:
    return 1;
}
