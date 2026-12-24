/* func_801860E4 — shared body (overlay slot 0x80128158, h_exact 93576b99). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801DF700;
extern s32 D_8018EFDC;
void func_801860E4(Unkstruct_801202A0 *a0) {
    s32 s1;
    s32 v0;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s1 = v0;
    a0->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(s1, (s32)&D_801DF700);
        func_8001D0E8(s1, 0x800, 0x800);
        guess_StartActorSequence(a0, &D_8018EFDC);
        a0->unk14.val = 0xFFFC0000;
        a0->unk44.w.unk48 = 0x20000;
        a0->unk44.w.unk44 = 0;
        a0->unk4C = 0;
        a0->blkDC.f.unkDC.i.lo.s = 0x40;
        a0->unk2.u = a0->unk2.u + 1;
    }
}
