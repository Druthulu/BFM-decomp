/* func_80186D88 — shared body (overlay slot 0x80128158, h_exact 6ce35974). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_80187558(Unkstruct_801202A0 *arg0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80186D88(Unkstruct_801202A0 *s0) {
    Unkstruct_801202A0 *a0;
    s16 v0, v1;
    u16 sp[3];
    Unkstruct_801202A0 *result;
    Unkstruct_800B5BD8 *v3;
    a0 = (Unkstruct_801202A0 *)(((void *)s0->unk64));
    v0 = a0->unkC.i.hi.s;
    v1 = s0->unkC.i.hi.s;
    if ((v0 - 0x80) < v1) {
        a0->unkFE.s = 1;
        sp[0] = s0->unk4.i.hi.u;
        sp[1] = s0->unk8.i.hi.u - 0x40;
        sp[2] = s0->unkC.i.hi.u;
        result = func_80143BDC(sp);
        if (result) {
            v3 = result->unkCC.s;
            v3->head.unk18.w.unk1A.s = 0x5000;
            v3->head.unk18.w.unk18.s = 0x5000;
        }
        func_80187558(s0);
        guess_RequestSound(0x4DC, 0);
        guess_FreeActor(s0);
    }
}
