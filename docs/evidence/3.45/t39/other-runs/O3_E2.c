// T39 O3 func_80183ACC, from src/ov_SC03_024/ov_SC03_024_jr_801830A8.c at 95dbf19c8f, method E run 2
s32 func_80183ACC(Unkstruct_801202A0 *actor)
{
    switch (actor->unk34) {
    case 0:
        if (actor->unk98 == 0) {
            actor->unk34++;
            guess_RequestSound(2376, 0);
            guess_SpawnActor(899, 0, actor);
        }
        break;
    case 1:
        actor->unk1C++;
        if (++actor->unkFC.h == 40) {
            actor->unk64->unkCC.a = guess_SpawnActorNoArg(776, actor);
            guess_RequestSound(2506, 0);
            actor->unk34++;
        }
        break;
    case 2:
        if (--actor->unkFC.h == 0) {
            actor->unk34++;
            guess_RequestSound(4, 2376);
        }
        break;
    }
}
