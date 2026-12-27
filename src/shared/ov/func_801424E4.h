/* func_801424E4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801424E4(Unkstruct_801202A0 *param_1) {

    short sVar1;
    Unkstruct_801202A0 *iVar2;
    unsigned short t;

    (*engData_8018002C[(unsigned short)param_1->unk2])();
    if (*(unsigned short *)param_1 != 0) {
        if (param_1->unk70 != 0) {
            iVar2 = param_1->unk64;
            if (iVar2 == 0) {
                return;
            }
            param_1->unk4.val = iVar2->unk4.val;
            t = (unsigned short)param_1->unkFC.h;
            sVar1 = iVar2->unk8.i.hi.u + t;
            param_1->unk8.i.hi.s = sVar1;
            param_1->unkC.val = iVar2->unkC.val;
        } else {
            unsigned short a;
            iVar2 = param_1->unk64;
            if ((iVar2 != 0) && ((s16)iVar2->unk36 == param_1->unkFE.h)) {
                param_1->unk4.val = iVar2->unk4.val;
                a = param_1->unk64->unk8.i.hi.u;
                param_1->unk8.i.hi.s = (a + ((unsigned short)param_1->unkFC.h));
                iVar2 = param_1->unk64;
                param_1->unkC.val = iVar2->unkC.val;
                return;
            }
            ((void (*)(void *))guess_FreeActor)(param_1);
        }
    }
    return;
}
