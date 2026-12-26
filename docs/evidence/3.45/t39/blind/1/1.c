typedef struct {
    u8 p0[5];
    u8 f5;
    u8 p6[14];
    s32 f14;
    u8 p18[16];
    s16 f28;
    u8 p2a[4];
    s16 f2e;
} CamQ;
extern SVECTOR guess_g_CameraFollowPos;
extern Unkstruct_80126B58 guess_g_PlayerActor;
void func_80182788(CamQ *c) {
    SVECTOR pos;
    s16 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        c->f5 = (c->f5 + 1) & 1;
        c->f14 = D_80190714[c->f5];
    }
    pos = guess_g_CameraFollowPos;
    t = pos.vx;
    if (t < 1792) {
        c->f2e = 0;
    } else if (t < 1984) {
        c->f2e = 1984 - t;
    } else {
        c->f2e = 0;
    }
    c->f28 = func_80012F74(c->f28, c->f2e, 4, 1);
    t = 1344;
    if (pos.vx < t) {
        pos.vx = t;
    }
    t = 2048;
    if (pos.vx > t) {
        pos.vx = t;
    }
    t = -960;
    if (pos.vz < t) {
        pos.vz = t;
    }
    func_80182B48((Unkstruct_80126948 *)c, (s16 *)&pos);
}
