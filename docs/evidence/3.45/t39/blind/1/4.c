typedef struct {
    u8 pad0[5];
    u8 unk5;
    u8 pad6[0xE];
    s32 unk14;
    u8 pad18[0x10];
    s16 unk28;
    u8 pad2A[4];
    s16 unk2E;
} CamObj;
extern SVECTOR guess_g_CameraFollowPos;
extern Unkstruct_80126B58 guess_g_PlayerActor;

void func_80182788(CamObj *a0) {
    SVECTOR pos;
    s16 x;
    s16 limit;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        a0->unk5 = (a0->unk5 + 1) & 1;
        a0->unk14 = D_80190714[a0->unk5];
    }
    pos = guess_g_CameraFollowPos;
    x = pos.vx;
    if (x >= 0x700) {
        if (x < 0x7C0) {
            a0->unk2E = 0x7C0 - x;
            goto done;
        }
    }
    a0->unk2E = 0;
done:
    a0->unk28 = func_80012F74(a0->unk28, a0->unk2E, 4, 1);
    limit = 0x540;
    if (pos.vx < limit)
        pos.vx = limit;
    limit = 0x800;
    if (pos.vx > limit)
        pos.vx = limit;
    limit = -0x3C0;
    if (pos.vz < limit)
        pos.vz = limit;
    func_80182B48((Unkstruct_80126948 *)a0, &pos.vx);
}
