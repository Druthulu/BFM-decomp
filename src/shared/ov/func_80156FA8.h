/* func_80156FA8 — shared body (overlay slot 0x80128158, h_exact a904aac1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80013294(void *a0, void *a1);
void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3)
{
    s16 d[3];
    d[0] = ((s32)param_2[0] - (s32)param_1->vx) / 3;
    d[1] = ((s32)param_2[1] - (s32)param_1->vy) / 3;
    d[2] = ((s32)param_2[2] - (s32)param_1->vz) / 3;
    param_1->pad = 0;
    if (((s32 (*)(void *))func_80013294)(param_1) >= 0x41) {
        if (d[0] != 0 || d[1] != 0 || d[2] != 0) {
            param_3[0] = param_2[0] - d[0];
            param_3[1] = param_2[1] - d[1];
            param_3[2] = param_2[2] - d[2];
            param_3[3] = 0;
        } else {
            param_3[3] = 1;
        }
        if (d[0] != 0 || d[1] != 0 || d[2] != 0) {
            param_2[0] = param_1->vx + d[0];
            param_2[1] = param_1->vy + d[1];
            param_2[2] = param_1->vz + d[2];
            param_2[3] = 0;
            return;
        }
        param_2[3] = 1;
        return;
    }
    param_3[3] = 1;
    param_2[3] = 1;
}
