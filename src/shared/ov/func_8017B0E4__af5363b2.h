/* func_8017B0E4 — shared body (overlay slot 0x80128158, h_exact af5363b2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017B0E4(Unkstruct_80126948 *param_1, int param_2)
{
    extern SVECTOR D_8018F98C;
    extern s16 D_8018F98E;
    extern s16 D_8018F990;
    extern SVECTOR D_8018F984;
    extern s16 D_8018F986;
    extern s16 D_8018F988;

    { s32 *q = &param_1->unk3C.w.unk48; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[2][0], (s32)D_8018F98C.vx, (s32)((s16)param_2)); }
    { s32 *q = &param_1->unk3C.w.unk4C; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[2][2], (s32)D_8018F98E, (s32)((s16)param_2)); }
    param_1->unk3C.m.t[0] = (s16)guess_EaseToward((s32)(s16)param_1->unk3C.m.t[0], (s32)D_8018F990, (s32)((s16)param_2));
    { s32 *q = &param_1->unk3C.w.unk3C; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[0][0], (s32)D_8018F984.vx, (s32)((s16)param_2)); }
    { s32 *q = &param_1->unk3C.w.unk40; *q = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[0][2], (s32)D_8018F986, (s32)((s16)param_2)); }
    param_1->unk3C.w.unk44 = (s16)guess_EaseToward((s32)param_1->unk3C.m.m[1][1], (s32)D_8018F988, (s32)((s16)param_2));
}
