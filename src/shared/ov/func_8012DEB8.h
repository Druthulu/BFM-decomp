/* func_8012DEB8 — shared body (overlay slot 0x80128158, h_exact 5214ae1f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012DEB8(Unkstruct_801202A0 *a0, SVECTOR *a1, SVECTOR *a2) {
    SVECTOR sp10;
    SVECTOR sp18;
    guess_RotTransSVWithObjMatrix(a0, a1, &sp10);
    guess_RotTransSVWithObjMatrix(a0, a2, &sp18);
    if (func_8012DF34(a0, &sp10, &sp18) != 0) {
        D_80126B9A = a0->unk20.h->unk10.m.vy;
        return 1;
    }
    return 0;
}
