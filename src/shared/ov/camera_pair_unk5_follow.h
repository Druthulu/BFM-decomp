/* the pad switches the camera between the two values of SHARED_SLOT (+0x14, index +0x5); then SHARED_SLOT_B with the position it follows. The including site defines SHARED_FN, SHARED_SLOT and SHARED_SLOT_B. */
void SHARED_FN(Unkstruct_80126948 *a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor;
    extern SVECTOR guess_g_CameraFollowPos;
    SVECTOR pos;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        a0->unk5 = (a0->unk5 + 1) & 1;
        a0->unk14.v0.unk14 = SHARED_SLOT[a0->unk5];
    }
    pos = guess_g_CameraFollowPos;
    SHARED_SLOT_B(a0, &pos.vx);
}
