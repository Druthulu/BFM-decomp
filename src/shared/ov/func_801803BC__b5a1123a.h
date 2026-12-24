/* func_801803BC — shared body (overlay slot 0x80128158, h_exact b5a1123a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184C90(Unkstruct_801202A0 *);
extern void func_80184ED4(Unkstruct_801202A0 *, s32, s32, s32);
extern void func_80185FB8(s32, s32, s32);
extern s32 D_801B9DF8;
extern short D_801B65C8;
void func_801803BC(Unkstruct_801202A0 *arg0) {
    Unkstruct_801202A0 *s0 = (s32)arg0;
    s0->unk2.s = 3;
    guess_ShowObjectModel(s0);
    guess_StartActorSequence((s32 *)s0, (s32)&D_801B9DF8);
    func_80184C90(s0);
    func_80184ED4(s0, (s32)&D_801B65C8, 0, 0x40);
    func_80185FB8(s0, 0xC, 0x1);
}
