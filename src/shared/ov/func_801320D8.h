/* func_801320D8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801320D8(Unkstruct_801202A0 *param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        param_1->unk58 = (int)&engData_8017F138;
        param_1->unk5C.h.unk5C = 0x80;
        *(unsigned short *)((u8 *)param_1 + 2) += 1;
    }
}
