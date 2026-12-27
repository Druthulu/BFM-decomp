/* func_80184A08 — shared body (overlay slot 0x80128158, h_exact 5f634e86). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80184A08(Unkstruct_801202A0 *p) {
    s16 t;
    D_801E8754 -= 1;
    if (D_801E8754 == -1) {
        func_80036D58(2);
    }
    t = (u16)p->blkDC.f.unkDC.i.hi - 1;
    p->blkDC.f.unkDC.i.hi = t;
    if (t == 0) {
        func_8018623C(0x4E1, 0);
    }
    t = (u16)p->blkDC.f.unkDC.i.lo - 1;
    p->blkDC.f.unkDC.i.lo = t;
    if (t == 0) {
        func_80185E00();
        guess_StartActorSequence(p, D_8018EDDC);
        engData_801A58D8 = 0x3E8;
        func_80181934();
        p->unk20.h->unk10.w.unk14.s = -0x400;
        ((void (*)(void *))func_8018621C)(&D_801B9230);
        p->unk8.i.hi.s = -0x3F4;
        p->unk4.i.hi.s = 0;
        p->unkC.i.hi.s = 0x3C98;
        p->unk2 = p->unk2 + 1;
    } else {
        func_8018483C(p);
    }
}
