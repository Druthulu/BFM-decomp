/* func_80164DD0 — shared body (overlay slot 0x80128158, h_exact 92afe6e5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80015954(SVECTOR *a0, s32 *a1);
void func_80164DD0(Ent_80164930_80164930 *a0) {
    SVECTOR sp10;
    SVECTOR sp18;
    Unkstruct_80126B58 *s2 = a0->unk4C.p;
    guess_GetPlayerFramePointsB(&sp10.vx, &sp18.vx);
    func_80015954(&sp10, &a0->unk4.val);
    guess_TransformPosByObjMatrix(s2, &a0->unk4);
    a0->unk8.i.hi.s = a0->unk8.i.hi.u - 0x40;
}
