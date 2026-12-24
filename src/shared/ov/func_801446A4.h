/* func_801446A4 — shared body (overlay slot 0x80128158, h_exact 107c1000). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, s32 a2);
extern u8 D_800D3888[];
extern u8 D_800D387C[];
void func_801446A4(int param_1)
{
    int s1;
    Unkstruct_800B5BD8 *iVar1;
    int param_12;
    param_12 = param_1;
    s1 = param_12;
    iVar1 = ((int (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar1 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(s1);
    } else {
        *(int *)(s1 + 0xcc) = (s32)iVar1;
        ((void (*)(void *, int, int, int))func_8001CC3C)(iVar1, 0, 0, 0);
        iVar1->head.unk20.s = (int)&D_800D387C;
        *(unsigned char *)((u8 *)iVar1 + 0x27) = 0x9c;
        iVar1->head.unk18.w.unk1A.s = 0x3000;
        iVar1->head.unk18.w.unk18.s = 0x3000;
        *(unsigned int *)((u8 *)iVar1 + 4) = *(unsigned int *)((u8 *)iVar1 + 4) | 0x50000000;
        guess_StartPairSequence(&iVar1->head, s1 + 0xd0, (int)&D_800D3888);
        iVar1->head.unk8.w.unk8.s = *(unsigned short *)(s1 + 6);
        iVar1->head.unk8.w.unkA.s = *(unsigned short *)(s1 + 0xa);
        iVar1->head.unk8.w.unkC.s = *(unsigned short *)(s1 + 0xe);
        *(short *)(s1 + 2) = *(short *)(s1 + 2) + 1;
    }
}
