/* func_80150528 — shared body (overlay slot 0x80128158, h_exact 16c084ef). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2)
{
    Unkstruct_801202A0 *p = guess_g_ObjectTable;
    /* Inline limit expression (NOT a cached `end` local): gcc hoists the
     * loop-invariant `guess_g_ObjectTable + 0x6480` into the preheader, landing it in a
     * callee-saved reg via a temp->saved copy (addu $s5,$v1,$zero) because it
     * is live across the jal. A cached `end` local instead keeps the limit in
     * one saved reg (52 ins, wrong regalloc). */
    if ((s32)p < guess_g_ObjectTable + 0x6480) {
        do {
            if (p->unk0 != 0) {
                if ((p->unk5C.h.unk5C.u & 0x80) != 0) {
                    if (p->unk58.s != 0) {
                        if (((s32 (*)(s32, s32, s32, s32))func_80135A4C)(
                                p->unk20.val, p->unk58.s,
                                (s32)arg1, (s32)arg2) != 0) {
                            *(s32*)((u8*)arg0 + 0x1A4) = (s32)p;
                            return 1;
                        }
                    }
                }
            }
            p += 1;
        } while ((s32)p < guess_g_ObjectTable + 0x6480);
    }
    return 0;
}
