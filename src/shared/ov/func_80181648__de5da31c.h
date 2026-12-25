/* func_80181648 — shared body (overlay slot 0x80128158, h_exact de5da31c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184C90(Unkstruct_801202A0 *);
extern void func_80181998(void);
void func_80181648(Unkstruct_801202A0 *a0) {
    extern s32 D_80191B3C;
    extern short D_801C0D40;
    a0->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191B3C);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C0D40);
    func_80184C90((s32)a0);
    func_80181998();
}
