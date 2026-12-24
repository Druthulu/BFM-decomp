/* func_8016D778 — shared body (overlay slot 0x80128158, h_exact a5aa4b51). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern s32 D_80126B9C;
void func_8016D778(s32 a0) {
    Unkstruct_8011D030 *s0 = a0;
    Unkstruct_800B5BD8 *p;
    s16 sp[6];
    if (s0->unk24.w.unk28.s == *(s16 *)(s0->unk30.val.s + 0x36)) {
        if ((D_80126B9C & 0x20) != 0) {
            goto main;
        }
    }
    ((void (*)(void *))guess_FreeSmallObject)(s0);
    return;
main:
    p = s0->unk20.s;
    p->head.unk18.w.unk18.u = p->head.unk18.w.unk18.u ^ 0x400;
    p->head.unk18.w.unk1A.u = p->head.unk18.w.unk1A.u ^ 0x200;
    sp[0] = s0->unk10.i.hi.u;
    sp[1] = s0->unk14.i.hi.u;
    sp[2] = s0->unk18.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 6);
    s0->unk4.i.hi.u = sp[0];
    s0->unk8.i.hi.u = sp[1];
    s0->unkC.i.hi.u = sp[2];
}
