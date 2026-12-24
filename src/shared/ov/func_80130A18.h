/* func_80130A18 — shared body (overlay slot 0x80128158, h_exact f655639f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
void func_80130A18(Unkstruct_801202A0 *a0) {
    s16 b1[4];
    s16 b2[4];
    a0->unk5C.h.unk5C.u = a0->unk5C.h.unk5C.u & 0xFFFE;
    if (((s32 (*)(int, int))guess_CallActorEventHandler)((int)a0, 0x34) != 0) {
        return;
    }
    b1[0] = a0->unk4.i.hi.u;
    b1[1] = a0->unk8.i.hi.u - 0x10;
    b1[2] = a0->unkC.i.hi.u;
    b2[0] = a0->unk4.i.hi.u;
    b2[1] = a0->unk8.i.hi.u + 8;
    b2[2] = a0->unkC.i.hi.u;
    if ((func_80133784(0x11, b1, (s32)b2) & 0x6000) != 0) {
        a0->unkC1.s = 0x11;
        a0->extE.kMAIN_012_80130A18.unkAC = 0x78;
    }
}
