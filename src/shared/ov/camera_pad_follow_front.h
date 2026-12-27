/* the pad switches the camera between two values (+0x14, index +0x5); then sets its distance from the player's position and the point in front of him, 0x480 to 0xB80, eased. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_80126948 *a0) {
    SVECTOR pos;
    SVECTOR front;
    s32 d;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        a0->unk5 = (a0->unk5 + 1) & 1;
        a0->unk14.v0.unk14 = engData_80182BC4[a0->unk5];
    }
    pos = guess_g_CameraFollowPos;
    front.vx = pos.vx - rsin(guess_g_PlayerModelPtr->head.unk10.w.unk12.s) / 128;
    d = rcos(guess_g_PlayerModelPtr->head.unk10.w.unk12.s) / 128;
    front.vz = pos.vz - d;
    front.vy = pos.vy;
    a0->unkA0.s = KR_AS(s32, func_8017D484)(&engData_80182B7C, &pos.vx, &front.vx);
    if (pos.vy > 0) {
        pos.vy = 0;
    }
    if (pos.vz > -0x80) {
        pos.vz = -0x80;
    }
    if (a0->unkA0.s > 0xB80) {
        a0->unkA0.s = 0xB80;
    }
    if (a0->unkA0.s < 0x480) {
        a0->unkA0.s = 0x480;
    }
    engData_801A0C88 = func_80012DBC(engData_801A0C88, a0->unkA0.s, 4, 1);
    func_8017D2B8(a0, engData_801A0C88, &pos.vx);
}
