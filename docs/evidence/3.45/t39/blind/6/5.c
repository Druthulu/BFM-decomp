typedef struct {
    s16 x, y, z, pad;
} V89;
extern s32 guess_DistSqXZToPoint();
extern s32 func_80181260(s32, s16);

void func_80180A38(u8 *a0) {
    V89 v;
    V89 p;

    p.x = guess_g_PlayerPosX;
    p.y = guess_g_PlayerPosY;
    p.z = guess_g_PlayerPosZ;
    if (guess_DistSqXZToPoint(a0, &p) <= 0x9C400 &&
        ((*(s16 *)(a0 + 10) - p.y >= 0) ? (*(s16 *)(a0 + 10) - p.y <= 0x200)
                                        : (p.y - *(s16 *)(a0 + 10) <= 0x200)) &&
        *(s32 *)(a0 + 0xE0) == 0) {
        if (*(s32 *)(a0 + 0x1C) % *(s16 *)(a0 + 0xFC) == 0) {
            v = *(V89 *)(a0 + 0x88);
            func_80181260((s32)&v, *(s16 *)(*(u8 **)(a0 + 0x68) + 12));
            v.x += 40;
            func_80181260((s32)&v, *(s16 *)(*(u8 **)(a0 + 0x68) + 12));
            v.x -= 80;
            func_80181260((s32)&v, *(s16 *)(*(u8 **)(a0 + 0x68) + 12));
            *(s16 *)(a0 + 0xFE) += 1;
        }
        if (*(s16 *)(a0 + 0xFE) >= 3) {
            *(s32 *)(a0 + 0xE0) = 30;
            *(s16 *)(a0 + 0xFE) = 0;
        }
    }
    if (*(s32 *)(a0 + 0xE0) != 0) {
        *(s32 *)(a0 + 0xE0) -= 1;
    }
    *(s32 *)(a0 + 0x1C) += 1;
}
