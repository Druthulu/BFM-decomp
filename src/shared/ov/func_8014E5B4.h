/* func_8014E5B4 — shared body (overlay slot 0x80128158, h_exact 4ed201dc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014E5B4(Unkstruct_80126B58 *a0, void *a1, void *a2)
{
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    Unkstruct_801202A0 *p;
    s32 t;
    p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    if (p < p + 96) {
        Unkstruct_801202A0 *e = p + 96;
        do {
            if (p->unk0 != 0) {
                if ((p->unk5C.h.unk5C.u & 0x40) != 0) {
                    t = p->unk58.s;
                    if (t != 0) {
                        if (func_80135888(p->unk20.val, t, (s32)a1, (s32)a2) != 0) {
                            a0->unk17C = p;
                            a0->unk4.i.hi.u = p->unk4.i.hi.u;
                            a0->unkC.i.hi.u = p->unkC.i.hi.u;
                            return 1;
                        }
                    }
                }
            }
            p++;
        } while (p < e);
    }
    return 0;






}
