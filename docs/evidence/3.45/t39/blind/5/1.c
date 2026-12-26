typedef struct {
    s32 v;
} Ptr_801BFCDC;
extern Ptr_801BFCDC D_801BFCDC;
extern u8 D_8018E4B0[];
extern u8 D_8018DF10[];
extern s32 rand(void);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void guess_StartPairSequence(s32 a0, void *a1, void *a2);
extern void *guess_SpawnActor(s32 a0, s32 a1, void *a2);

void func_80182268(s32 a0, s32 a1) {
    s32 p;
    s32 r;

    func_8017D8A4(D_801BFCDC.v + 0x60, D_8018E4B0, D_8018E4B0 + 12, a1, 1);
    if (a1 > 0) {
        p = func_80143C74(a0, 0);
        if (p != 0) {
            r = rand() % ((a1 * 160) >> 12);
            *(s16 *)(p + 14) -= *(s16 *)(D_801BFCDC.v + 0x60) - (64 - (rand() & 0x7F));
            *(s16 *)(p + 10) += *(s16 *)(D_801BFCDC.v + 0x62) + r;
            *(s16 *)(p + 6) += *(s16 *)(D_801BFCDC.v + 0x64) + r;
            *(s32 *)(p + 24) = ((rand() & 0xFF) - 128) << 10;
            *(s16 *)(p + 22) = -((rand() & 3) + 4);
            *(s32 *)(p + 16) = (rand() & 0xFF) << 11;
            guess_StartPairSequence(*(s32 *)(p + 32), (void *)(p + 208), D_8018DF10);
            guess_SpawnActor(940, 6, (void *)p);
            guess_SpawnActor(940, 6, (void *)p);
        }
    }
}
