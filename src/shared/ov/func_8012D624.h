/* func_8012D624 — shared body (overlay slot 0x80128158, h_exact 2b11831e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern int func_8012D664(int arg0, int arg1, int arg2);
s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2) {
    u16 sp[3];
    sp[0] = a0->unk4.i.hi.u;
    sp[1] = a0->unk8.i.hi.u;
    sp[2] = a0->unkC.i.hi.u;
    return KR_AS(int, func_8012D664)((void *)sp);
}
