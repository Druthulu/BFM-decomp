/* func_8018042C — shared body (overlay slot 0x80128158, h_exact 52a02918). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184C90(Unkstruct_801202A0 *a0);
extern void func_80184ED4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801B9DF8;
extern short D_801B65B8;
void func_8018042C(Unkstruct_801202A0 *a0) {
    a0->unk2.u = 6;
    guess_ShowObjectModel(a0);
    ((void (*)(void *, s32))guess_StartActorSequence)(a0, (s32)&D_801B9DF8);
    func_80184C90(a0);
    func_80184ED4(a0, (s32)&D_801B65B8, 1, 0x60);
}
