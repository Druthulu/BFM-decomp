/* func_8017FD28 — shared body (overlay slot 0x80128158, h_exact 34675565). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern short D_801B99A8;
void func_8017FD28(Unkstruct_801202A0 *arg0) {
    Unkstruct_801202A0 *s0 = (s32)arg0;
    s32 result = func_801789AC(arg0);
    if (result != 0) {
        ((void (*)(s32))func_80178D18)((s32)s0);
        s0->unk2.s = 5;
        s0->unk34.s = 1;
        guess_ShowObjectModel((s32)s0);
        guess_StartActorSequence((s32 *)s0, (s32)&D_801B99A8);
    }
}
