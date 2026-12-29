/* func_80162968 — shared body (overlay slot 0x80128158, h_exact a44c8b39). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80162968(Unkstruct_80162870 *param_1)
{
    Unkstruct_80162870 *p;
    Unkstruct_80126B58 *iVar4;
    MATRIX *iVar3;
    Unkstruct_800B5BD8 *iVar5;
    short sVar2;
    int iVar6;
    p = param_1;
    iVar4 = p->unk4;
    iVar5 = p->unk8.s;
    iVar3 = &p->unkC;
    iVar5->head.unk10.m.vx =
        (short)ratan2(iVar4->unk80.v.vz, iVar4->unk80.v.vy);
    sVar2 = (short)func_80047D3C((int)iVar4->unk80.v.vz * (int)iVar4->unk80.v.vz +
                                 (int)iVar4->unk80.v.vy * (int)iVar4->unk80.v.vy);
    iVar5->head.unk10.m.vz =
        (short)ratan2(iVar4->unk80.v.vx, -(int)sVar2);
    func_80013F3C(iVar3);
    func_800126C4((s32)iVar3, iVar5->head.unk10.m.vx);
    func_800123F0((s32)iVar3, iVar5->head.unk10.m.vz);
    func_80012558((s32)iVar3, iVar4->unk20.h->unk10.m.vy);
    func_800126C4((s32)iVar3, 0x400);
    iVar6 = ((0x300 - (int)(short)(p->unkC.t[1] - (u32)iVar4->unk8.i.hi.u)) * 0x2000) / 0x300;
    sVar2 = (short)iVar6;
    if ((iVar4->unk44.u & 0x400) != 0) {
        sVar2 = (short)iVar6 / 3;
    }
    iVar5->head.unk18.w.unk1C.s = sVar2;
    iVar5->head.unk18.w.unk1A.s = sVar2;
    iVar5->head.unk18.w.unk18.s = sVar2;
    return;
}
