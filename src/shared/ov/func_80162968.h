/* func_80162968 — shared body (overlay slot 0x80128158, h_exact a44c8b39). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80047D3C(s32 a0);
extern void func_80013F3C(s32 a0);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
void func_80162968(Unkstruct_80162870 *param_1)
{
    Unkstruct_80162870 *p;
    Unkstruct_80126B58 *iVar4;
    int iVar3;
    Unkstruct_800B5BD8 *iVar5;
    short sVar2;
    int iVar6;
    p = param_1;
    iVar4 = p->unk4;
    iVar5 = p->unk8.s;
    iVar3 = (u8 *)p + 0xc;
    iVar5->head.unk10.w.unk10.s =
        (short)ratan2((int)iVar4->unk84, (int)iVar4->unk82.s);
    sVar2 = (short)func_80047D3C((int)iVar4->unk84 * (int)iVar4->unk84 +
                                 (int)iVar4->unk82.s * (int)iVar4->unk82.s);
    iVar5->head.unk10.w.unk14.s =
        (short)ratan2((int)iVar4->unk80, -(int)sVar2);
    func_80013F3C(iVar3);
    func_800126C4(iVar3, (int)iVar5->head.unk10.w.unk10.s);
    func_800123F0(iVar3, (int)iVar5->head.unk10.w.unk14.s);
    func_80012558(iVar3, (int)*(short *)(iVar4->unk20.val + 0x12));
    func_800126C4(iVar3, 0x400);
    iVar6 = ((0x300 - (int)(short)(*(int *)((u8 *)p + 0x24) - (unsigned int)*(unsigned short *)((u8 *)iVar4 + 0xa))) * 0x2000) / 0x300;
    sVar2 = (short)iVar6;
    if ((*(unsigned int *)((u8 *)iVar4 + 0x44) & 0x400) != 0) {
        sVar2 = (short)iVar6 / 3;
    }
    iVar5->head.unk18.w.unk1C.s = sVar2;
    iVar5->head.unk18.w.unk1A.s = sVar2;
    iVar5->head.unk18.w.unk18.s = sVar2;
    return;
}
