/* func_80164ACC — shared body (overlay slot 0x80128158, h_exact 60a8185e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
void func_80164ACC(Ent_80164930_80164930 *a0) {
    Unkstruct_801202A0 *p;
    s16 buf[4];
    p = guess_g_ObjectTable;
    if (p < p + 0x60) {
        do {
            if (func_8014C308(a0, p, 0xB, 2) != 0) {
                if (func_8014C278((s32)a0, (s32)p, 0x50) != 0) {
                    guess_CopyVec3HighHalves(&p->unk4, (s32 *)buf);
                    buf[3] = 0;
                    func_8014C3A4((void *)a0, (s32)p, 0xB, (s32)buf);
                    p->unk5C.h.unk60 = (s16)(p->unk5C.h.unk60) / 2;
                }
            }
            p++;
        } while (p < &guess_g_BoxHitCenterX);
    }
}
