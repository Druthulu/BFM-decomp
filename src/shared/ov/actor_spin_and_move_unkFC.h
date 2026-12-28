/* turns the actor's model and moves the actor while +0xFC counts down, then frees it. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *actor) {
    actor->unk20.h->unk10.m.vy += 0x100;
    actor->unk20.h->unk10.m.vz += 0x20;
    if (--actor->unkFC.h == 0) {
        guess_FreeActor(actor);
    } else {
        guess_ApplyAccelAndVelocity(actor);
    }
}
