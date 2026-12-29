/* func_8014D4C0 — shared body (overlay slot 0x80128158, h_exact acc0ee6d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014D4C0(Unkstruct_80126B58 *a0, SVECTOR *a1, SVECTOR *a2) {
    Unkstruct_801202A0 *psVar3;
    a1->vy = a1->vy - 3;
    a2->vy = (u16)a2->vy + 8;
    psVar3 = a0->unk174;
    if (psVar3->unk0 != 0) {
        if ((psVar3->unk5C.h.unk5C & 0x400) &&
            psVar3->unk58 != 0 &&
            psVar3->unk8.i.hi.s >= a0->unk8.i.hi.s) {
            goto do_body;
        }
        if (psVar3->unk0 != 0) {
            psVar3->unk74 = 0;
        }
    }
    a0->unk174 = 0;
    return 0;
do_body:
    a1->vx = a0->unk98.u.vx;
    a1->vy = a0->unk98.u.vy - 3;
    a1->vz = a0->unk98.u.vz;
    if (func_80135A4C(psVar3->unk20.m, psVar3->unk58,
                      a1, a2) != 0) {
        a0->unk4.i.hi.u = (u16)a2->vx;
        a0->unk8.i.hi.u = (u16)a2->vy;
        a0->unkC.i.hi.u = (u16)a2->vz;
        a0->unk16E = func_8014C918(a0, psVar3->unk75) & 0xff;
        return 1;
    }
    psVar3->unk74 = 0;
    a0->unk174 = 0;
    return 0;
}
