/* gives the actor a model with the data SHARED_SLOT, turned to the angle in +0xFC. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *model = ((Unkstruct_8001C9D0 *(*)(Unkstruct_801202A0 *))guess_AllocModelObject)(a0);

    a0->unk20.m = model;
    if (model == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(model, 0);
        a0->unk2 = 1;
        a0->unk5C.h.unk5C = 0x20;
        a0->unk58 = (u32)&SHARED_SLOT | 0x40000000;
        a0->unk20.m->head.unk10.w.unk12.s = a0->unkFC.h;
    }
}
