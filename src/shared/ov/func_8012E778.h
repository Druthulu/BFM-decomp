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
    int sp[6];
    sp[0] = (int)*(short *)((u8 *)param_1 + 6);
    sp[1] = (int)*(short *)((u8 *)param_1 + 10);
    sp[2] = (int)*(short *)((u8 *)param_1 + 0xe);
    r0 = (MATRIX *)&guess_g_CameraWsMatrix;
    gte_SetRotMatrix(r0);
    gte_SetTransMatrix(r0);
    gte_ldlv0((VECTOR *)sp);
    gte_rtps();
    gte_stsxy((long *)((int)sp + 0x10));
    iVarX = (int)*(short *)((int)sp + 0x10);
    iVar3 = (short)param_2;
    if (iVarX >= 0) {
        if (iVar3 >= iVarX) goto cy;
        return 0;
    }
    if (iVar3 < -iVarX) return 0;
cy:
    iVarY = (int)*(short *)((int)sp + 0x12);
    iVar4 = param_2 >> 0x10;
    if (iVarY >= 0) {
        if (iVar4 >= iVarY) goto c1;
        return 0;
    }
    if (iVar4 < -iVarY) return 0;
c1:
    return 1;
}
