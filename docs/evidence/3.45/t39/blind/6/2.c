void func_80180A38(u8 *a0) {
    SVECTOR pos;
    SVECTOR pl;

    pl.vx = guess_g_PlayerPosX;
    pl.vy = guess_g_PlayerPosY;
    pl.vz = guess_g_PlayerPosZ;
    if (guess_DistSqXZToPoint((Unkstruct_801202A0 *)a0, &pl) <= 0x9C400) {
        s32 y = *(s16 *)(a0 + 10);
        if ((y - pl.vy >= 0 ? y - pl.vy : pl.vy - y) <= 0x200) {
            if (*(s32 *)(a0 + 224) == 0) {
                if (*(s32 *)(a0 + 28) % *(s16 *)(a0 + 252) == 0) {
                    pos = *(SVECTOR *)(a0 + 136);
                    func_80181260((s32)&pos, *(s16 *)(*(u8 **)(a0 + 104) + 12));
                    pos.vx += 40;
                    func_80181260((s32)&pos, *(s16 *)(*(u8 **)(a0 + 104) + 12));
                    pos.vx -= 80;
                    func_80181260((s32)&pos, *(s16 *)(*(u8 **)(a0 + 104) + 12));
                    (*(s16 *)(a0 + 254))++;
                }
                if (*(s16 *)(a0 + 254) >= 3) {
                    *(s32 *)(a0 + 224) = 30;
                    *(s16 *)(a0 + 254) = 0;
                }
            }
        }
    }
    if (*(s32 *)(a0 + 224) != 0) {
        (*(s32 *)(a0 + 224))--;
    }
    (*(s32 *)(a0 + 28))++;
}
