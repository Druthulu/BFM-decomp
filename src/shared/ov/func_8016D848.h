/* func_8016D848 — shared body (overlay slot 0x80128158, h_exact cc6b91ad). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
void func_8016D848(Unkstruct_8011D030 *a0) {
    s16 sp20[4];
    s16 sp28[4];
    s32 s2;
    s32 cnt;
    s16 i;
    Unkstruct_800B5BD8 *p;
    cnt = a0->unk1C.s - 1;
    a0->unk1C.s = cnt;
    if (cnt == 0) {
        KR_AS(s32, guess_FreeSmallObject)();
        return;
    }
    if (cnt < 4) {
        s2 = -0xC00;
    } else {
        s2 = 0x800;
        i = 0;
        do {
            guess_SpawnSmallObject(0x33, a0, 0, 0, 0, 0x8000, 0);
            i = i + 1;
        } while (i < 5);
    }
    p = a0->unk20.s;
    if ((s2 << 16) == 0) {
        p->head.unk18.w.unk18.s = p->head.unk18.w.unk18.u ^ 0x400;
        p->head.unk18.w.unk1A.s = p->head.unk18.w.unk1A.u ^ 0x200;
    } else {
        p->head.unk18.w.unk18.s = p->head.unk18.w.unk18.u + s2;
        p->head.unk18.w.unk1A.s = p->head.unk18.w.unk1A.u + s2;
    }
    sp20[0] = a0->unk10.i.hi.u;
    sp20[1] = a0->unk14.i.hi.u;
    sp20[2] = a0->unk18.i.hi.u;
    func_800D20C0((s32)sp20, (s32)sp28, 0x6);
    a0->unk4.i.hi.s = sp20[0];
    a0->unk8.i.hi.s = sp20[1];
    a0->unkC.i.hi.s = sp20[2];
}
