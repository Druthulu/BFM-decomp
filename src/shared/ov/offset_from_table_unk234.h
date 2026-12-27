/* sets the position of the object in +0x178 from the next three entries of the table SHARED_SLOT (cursor in +0x234). The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *param_1) {
    s32 iVar1;
    Unkstruct_801202A0 *iVar2;

    iVar2 = param_1->unk178;

    iVar1 = param_1->unk234.val;
    param_1->unk234.val = iVar1 + 1;
    iVar2->unk4.i.hi.s = (s16)SHARED_SLOT[iVar1] + iVar2->unk78->unkC.s;

    iVar1 = param_1->unk234.val;
    param_1->unk234.val = iVar1 + 1;
    iVar2->unk8.i.hi.s = (s16)SHARED_SLOT[iVar1] + iVar2->unk78->unkE.s;

    iVar1 = param_1->unk234.val;
    param_1->unk234.val = iVar1 + 1;
    iVar2->unkC.i.hi.s = (s16)SHARED_SLOT[iVar1] + iVar2->unk78->unk10.s;

    guess_TransformPosByObjMatrix(param_1, (u8 *)iVar2 + 4);
}
