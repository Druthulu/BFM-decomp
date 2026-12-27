/* func_8017B0E4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017B0E4(Unkstruct_80126948 *param_1, s32 param_2)
{
    s32 *p;

    p = &param_1->unk3C.w.unk48;
    *p = (s16)guess_EaseToward((s16)*p, engData_801A56EC.vx, (s16)param_2);
    p = &param_1->unk3C.w.unk4C;
    *p = (s16)guess_EaseToward((s16)*p, engData_801A56EE, (s16)param_2);
    p = &param_1->unk3C.w.unk50;
    *p = (s16)guess_EaseToward((s16)*p, engData_801A56F0, (s16)param_2);
    p = &param_1->unk3C.w.unk3C;
    *p = (s16)guess_EaseToward((s16)*p, engData_801A56E4.vx, (s16)param_2);
    p = &param_1->unk3C.w.unk40;
    *p = (s16)guess_EaseToward((s16)*p, engData_801A56E6, (s16)param_2);
    p = &param_1->unk3C.w.unk44;
    *p = (s16)guess_EaseToward((s16)*p, engData_801A56E8, (s16)param_2);
}
