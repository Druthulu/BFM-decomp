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
    s32 s0;
    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        param_1->unkCC.val = s0;
        func_8001CC3C(s0, 0, 0, 0);
        *(s32 *)(s0 + 0x20) = (s32)D_800D387C;
        *(u8 *)(s0 + 0x27) = 0x9C;
        *(u16 *)(s0 + 0x1A) = 0x3000;
        *(u16 *)(s0 + 0x18) = 0x3000;
        *(u32 *)(s0 + 4) = *(u32 *)(s0 + 4) | 0x50000000;
        guess_StartPairSequence(s0, (s32)((u8 *)param_1 + 0xD0), (s32)D_800D3888);
        *(u16 *)(s0 + 8) = param_1->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = param_1->unk8.i.hi.u;
        *(u16 *)(s0 + 0xC) = param_1->unkC.i.hi.u;
        param_1->unk2.u = 1;
        func_8012B200(param_1);
    }
}
