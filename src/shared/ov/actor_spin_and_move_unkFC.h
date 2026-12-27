/* turns the actor's model and moves the actor while +0xFC counts down, then frees it. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *param_1) {
    short v;
    param_1->unk20.h->unk10.w.unk12.s =
        param_1->unk20.h->unk10.w.unk12.s + 0x100;
    param_1->unk20.h->unk10.w.unk14.s =
        param_1->unk20.h->unk10.w.unk14.s + 0x20;
    v = (u16)param_1->unkFC.h - 1;
    param_1->unkFC.h = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
    } else {
        ((void (*)(void))guess_ApplyAccelAndVelocity)();
    }
}
