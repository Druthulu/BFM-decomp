// T39 P3 func_80182788, from src/ov_SC03_091/ov_SC03_091_jr_80182268.c at 95dbf19c8f, method E run 2
extern Unkstruct_80126B58 guess_g_PlayerActor;
extern SVECTOR guess_g_CameraFollowPos;

void func_80182788(Unkstruct_80126948 *a0) {
    SVECTOR pos;
    s16 limit;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        a0->unk5 = (a0->unk5 + 1) & 1;
        a0->unk14.v0.unk14 = D_80190714[a0->unk5];
    }
    pos = guess_g_CameraFollowPos;
    if (pos.vx < 1792) {
        a0->unk2E = 0;
    } else if (pos.vx < 1984) {
        a0->unk2E = 1984 - pos.vx;
    } else {
        a0->unk2E = 0;
    }
    a0->unk28 = func_80012F74(a0->unk28, a0->unk2E, 4, 1);
    limit = 1344;
    if (pos.vx < limit) {
        pos.vx = limit;
    }
    limit = 2048;
    if (pos.vx > limit) {
        pos.vx = limit;
    }
    limit = -960;
    if (pos.vz < limit) {
        pos.vz = limit;
    }
    func_80182B48(a0, &pos.vx);
}
