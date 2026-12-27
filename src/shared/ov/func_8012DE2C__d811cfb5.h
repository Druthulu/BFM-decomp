/* func_8012DE2C — shared body (overlay slot 0x80128158, h_exact d811cfb5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012DE2C(s32 a0) {
    extern u8 * engData_801A43FC;
    extern u8 * engData_801A43F8;

    u8 *base;
    u8 *end;
    Unkstruct_801202A0 *p;

    base = guess_g_ObjectTable;
    end = base + 0x6480;
    engData_801A43FC = base;
    engData_801A43F8 = ((u8 *)a0);

    while (engData_801A43FC != end) {
        p = (Unkstruct_801202A0 *)engData_801A43FC;
        if (p->unk0 != 0 && (s32)p != ((u8 *)a0)) {
            engData_801A43FC = (u8 *)p + 0x10C;
            return (s32)p;
        }
        engData_801A43FC += 0x10C;
    }
    engData_801A43FC = 0;
    return 0;
}
