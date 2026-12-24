/* func_8015D5E8 — shared body (overlay slot 0x80128158, h_exact f1f71c2f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015D5E8(Unkstruct_80126B58 *param_1)
{
    Unkstruct_801202A0 *iVar1;
    int iVar2;

    if (((int (*)(void))func_80161B18)() != 0)
        return;
    if (((int (*)(void *))func_80161B84)(param_1) != 0)
        return;
    if ((*(unsigned short *)((u8 *)param_1 + 0xb8) & 0x4000) != 0)
        guess_SetTexAnim(param_1, 0x17);
    if (((int (*)(void *))func_80161208)(param_1) != 0)
        return;
    if (*(unsigned short *)((u8 *)param_1 + 0xb8) == 0x8000) {
        param_1->unk234.val = param_1->unk234.val + -3;
        guess_SetAnim(param_1, 0x1a);
        ((void (*)(void *))guess_NextStep)(param_1);
    } else {
        iVar1 = param_1->unk178;
        if (iVar1 != 0) {
            iVar2 = param_1->unk234.val;
            param_1->unk234.val = iVar2 + 1;
            iVar1->unk4.i.hi.s =
                (short)((signed char)D_801813A4[iVar2] +
                        *(unsigned short *)(((int)iVar1->unk78) + 0xc));
            iVar2 = param_1->unk234.val;
            param_1->unk234.val = iVar2 + 1;
            iVar1->unk8.i.hi.s =
                (short)((signed char)D_801813A4[iVar2] +
                        *(unsigned short *)(((int)iVar1->unk78) + 0xe));
            iVar2 = param_1->unk234.val;
            param_1->unk234.val = iVar2 + 1;
            iVar1->unkC.i.hi.s =
                (short)((signed char)D_801813A4[iVar2] +
                        *(unsigned short *)(((int)iVar1->unk78) + 0x10));
            guess_TransformPosByObjMatrix(param_1, (u8 *)iVar1 + 4);
        }
    }
}
