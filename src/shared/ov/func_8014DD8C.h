/* func_8014DD8C — shared body (overlay slot 0x80128158, h_exact 50046563). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2) {
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
    extern s32 ratan2(s32 a0, s32 a1);
    extern s32 func_80012A60(s32 a0, s32 a1);
    extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
    s16 temp_s0;
    s32 temp_s0_2;
    s16 temp_s1;
    s16 temp_v0;
    s16 temp_v1;
    s32 temp_a1;
    Unkstruct_801202A0 *p;

    temp_v0 = (u16)arg2->x - (u16)arg1->x;
    temp_v1 = (u16)arg2->z - (u16)arg1->z;
    if (((temp_v0 | temp_v1) << 0x10) != 0) {
        p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
        if (p < p + 96) {
            do {
                if (p->unk0 != 0) {
                    temp_a1 = p->unk58.s;
                    if ((temp_a1 != 0) && (p->unk5C.h.unk5C.u & 0x1000) && (func_80135A4C(p->unk20.val, temp_a1, (s32 *)arg1, (s32)arg2) != 0)) {
                        temp_s1 = p->unk4.i.hi.u - arg0->unk4.i.hi.u;
                        temp_s0 = p->unkC.i.hi.u - arg0->unkC.i.hi.u;
                        temp_s0_2 = (s16) ratan2(temp_v1, temp_v0);
                        if ((s16) func_80012A60(temp_s0_2, (s16) ratan2(temp_s0, temp_s1)) < 0x400) {
                            arg0->unk170 = p;
                            arg0->unk4.i.hi.u = (u16) (u16)arg2->x;
                            arg0->unk8.i.hi.s = (s16) ((u16)arg2->y + 0x10);
                            arg0->unkC.i.hi.u = (u16) (u16)arg2->z;
                            return 1;
                        }
                    }
                }
                p++;
            } while ((u32) p < (u32)&guess_g_BoxHitCenterX);
        }
    }
    return 0;









}
