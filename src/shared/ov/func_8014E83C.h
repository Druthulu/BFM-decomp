/* func_8014E83C — shared body (overlay slot 0x80128158, h_exact 37b0c830). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2)
{
    Unkstruct_801202A0 *p;  /* $s1 */
    u8 *end;
    s32 t;
    p = guess_g_ObjectTable;
    if ((u32)p < (u32)((u8 *)p + 0x6480)) {
        end = (u8 *)p + 0x6480;
        do {
            if (p->unk0 != 0 && (p->unk5C.h.unk5C.u & 0x20) &&
                (t = p->unk58.s, t != 0) &&
                func_80135888(p->unk20.val, t, arg1, arg2) != 0) {
                arg0->unk180 = (Unkstruct_801202A0 *)p;
                arg0->unk4.i.hi.u = p->unk4.i.hi.u;
                arg0->unk8.i.hi.u = p->unk8.i.hi.u;
                arg0->unkC.i.hi.u = p->unkC.i.hi.u;
                return 1;
            }
            p += 1;
        } while ((u32)p < (u32)end);
    }
    return 0;
}
