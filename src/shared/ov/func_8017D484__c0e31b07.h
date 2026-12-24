/* func_8017D484 — shared body (overlay slot 0x80128158, h_exact c0e31b07). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u32 func_8017D5F4(s16 *param_1, s16 *param_2, s16 *param_3);
extern u32 func_8017D6AC(s16 *param_1, s16 *param_2, s16 *param_3);
extern s32 ratan2(s32 a0, s32 a1);
s32 func_8017D484(ZnRec *param_1, s16 *param_2, s16 *param_3, u32 a3) {
    while (1) {
        switch (param_1->kind) {
        case 0:
            a3 = func_8017D5F4(param_1->opA, param_1->opB, param_2);
            break;
        case 1:
            a3 = func_8017D6AC(param_1->opA, param_1->opB, param_2);
            break;
        case 0xFF:
            a3 = 0;
            break;
        }
        if (a3 == 0) {
            switch (param_1->mode) {
            case 0:
                return ratan2(param_3[0] - param_1->ax,
                              param_3[2] - param_1->az) &
                       0xFFF;
            case 1:
                return ratan2(param_1->ax - param_3[0],
                              param_1->az - param_3[2]) &
                       0xFFF;
            case 2:
                return 0x800;
            }
        }
        param_1++;
    }
}