/* func_80163408 — shared body (overlay slot 0x80128158, h_exact aae3aabe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    extern unsigned char engData_801A3E54[8];

    unsigned char sp18[8];
    memcpy(sp18, engData_801A3E54, 8);
    return func_8016345C(param_1, ((int)param_2), ((int)param_3), ((int)param_4), sp18);
}
