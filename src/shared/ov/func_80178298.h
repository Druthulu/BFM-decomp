/* func_80178298 — shared body (overlay slot 0x80128158, h_exact d8d556f5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
u32 *func_80178298(Sp_80175DA8 *param_1, u8 *param_2, short param_3, short param_4) {
    u8 bVar1;
    short sVar2;
    if (*param_2 < 0x80) {
        do {
            sVar2 = *(short *)param_2;
            switch (sVar2) {
            case 0x1850:
            case 0x1858:
                param_1->xy.p.x = param_3 + 4;
                param_1->xy.p.y = param_4 + -7;
                break;
            case 0x3870:
                param_3 = param_3 + 8;
                param_2 = param_2 + 2;
                continue;
            case 0x3871:
                param_3 = param_3 + 4;
                param_2 = param_2 + 2;
                continue;
            case 0x3872:
                param_3 = param_3 + 2;
                param_2 = param_2 + 2;
                continue;
            default:
                param_1->xy.p.x = param_3;
                param_1->xy.p.y = param_4;
                if (*(short *)param_2 >= 0x861) {
                    param_3 = param_3 + 8;
                } else {
                    param_3 = param_3 + 7;
                }
                break;
            }
            param_1->tag = (u32)((u32 *)param_1 + -5) & 0xffffff | 0x4000000;
            param_1->code.w = 0x64808080;
            param_1->uv.t.u0 = *param_2;
            param_2 = param_2 + 1;
            bVar1 = *param_2;
            param_2 = param_2 + 1;
            param_1->uv.tile.h = 0x4056;
            param_1->uv.t.v0 = bVar1;
            param_1->wh.s.w = 8;
            param_1->wh.s.h = 8;
            param_1 = (u32 *)param_1 + 5;
        } while (*param_2 < 0x80);
    }
    return (void *)param_1;
}
