extern u8 D_8018E4B0[];
extern u8 D_8018DF10[];
extern s32 D_801BFCDC[];

void func_80182268(s32 arg0, s32 arg1) {
    u8 *p;
    s32 r, t, b;

    func_8017D8A4(D_801BFCDC[0] + 0x60, D_8018E4B0, D_8018E4B0 + 0xC, arg1, 1);
    if (arg1 > 0) {
        p = (u8 *)func_80143C74(arg0, 0);
        if (p != 0) {
            r = rand() % ((arg1 * 160) >> 12);
            t = rand() & 0x7F;
            b = *(u16 *)(D_801BFCDC[0] + 0x60) - 0x40;
            *(u16 *)(p + 0xE) -= b + t;
            *(u16 *)(p + 0xA) += *(u16 *)(D_801BFCDC[0] + 0x62) + r;
            *(u16 *)(p + 0x6) += *(u16 *)(D_801BFCDC[0] + 0x64) + r;
            *(s32 *)(p + 0x18) = ((rand() & 0xFF) - 0x80) << 10;
            *(s16 *)(p + 0x16) = -((rand() & 3) + 4);
            *(s32 *)(p + 0x10) = (rand() & 0xFF) << 11;
            guess_StartPairSequence(*(s32 *)(p + 0x20), p + 0xD0, D_8018DF10);
            guess_SpawnActor(0x3AC, 6, p);
            guess_SpawnActor(0x3AC, 6, p);
        }
    }
}
