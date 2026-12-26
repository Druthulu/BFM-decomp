// T39 P3 func_80182788, from src/ov_SC03_091/ov_SC03_091_jr_80182268.c at 95dbf19c8f, method E run 1
extern Unkstruct_80126B58 guess_g_PlayerActor;
extern SVECTOR guess_g_CameraFollowPos;

void func_80182788(Unkstruct_80126948 *cam) {
    SVECTOR pos;
    s16 limit;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        cam->unk5 = (cam->unk5 + 1) & 1;
        cam->unk14.v0.unk14 = D_80190714[cam->unk5];
    }
    pos = guess_g_CameraFollowPos;
    if (pos.vx < 0x700) {
        cam->unk2E = 0;
    } else if (pos.vx < 0x7C0) {
        cam->unk2E = 0x7C0 - pos.vx;
    } else {
        cam->unk2E = 0;
    }
    cam->unk28 = func_80012F74(cam->unk28, cam->unk2E, 4, 1);
    limit = 0x540;
    if (pos.vx < limit) {
        pos.vx = limit;
    }
    limit = 0x800;
    if (pos.vx > limit) {
        pos.vx = limit;
    }
    limit = -0x3C0;
    if (pos.vz < limit) {
        pos.vz = limit;
    }
    func_80182B48(cam, &pos.vx);
}
