/* func_80182120 — shared body (overlay slot 0x80128158, h_exact 7705efc3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
    extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
    extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void func_80184C90(Unkstruct_801202A0 *);
    extern void func_80184ED4(Unkstruct_801202A0 *, s32, s32, s32);
    void func_80182120(Unkstruct_801202A0 *arg0) {
        extern short D_80191C10;
        extern s32 D_801B9AA8;
        extern u8 D_801B66D8[];
        RenderHead *v1;
        arg0->unk2.s = 0x4;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191C10);
        v1 = arg0->unk20.h;
        v1->unk10.w.unk12.s = v1->unk10.w.unk12.s + 0x800;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9AA8);
        func_80184C90((s32)arg0);
        arg0->unk34.s = 0;
        func_80184ED4((s32)arg0, (s32)D_801B66D8, 0x1, 0x40);
    }
