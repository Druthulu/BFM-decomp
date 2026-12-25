/* func_80174CB0 — shared body (overlay slot 0x80128158, h_exact 5fd1ad06). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_80013F3C(s32 a0);
extern void func_800123F0(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
/* $v0 at exit: lh $v0, 0x3C($sp) at ov_MAIN_012:0x80174E74; no byte-neutral return: `return 0;` moved `lh v1,60(sp)` at +0x1C4, ov_MAIN_012 objdump */
s32 func_80174CB0(Unkstruct_80126948 *param_1, s32 param_2)
{
    s16 *pv = &guess_g_CameraFollowPos;
    MATRIX mtx;
    SVECTOR vec;
    SVECTOR out;
    param_1->unk8.v0.unk8 = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk8.v1.unk0, (s32)param_1->unkC.v0.unkC.i.lo, 4);
    param_1->unk10.val = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk10.i.lo, (s32)param_1->unk14.v1.unk0, 4);
    param_1->unk18.s = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)param_1->unk18.s, (s32)param_1->unk20.s, 4);
    param_1->unk1A.s = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)param_1->unk1A.s, (s32)param_1->unk22.s, 4);
    param_1->unk1C.s = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)param_1->unk1C.s, (s32)param_1->unk24.s, 4);
    param_1->unk28 = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk28, (s32)param_1->unk2E, 0x10);
    param_1->unk2A = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk2A, (s32)param_1->unk30, 0x10);
    param_1->unk2C = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)param_1->unk2C, (s32)param_1->unk32, 0x10);
    { s32 *q = &param_1->unk3C.w.unk48; *q = (s32)param_1->unk28 + (s32)*pv; }
    { s32 *q = &param_1->unk3C.w.unk4C; *q = (s32)param_1->unk2A + (s32)D_80126942; }
    param_1->unk3C.w.unk50 = (s32)param_1->unk2C + (s32)D_80126944;
    func_80013F3C((s32)&mtx);
    func_800123F0((s32)&mtx, (s32)param_1->unk1C.s);
    func_80012558((s32)&mtx, ((s32)param_1->unk1A.s + (s32)(s16)param_2) & 0xFFF);
    func_800126C4((s32)&mtx, (s32)param_1->unk18.s);
    mtx.t[0] = (s32)param_1->unk28 + (s32)*pv;
    mtx.t[1] = (s32)param_1->unk2A + (s32)D_80126942;
    mtx.t[2] = (s32)param_1->unk2C + (s32)D_80126944;
    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)param_1->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&mtx, (s32)&vec, (s32)&out);
    param_1->unk3C.w.unk3C = (s32)out.vx;
    param_1->unk3C.w.unk40 = (s32)out.vy;
    param_1->unk3C.w.unk44 = (s32)out.vz;
}
