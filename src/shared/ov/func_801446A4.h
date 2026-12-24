/* func_801446A4 — shared body (overlay slot 0x80128158, h_exact 107c1000). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern u8 D_800D3888[];
extern u8 D_800D387C[];
void func_801446A4(int param_1)
{
    Unkstruct_801202A0 *s1;
    Unkstruct_800B5BD8 *iVar1;
    int param_12;
    param_12 = param_1;
    s1 = param_12;
    iVar1 = ((int (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(s1);
    } else {
        s1->unkCC.val = (s32)iVar1;
        ((void (*)(void *, int, int, int))func_8001CC3C)(iVar1, 0, 0, 0);
        iVar1->head.unk20.s = (int)&D_800D387C;
        iVar1->head.unk24.b.unk27.u = 0x9c;
        iVar1->head.unk18.w.unk1A.s = 0x3000;
        iVar1->head.unk18.w.unk18.s = 0x3000;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&iVar1->head, (u8 *)s1 + 0xd0, (int)&D_800D3888);
        iVar1->head.unk8.w.unk8.s = s1->unk4.i.hi.u;
        iVar1->head.unk8.w.unkA.s = s1->unk8.i.hi.u;
        iVar1->head.unk8.w.unkC.s = s1->unkC.i.hi.u;
        s1->unk2.s = s1->unk2.s + 1;
    }
}
