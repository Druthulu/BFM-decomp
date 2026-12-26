extern u16 guess_g_PlayerPosX, guess_g_PlayerPosY, guess_g_PlayerPosZ;
extern s32 guess_DistSqXZToPoint();
extern s32 func_80181260(s32, s16);
typedef struct {
    s16 x, y, z, w;
} V827;
typedef struct {
    u8 p0[8];
    s16 x8;
    s16 y;
    u8 pC[16];
    s32 tick;
    u8 p20[0x48];
    s16 *data;
    u8 p6C[0x1C];
    V827 pos;
    u8 p90[0x50];
    s32 wait;
    u8 pE4[0x18];
    s16 period;
    s16 count;
} A827;

void func_80180A38(A827 *a) {
    V827 v;
    V827 p;

    p.x = guess_g_PlayerPosX;
    p.y = guess_g_PlayerPosY;
    p.z = guess_g_PlayerPosZ;
    if (guess_DistSqXZToPoint(a, &p) <= 0x9C400 &&
        (a->y - p.y >= 0 ? a->y - p.y <= 0x200 : p.y - a->y <= 0x200)) {
        if (a->wait == 0) {
            if (a->tick % a->period == 0) {
                v = a->pos;
                func_80181260((s32)&v, a->data[6]);
                v.x += 40;
                func_80181260((s32)&v, a->data[6]);
                v.x -= 80;
                func_80181260((s32)&v, a->data[6]);
                a->count++;
            }
            if (a->count >= 3) {
                a->wait = 30;
                a->count = 0;
            }
        }
    }
    if (a->wait != 0) {
        a->wait--;
    }
    a->tick++;
}
