/* func_80144558 — shared body (overlay slot 0x80128158, h_exact bdf0919a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern u8 D_800D387C[];
extern u8 D_800D3888[];
void func_80144558(Unkstruct_801202A0 *param_1) {
    Unkstruct_800B5BD8 *s0;
    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        param_1->unkCC.s = s0;
        func_8001CC3C(s0, 0, 0, 0);
        s0->head.unk20.s = (s32)D_800D387C;
        s0->head.unk24.b.unk27.u = 0x9C;
        s0->head.unk18.w.unk1A.u = 0x3000;
        s0->head.unk18.w.unk18.u = 0x3000;
        s0->head.unk4.u = s0->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&s0->head, (s32)((u8 *)param_1 + 0xD0), (s32)D_800D3888);
        s0->head.unk8.w.unk8.u = param_1->unk4.i.hi.u;
        s0->head.unk8.w.unkA.u = param_1->unk8.i.hi.u;
        s0->head.unk8.w.unkC.u = param_1->unkC.i.hi.u;
        param_1->unk2.u = 1;
        func_8012B200(param_1);
    }
}
