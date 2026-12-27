/* func_80142DC4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80142DC4(Unkstruct_801202A0 *param_1)
{
    Unkstruct_8001C9D0 *v0;

    param_1->unk20.m = v0 = ((Unkstruct_8001C9D0 *(*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(void *, s32))guess_InitModelObjectKind3)(v0, (s32)&engData_80180044);
        v0->head.unk18.w.unk1A.s = 0x1800;
        v0->head.unk18.w.unk18.s = 0x1800;
        param_1->unkFC.h = 0;
        ((void (*)(void *))func_80142B2C)(param_1);
    }
}
