/* when func_80178970 agrees: sets the game flag SHARED_SLOT[+0x70] and frees the actor. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    if (func_80178970(a0) == 0) {
        return;
    }
    ((void (*)(Unkstruct_801202A0 *))func_80178D18)(a0);
    guess_SetGameFlag(SHARED_SLOT[a0->unk70], 1);
    guess_FreeActor(a0);
}
