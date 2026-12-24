/* func_80188028 — shared body (overlay slot 0x80128158, h_exact 87fb1964). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_80143970(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u16 D_80192D94;
extern u16 D_80194294;
extern u8 D_801A7164;
extern u16 D_800B99DC;
void func_80188028(Unkstruct_801202A0 *a0) {
    s32 v0;
    s32 v1;
    volatile u16 *p;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    v1 = v0;
    a0->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    if (a0->unk70.s == 0) {
        guess_InitModelObject(v0, (s32)&D_80192D94);
    } else {
        guess_InitModelObject(v1, (s32)&D_80194294);
        a0->unkFC.s = 1;
    }
    guess_StartActorSequence(a0, (void *)&D_801A7164);
    p = &D_800B99DC;
    a0->unk20.h->unk10.w.unk12.s = -0x800;
    a0->blkDC.f.unkDC.val = 0x30;
    a0->blkDC.f.extC.kSC02_000_80188028.unkE0 = (*p & 0xF) + 0x20;
    a0->unkC.i.hi.s = a0->unkC.i.hi.u + 0xC0;
    a0->blkDC.f.extC.kSC02_000_80188028.unkE8 = (*p & 0x1F) + 0xE0;
    a0->blkDC.f.extC.kSC02_000_80188028.unkE4 = 0;
    guess_RequestSound(0x6A9, 0);
    a0->unk2.u += 1;
    func_80143970(a0);
    guess_ClearVelocityAndSetGravity(a0);
}
