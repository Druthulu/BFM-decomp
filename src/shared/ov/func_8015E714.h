/* func_8015E714 — shared body (overlay slot 0x80128158, h_exact 288bb7ed). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015E714(Unkstruct_80126B58 *a0) {
    SVECTOR sp18;
    SVECTOR sp20;
    Unkstruct_801202A0 *s0;
    if (a0->unk234.val == 0) {
        s0 = a0->unk18C;
        if (s0 != 0) {
            sp18.vx = a0->unk4.i.hi.u;
            sp18.vy = a0->unk8.i.hi.u - 0x14;
            sp18.vz = a0->unkC.i.hi.u;
            sp20.vx = s0->unk4.i.hi.u;
            sp20.vy = s0->unk8.i.hi.u;
            sp20.vz = s0->unkC.i.hi.u;
            if (func_80133784(0, &sp18, &sp20) != 0) {
                s0->unk4.i.hi.s = sp20.vx;
                s0->unk8.i.hi.s = sp20.vy;
                s0->unkC.i.hi.s = sp20.vz;
            }
            guess_CopyVec3HighHalves(&s0->unk4, &sp18);
            sp18.pad = 0;
            guess_PostActorEvent(s0, 0x1C, 0, &sp18, a0->unk20.h->unk10.m.vy);
            a0->unk18C = 0;
        }
    }
    func_801553C0(a0);
    func_80155440(a0);
    a0->unk44.s = a0->unk44.s & -3;
    guess_SetTexAnim(a0, 0x11);
    a0->unk44.s = a0->unk44.s & -3;
}
