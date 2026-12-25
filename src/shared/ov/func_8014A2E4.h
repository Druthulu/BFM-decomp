/* func_8014A2E4 — shared body (overlay slot 0x80128158, h_exact 1fea1b7a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
s32 func_8014A2E4(s32 a0) {
    s32 a0v;
    u32 i;
    Unkstruct_801202A0 *p;
    a0v = a0;
    i = 0;
    do {
        p = (Unkstruct_801202A0 *)((u8 *)(guess_g_ObjectTable) + i * 0x10c);
        if (p->unk0 != 0
            && (p->unk5C.h.unk5C.u & 0x8000)
            && p->unkAA != 0
            && func_8014C278(a0v, (s32)p, 0x30) != 0) {
            return (s32)p;
        }
        i++;
    } while (i < 0x60);
    return 0;
}
