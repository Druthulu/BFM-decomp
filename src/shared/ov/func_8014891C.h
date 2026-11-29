/* func_8014891C — shared body (overlay slot 0x80128158, h_exact 855369c9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014891C(Unkstruct_801202A0 *a0) {
    u8 v1;
    v1 = *(u8*)((u8 *)a0 + 0xA9);
    switch (v1) {
    case 0x41:
        return *(u16*)((u8 *)a0 + 0xAA) & 0x1000;
    case 0x53:
    case 0x73:
        return (a0->extE.kSC06_018_80183A00.unkAE.u >> 8) < 0x40;
    }
    return 0;
}
