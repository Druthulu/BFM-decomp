/* func_801424E4 — shared body (overlay slot 0x80128158, h_exact ca18e5c5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801424E4(Unkstruct_801202A0 *param_1) {

    extern void (*D_8017FEE8[])(void);
    short sVar1;
    int iVar2;
    unsigned short t;

    (*D_8017FEE8[(unsigned short)param_1->unk2.s])();
    if (*(unsigned short *)param_1 != 0) {
        if (param_1->unk70.s != 0) {
            iVar2 = ((int)param_1->unk64);
            if (iVar2 == 0) {
                return;
            }
            param_1->unk4.val = *(int *)(iVar2 + 4);
            t = (unsigned short)param_1->unkFC.s;
            sVar1 = *(unsigned short *)(iVar2 + 10) + t;
            param_1->unk8.i.hi.s = sVar1;
            param_1->unkC.val = *(int *)(iVar2 + 0xc);
        } else {
            unsigned short a;
            iVar2 = ((int)param_1->unk64);
            if ((iVar2 != 0) && (*(short *)(iVar2 + 0x36) == param_1->unkFE.s)) {
                param_1->unk4.val = *(int *)(iVar2 + 4);
                a = *(unsigned short *)(((int)param_1->unk64) + 10);
                param_1->unk8.i.hi.s = (a + ((unsigned short)param_1->unkFC.s));
                iVar2 = ((int)param_1->unk64);
                param_1->unkC.val = *(int *)(iVar2 + 0xc);
                return;
            }
            ((void (*)(void *))guess_FreeActor)(param_1);
        }
    }
    return;
}
