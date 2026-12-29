/* func_8015D01C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D01C(Unkstruct_80126B58 *param_1)
{
    short new_var2;
    u16 new_var;
    short sVar2;
    int iVar4;
    u16 uVar1;
    u16 uVar5;
    short sVar3;
    guess_SetAnimScript(param_1, (s32)&D_800D550C);
    param_1->unk20.h->unk10.m.vx = 0;
    iVar4 = param_1->unk20.h->unk10.m.vy;
    uVar1 = param_1->unk180->unk20.h->unk10.m.vy;
    uVar5 = (uVar1 + 0x800) & 0xfff;
    new_var = uVar5;
    new_var2 = new_var;
    sVar2 = func_80012A60(iVar4, (short)uVar1);
    sVar3 = func_80012A60(iVar4, new_var2);
    if (sVar2 < sVar3)
    {
        param_1->unk20.h->unk10.m.vy = uVar1;
    }
    else
    {
        param_1->unk20.h->unk10.m.vy = new_var;
    }
    param_1->unk38 = (int)(&engData_80181468) | 0x40000000;
    func_801725F4(param_1);
    guess_NextStep(param_1);
}
