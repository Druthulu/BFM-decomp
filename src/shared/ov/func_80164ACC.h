/* func_80164ACC — shared body (overlay slot 0x80128158, h_exact 60a8185e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
void func_80164ACC(s32 a0) {
    Unkstruct_801202A0 *p;
    s16 buf[4];
    p = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    if (p < p + 0x60) {
        do {
            if (func_8014C308(a0, (s32)p, 0xB, 2) != 0) {
                if (func_8014C278(a0, (s32)p, 0x50) != 0) {
                    guess_CopyVec3HighHalves((s32)((u8 *)p + 4), (s32 *)buf);
                    buf[3] = 0;
                    func_8014C3A4((void *)a0, (s32)p, 0xB, (s32)buf);
                    p->unk5C.h.unk60.s = (s16)(p->unk5C.h.unk60.s) / 2;
                }
            }
            p++;
        } while (p < &guess_g_BoxHitCenterX);
    }
}
