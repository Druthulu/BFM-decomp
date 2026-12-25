/* func_8014CF04 — shared body (overlay slot 0x80128158, h_exact 22579236). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8014CF04(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2) {
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    Unkstruct_801202A0 *p;
    s32 t;

    p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    if (p < p + 96) {
        do {
            if (p->unk0 != 0) {
                if ((p->unk5C.h.unk5C.u & 0x400) != 0) {
                    t = p->unk58.s;
                    if (t != 0) {
                        if (p != a0->unk178) {
                            if (p != a0->unk174) {
                                if (p->unk8.i.hi.s >= a0->unk8.i.hi.s) {
                                    if (func_80135A4C(p->unk20.val, t, (s32 *)a1, (s32)a2) != 0) {
                                        a0->unk174 = p;
                                        p->unk74 = 1;
                                        a0->unk4.i.hi.u = (u16)a2->x;
                                        a0->unk8.i.hi.u = (u16)a2->y;
                                        a0->unkC.i.hi.u = (u16)a2->z;
                                        a0->unk16E = func_8014C918(a0, p->unk75) & 0xFF;
                                        return 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            p++;
        } while ((u32)p < (u32)&guess_g_BoxHitCenterX);
    }
    return 0;




}
