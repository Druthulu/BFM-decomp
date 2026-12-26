typedef struct {
    u8 pad[0x60];
    s16 x, y, z;
} CamT;
extern CamT *D_801BFCDC[];
extern u8 D_8018E4B0[];
extern u8 D_8018DF10[];

void func_80182268(s32 arg0, s32 arg1) {
    u8 *o;
    s32 r;

    func_8017D8A4((s32)D_801BFCDC[0] + 0x60, D_8018E4B0, D_8018E4B0 + 12, arg1, 1);
    if (arg1 > 0) {
        o = (u8 *)func_80143C74(arg0, 0);
        if (o != 0) {
            r = rand() % ((arg1 * 160) >> 12);
            *(s16 *)(o + 14) -= (s16)(D_801BFCDC[0]->x - 64) + (rand() & 0x7F);
            *(s16 *)(o + 10) += D_801BFCDC[0]->y + r;
            *(s16 *)(o + 6) += D_801BFCDC[0]->z + r;
            *(s32 *)(o + 24) = ((rand() & 0xFF) - 128) << 10;
            *(s16 *)(o + 22) = -((rand() & 3) + 4);
            *(s32 *)(o + 16) = (rand() & 0xFF) << 11;
            guess_StartPairSequence(*(s32 *)(o + 32), o + 208, D_8018DF10);
            guess_SpawnActor(940, 6, o);
            guess_SpawnActor(940, 6, o);
        }
    }
}
