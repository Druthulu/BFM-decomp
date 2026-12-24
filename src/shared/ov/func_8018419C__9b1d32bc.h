/* func_8018419C — shared body (overlay slot 0x80128158, h_exact 9b1d32bc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_800B99DC;
extern u8 D_8018B358[];
extern void func_8013C9C4(s32);
void func_8018419C(Unkstruct_801202A0 *a0) {
    s16 val16;
    u16 val;
    u16 temp;
    if (a0->blkDC.f.unkDC.i.hi.s != 0) {
        val = a0->blkDC.f.extC.kSC02_000_8018419C.unkE0;
        val--;
        a0->blkDC.f.extC.kSC02_000_8018419C.unkE0 = val;
        val16 = (s16)val;
        if (val16 == 0) {
            func_8013C9C4((s32)D_8018B358);
            temp = D_800B99DC;
            temp = (temp & 7) + 3;
            a0->blkDC.f.extC.kSC02_000_8018419C.unkE0 = temp;
        }
        val = a0->blkDC.f.unkDC.i.hi.u;
        val--;
        a0->blkDC.f.unkDC.i.hi.u = val;
    }
    val = a0->blkDC.f.unkDC.i.lo.u;
    val--;
    a0->blkDC.f.unkDC.i.lo.u = val;
    val16 = (s16)val;
    if (val16 == 0) {
        a0->unk2.u = a0->unk2.u + 1;
    }
}
