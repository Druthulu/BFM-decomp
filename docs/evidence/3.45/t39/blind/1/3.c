extern s16 D_80190714[];
extern SVECTOR guess_g_CameraFollowPos;
extern Unkstruct_80126B58 guess_g_PlayerActor;

void func_80182788(u8 *a0) {
    SVECTOR pos;
    s16 x;
    s16 l;
    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        a0[5] = (a0[5] + 1) & 1;
        *(s32 *)(a0 + 20) = D_80190714[a0[5]];
    }
    pos = guess_g_CameraFollowPos;
    x = pos.vx;
    if (pos.vx >= 1792 && x < 1984)
        *(s16 *)(a0 + 46) = 1984 - x;
    else
        *(s16 *)(a0 + 46) = 0;
    *(s16 *)(a0 + 40) = func_80012F74(*(s16 *)(a0 + 40), *(s16 *)(a0 + 46), 4, 1);
    l = 1344;
    if (pos.vx < l)
        pos.vx = l;
    l = 2048;
    if (pos.vx > l)
        pos.vx = l;
    l = -960;
    if (pos.vz < l)
        pos.vz = l;
    func_80182B48((Unkstruct_80126948 *)a0, (s16 *)&pos);
}
