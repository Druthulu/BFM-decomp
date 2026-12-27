/* +0xFC counts down; at 0 the actor goes to state 9 once the player is near. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s16 v = a0->unkFC.h;
    if (v != 0) {
        a0->unkFC.h = v - 1;
    } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
        a0->unk2 = 0x9;
    }
}
