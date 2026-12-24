/* func_8014D2A0 — shared body (overlay slot 0x80128158, h_exact 18749e1a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8014D2A0(Unkstruct_80126B58 *arg0, void *a1, void *a2)
{
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern u8 guess_g_BoxHitCenterX[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    u16 *arg2 = (u16 *)a2;
    u8 *p;
    s32 t;
    p = guess_g_ObjectTable;
    if (p < p + 0x6480) {
        do {
            if ((*(u16 *)p != 0) && ((*(u16 *)(p + 0x5C) & 0x400) != 0) &&
                ((t = *(s32 *)(p + 0x58)) != 0) &&
                (p != ((u8 *)arg0->unk178)) && (p != ((u8 *)arg0->unk170)) &&
                (*(s16 *)(p + 0xA) >= arg0->unk8.i.hi.s) &&
                (func_80135A4C(*(s32 *)(p + 0x20), t, (s32 *)a1, (s32)arg2) != 0)) {
                arg0->unk4.i.hi.u = arg2[0];
                arg0->unk8.i.hi.u = arg2[1];
                arg0->unkC.i.hi.u = arg2[2];
                arg0->unk16E = func_8014C918(arg0, *(u8 *)(p + 0x75)) & 0xFF;
                return 1;
            }
            p += 0x10C;
        } while (p < guess_g_BoxHitCenterX);
    }
    return 0;
}
