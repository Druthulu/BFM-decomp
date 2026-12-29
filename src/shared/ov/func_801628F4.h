/* func_801628F4 — shared body (overlay slot 0x80128158, h_exact 470d0388). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801628F4(Unkstruct_80162870 *a0) {
    Unkstruct_80126B58 *a2 = a0->unk4;
    struct Unkstruct_800B5BD8 *a1 = a0->unk8.s;
    if (a2->unk7E.s != 0) {
        a1->head.unk4.s |= 0x80000000;
    } else {
        a1->head.unk4.s &= 0x7FFFFFFF;
    }
    a0->unkC.t[0] = a2->unk78.i.lo;
    a0->unkC.t[1] = a2->unk78.i.hi;
    a0->unkC.t[2] = a2->unk7C.s;
    func_80162968(a0);
}
