/* gives the actor its model, the data SHARED_SLOT in +0x58 and 0x80 in +0x5C, then the next state; without a model it is freed. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *param_1)
{

    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        param_1->unk58 = (int)&SHARED_SLOT;
        param_1->unk5C.h.unk5C = 0x80;
        param_1->unk2 += 1;
    }
}
