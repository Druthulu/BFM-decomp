/* func_8014D2A0 — shared body (overlay slot 0x80128158, h_exact 18749e1a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8014D2A0(Unkstruct_80126B58 *arg0, void *a1, void *a2)
{
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    u16 *arg2 = (u16 *)a2;
    Unkstruct_801202A0 *p;
    s32 t;
    p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    if (p < p + 96) {
        do {
            if ((p->unk0 != 0) && ((p->unk5C.h.unk5C.u & 0x400) != 0) &&
                ((t = p->unk58.s) != 0) &&
                (p != arg0->unk178) && (p != arg0->unk170) &&
                (p->unk8.i.hi.s >= arg0->unk8.i.hi.s) &&
                (func_80135A4C(p->unk20.val, t, (s32 *)a1, (s32)arg2) != 0)) {
                arg0->unk4.i.hi.u = arg2[0];
                arg0->unk8.i.hi.u = arg2[1];
                arg0->unkC.i.hi.u = arg2[2];
                arg0->unk16E = func_8014C918(arg0, p->unk75) & 0xFF;
                return 1;
            }
            p++;
        } while (p < (Unkstruct_801202A0 *)&guess_g_BoxHitCenterX);
    }
    return 0;
}
