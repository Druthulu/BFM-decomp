/* func_801749C8 — shared body (overlay slot 0x80128158, h_exact 7e04ee18). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32 func_80012ABC(s32, s32, s32);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
/* $v0 at exit: lh $v0, 0x3C($sp) at ov_MAIN_012:0x80174B44; no byte-neutral return: `return 0;` moved `lh v1,60(sp)` at +0x17C, ov_MAIN_012 objdump */
s32 func_801749C8(s32 param_1)
{
    MATRIX m;
    SVECTOR in;
    SVECTOR out;
    s32 iVar5;
    u32 iVar4;
    *(s32 *)(param_1 + 8) = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 8), (s32)*(s16 *)(param_1 + 0xc), 4);
    *(s32 *)(param_1 + 0x10) = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1a) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x1a), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1c) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x1c), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2e), 0x10);
    *(s16 *)(param_1 + 0x2a) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x2a), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2c) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x2c), (s32)*(s16 *)(param_1 + 0x32), 0x10);
    iVar4 = (u16)guess_g_PlayerPosZ;
    *(s32 *)(param_1 + 0x48) = *(s16 *)(param_1 + 0x28) + (iVar5 = (s16)guess_g_PlayerPosX);
    *(s32 *)(param_1 + 0x4c) = *(s16 *)(param_1 + 0x2a) + (s16)guess_g_PlayerPosY;
    *(s32 *)(param_1 + 0x50) = *(s16 *)(param_1 + 0x2c) + (s16)iVar4;
    RotMatrixZYX(param_1 + 0x18, (s32)&m);
    m.t[0] = *(s16 *)(param_1 + 0x28) + iVar5;
    m.t[1] = *(s16 *)(param_1 + 0x2a) + (s16)guess_g_PlayerPosY;
    m.t[2] = *(s16 *)(param_1 + 0x2c) + (s16)iVar4;
    in.vx = 0;
    in.vy = 0;
    in.vz = (s16)*(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m, (s32)&in, (s32)&out);
    *(s32 *)(param_1 + 0x3c) = out.vx;
    *(s32 *)(param_1 + 0x40) = out.vy;
    *(s32 *)(param_1 + 0x44) = out.vz;
}
