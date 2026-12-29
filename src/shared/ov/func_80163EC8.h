/* func_80163EC8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80163EC8(Ent_80164930_80164930 *param_1)
{
    SVECTOR in;
    SVECTOR out;
    SVECTOR buf;
    Unkstruct_80126B58 *psVar6;
    Unkstruct_8001C9D0 *iVar8;
    Unkstruct_801202A0 *iVar7;
    s32 uVar5;
    u16 uVar4;
    u8 uVar3;
    in = engData_801A3E5C;
    psVar6 = param_1->unk4C.p;
    iVar8 = param_1->unk20.p;
    func_80162D88(param_1);
    if (psVar6->unk184.a == 0)
    {
        psVar6->unk18A.s = 0;
        psVar6->unk188.s = 0;
        psVar6->unk44.u = psVar6->unk44.u & ~0x20;
        guess_NextStep(param_1);
        guess_NextStep(param_1);
        return;
    }
    if (psVar6->unk184.a->unk36 == psVar6->unk194)
    {
        goto LAB_matched;
    }
    psVar6->unk184.s = 0;
    psVar6->unk18A.s = 0;
    psVar6->unk188.s = 0;
    psVar6->unk44.u = psVar6->unk44.u & ~0x20;
    guess_NextStep(param_1);
    guess_NextStep(param_1);
    return;
    LAB_matched:
    { s16 *q = &psVar6->unk18A.s; (*q)++; }

    if ((guess_g_FrameCounter & 3) == 0)
    {
        if (psVar6->unk188.s >= param_1->unk66.b.hi)
        {
            psVar6->unk188.s = psVar6->unk188.s - param_1->unk66.b.hi;
        }
        else
        {
            psVar6->unk188.s = 0;
        }
        if (psVar6->unk188.s < 0)
        {
            psVar6->unk188.s = 0;
        }
    }
    param_1->unk66.s = param_1->unk66.u + 0x40;
    uVar5 = guess_GetPadPressed(psVar6);
    if ((uVar5 & 0x80) != 0)
    {
        param_1->unk66.s = 0;
        uVar3 = func_801656D0(psVar6, func_8014CA00(psVar6->unk184.a) & 0xff);
        psVar6->unk188.s = psVar6->unk188.u + uVar3;
        iVar8->head.unk18.w.unk1A.s = 0x4000;
        iVar8->head.unk18.w.unk18.s = 0x4000;
        iVar8->unk34.f.unk48 = param_1->unk58.sv.vx;
        iVar8->unk34.f.unk4C = param_1->unk58.sv.vy;
        iVar8->unk34.f.unk50 = param_1->unk58.sv.vz;
        guess_ObjRotTransSV(param_1, &in, &out);
        param_1->unk4.i.hi.s = out.vx;
        param_1->unk8.i.hi.s = out.vy;
        param_1->unkC.i.hi.s = out.vz;
    }
    if (0x80 < psVar6->unk188.s)
    {
        psVar6->unk188.s = 0x80;
    }
    if (psVar6->unk188.s >= 0x80)
    {
        iVar7 = psVar6->unk184.a;
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(&iVar7->unk4, &buf);
            buf.pad = 0;
            uVar4 = guess_RollActorEventValue(0xe);
            guess_PostActorEvent(iVar7, 0xe, uVar4, &buf, iVar8->head.unk10.m.vy);
            guess_SpawnSmallObjectAtOrigin(0x33, param_1, 0, (s32)iVar7);
        }
    }
    else
    {
        if ((psVar6->unk18A.s < 0x80) && (psVar6->unk0 != 0x19))
        {
            goto LAB_end;
        }
        iVar7 = psVar6->unk184.a;
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(&iVar7->unk4, &buf);
            buf.pad = 0;
            uVar4 = guess_RollActorEventValue(0x21);
            guess_PostActorEvent(iVar7, 0x21, uVar4, &buf, iVar8->head.unk10.m.vy);
            if ((iVar7->unkB4 & 0x40000) != 0)
            {
                func_8014AD30(param_1, (u16 *)&buf, 0, iVar7->unk5C.h.unk60);
            }
        }
    }
    uVar5 = func_8014CA00(iVar7);
    psVar6->unk184.s = uVar5;
    if (0x1e < ((u32)uVar5))
    {
        psVar6->unk184.s = 0;
    }
    guess_SetWaitTimer_2(param_1, 0x20);
    psVar6->unk44.u = psVar6->unk44.u & ~0x20;
    guess_PlaySoundUnlessSkipped(0x449);
    guess_NextStep(param_1);
    guess_NextStep(param_1);
    LAB_end:
    uVar4 = func_80012F74(iVar8->head.unk18.w.unk1A.s, 0x1800, 3, 1);

    iVar8->head.unk18.w.unk1A.s = uVar4;
    iVar8->head.unk18.w.unk18.s = uVar4;
    uVar4 = func_80012F74(param_1->unk4.i.hi.s, param_1->unk58.sv.vx, 8, 1);
    param_1->unk4.i.hi.s = uVar4;
    uVar4 = func_80012F74(param_1->unk8.i.hi.s, param_1->unk58.sv.vy, 8, 1);
    param_1->unk8.i.hi.s = uVar4;
    uVar4 = func_80012F74(param_1->unkC.i.hi.s, param_1->unk58.sv.vz, 8, 1);
    param_1->unkC.i.hi.s = uVar4;
}
