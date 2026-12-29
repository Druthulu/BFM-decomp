/* func_8014C168 — shared body (overlay slot 0x80128158, h_exact dbf14d45). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
Unkstruct_801202A0 *func_8014C168(Unkstruct_80126B58 * param_1, s32 param_2)
{
    u32 i;
    Unkstruct_801202A0 *p;
    i = 0;
    p = guess_g_ObjectTable;
    for (; i < 0x60; i++) {
        if (p->unk0 == param_2) {
            return p;
        }
        p++;
    }
    return 0;
}
