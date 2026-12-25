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
s32 func_801749C8(Unkstruct_80126948 *param_1)
{
    MATRIX m;
    SVECTOR in;
    SVECTOR out;
    s32 iVar5;
    u32 iVar4;
    param_1->unk8.v0.unk8 = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk8.v1.unk0, (s32)param_1->unkC.v0.unkC.i.lo, 4);
    param_1->unk10.val = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk10.i.lo, (s32)param_1->unk14.v1.unk0, 4);
    param_1->unk18.s = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)param_1->unk18.s, (s32)param_1->unk20.s, 4);
    param_1->unk1A.s = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)param_1->unk1A.s, (s32)param_1->unk22.s, 4);
    param_1->unk1C.s = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)param_1->unk1C.s, (s32)param_1->unk24.s, 4);
    param_1->unk28 = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk28, (s32)param_1->unk2E, 0x10);
    param_1->unk2A = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk2A, (s32)param_1->unk30, 0x10);
    param_1->unk2C = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk2C, (s32)param_1->unk32, 0x10);
    iVar4 = (u16)guess_g_PlayerPosZ;
    { s32 *q = &param_1->unk3C.w.unk48; *q = param_1->unk28 + (iVar5 = (s16)guess_g_PlayerPosX); }
    param_1->unk3C.w.unk4C = param_1->unk2A + (s16)guess_g_PlayerPosY;
    param_1->unk3C.w.unk50 = param_1->unk2C + (s16)iVar4;
    RotMatrixZYX((u8 *)param_1 + 0x18, (s32)&m);
    m.t[0] = param_1->unk28 + iVar5;
    m.t[1] = param_1->unk2A + (s16)guess_g_PlayerPosY;
    m.t[2] = param_1->unk2C + (s16)iVar4;
    in.vx = 0;
    in.vy = 0;
    in.vz = (s16)param_1->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m, (s32)&in, (s32)&out);
    param_1->unk3C.w.unk3C = out.vx;
    param_1->unk3C.w.unk40 = out.vy;
    param_1->unk3C.w.unk44 = out.vz;
}
