/* func_8014477C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8014477C(Unkstruct_801202A0 *param_1) {
    s32 v0;
    s32 v1;
    s32 uVar2;
    s32 addr; Unkstruct_80135EB0 *box;
    s32 gv;
    s32 fv;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObjectKind3)(v0, &engData_80180548);
    if (param_1->unk64->unk0 != 0) {
        param_1->unkFC.h = param_1->unk64->unk36;
        uVar2 = param_1->unk64->unk58;
        if (uVar2 != 0) {
            addr = uVar2 & 0xFFFFFFF;
            box = (Unkstruct_80135EB0 *)(addr | 0x80000000); gv = box->unk8.u;
            fv = param_1->unk8.i.hi.u - 0x30;
            param_1->unk8.i.hi.u = gv + fv;
        } else {
            param_1->unk8.i.hi.u = param_1->unk8.i.hi.u - 0x60;
        }
    }
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, &engData_80180554);
    v1 = (s32)param_1->unk70 << 0xC;
    param_1->unk2 = 1;
    param_1->unk20.h->unk10.w.unk12.s = v1 / 3;
    param_1->unk1C = 0x78;
}
