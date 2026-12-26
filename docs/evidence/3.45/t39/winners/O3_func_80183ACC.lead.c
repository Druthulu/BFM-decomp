void func_80183ACC(Unkstruct_801202A0 *actor) {
    switch (actor->unk34) {
    case 0:
        if (actor->unk98 == 0) {
            actor->unk34++;
            guess_RequestSound(0x948, 0);
            guess_SpawnActor(0x383, 0, actor);
        }
        break;
    case 1:
        actor->unk1C++;
        actor->unkFC.h++;
        if (actor->unkFC.h == 40) {
            actor->unk64->unkCC.a = guess_SpawnActorNoArg(0x308, actor);
            guess_RequestSound(0x9CA, 0);
            actor->unk34++;
        }
        break;
    case 2:
        actor->unkFC.h--;
        if (actor->unkFC.h == 0) {
            actor->unk34++;
            guess_RequestSound(4, 0x948);
        }
        break;
    }
}
