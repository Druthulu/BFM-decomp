/* func_8017CAB4 — shared body (overlay slot 0x80128158, h_exact efc4ec9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, Unkstruct_80180CD4 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
void func_8017CAB4(Unkstruct_801202A0 *a0) {
    s32 v0;
    s32 *s0_ptr;
    u16 sp[8];
    s0_ptr = *(s32 **)((u8 *)a0 + 0xDC);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.val = v0;
    if (v0 == 0) {
        return;
    }
    guess_InitModelObject(v0, s0_ptr[1]);
    guess_StartActorSequence(a0, (void *)s0_ptr[2]);
    a0->unk5C.h.unk5C.s = 0;
    a0->unk58.s = 0;
    sp[0] = a0->unk4.i.hi.u;
    sp[1] = a0->unk8.i.hi.u;
    sp[2] = a0->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 0);
    func_800D23D0(&sp[4]);
    *(s16 *)(a0->unk20.val + 0x12) = sp[5] + 0x800;
    a0->unk2.u += 1;
}
