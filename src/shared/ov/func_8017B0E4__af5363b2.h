/* func_8017B0E4 — shared body (overlay slot 0x80128158, h_exact af5363b2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B0E4(Unkstruct_80126948 *param_1, int param_2)
{

    { s32 *q = &param_1->unk3C.w.unk48; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[2][0], (s32)engData_801A56EC.vx, (s32)((s16)param_2)); }
    { s32 *q = &param_1->unk3C.w.unk4C; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[2][2], (s32)engData_801A56EE, (s32)((s16)param_2)); }
    param_1->unk3C.m.t[0] = (s16)guess_EaseToward((s32)(s16)param_1->unk3C.m.t[0], (s32)engData_801A56F0, (s32)((s16)param_2));
    { s32 *q = &param_1->unk3C.w.unk3C; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[0][0], (s32)engData_801A56E4.vx, (s32)((s16)param_2)); }
    { s32 *q = &param_1->unk3C.w.unk40; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[0][2], (s32)engData_801A56E6, (s32)((s16)param_2)); }
    param_1->unk3C.w.unk44 = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[1][1], (s32)engData_801A56E8, (s32)((s16)param_2));
}
