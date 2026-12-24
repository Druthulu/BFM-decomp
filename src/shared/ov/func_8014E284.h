/* func_8014E284 — shared body (overlay slot 0x80128158, h_exact 8425223e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);  /* canonical (engine_core.h:11555) */
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80012A60(s32 a0, s32 a1);
s32 func_8014E284(Unkstruct_80126B58 *a0, s16 *arg1, s16 *arg2) {
    u16 *a1 = (u16 *)arg1;
    u16 *a2 = (u16 *)arg2;
    Unkstruct_801202A0 *p;
    s16 dx;
    s16 dz;
    s16 ax;
    s16 az;
    s32 r1;
    s32 r2;
    dx = a2[0] - a1[0];
    dz = a2[2] - a1[2];
    if ((s16)(dx | dz) != 0) {
        for (p = (Unkstruct_801202A0 *)guess_g_ObjectTable; p < (Unkstruct_801202A0 *)guess_g_ObjectTable + 96; p++) {
            if (p->unk0 == 0) continue;
            if (p->unk58.s == 0) continue;
            if ((p->unk5C.h.unk5C.u & 0x1000) == 0) continue;
            /* §17a-1 fn-ptr cast: keep the canonical extern, call with the intended sig. */
            if (((s32 (*)(s32, s32, u16 *, u16 *))func_80135A4C)(p->unk20.val, p->unk58.s, a1, a2) == 0) continue;
            ax = p->unk4.i.hi.u - a0->unk4.i.hi.u;
            az = p->unkC.i.hi.u - a0->unkC.i.hi.u;
            r1 = (s16)ratan2(dz, dx);
            r2 = (s16)ratan2(az, ax);
            if ((s16)func_80012A60(r1, r2) < 0x400) {
                a0->unk170 = p;
                a0->unk4.i.hi.u = a2[0];
                a0->unk8.i.hi.u = a2[1] + 0x10;
                a0->unkC.i.hi.u = a2[2];
                return 1;
            }
        }
    }
    return 0;
}
