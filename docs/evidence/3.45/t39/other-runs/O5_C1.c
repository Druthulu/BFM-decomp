// T39 O5 func_80182268, from src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c at 95dbf19c8f, method C run 1
extern u8 D_8018E4B0[];
/* One 8-byte entry of the sequence table at 0x801BFCB4 (guess_StartActorSequence takes its address). */
typedef struct {
    /* 0x0 */ u16 *unk0; /* model vertices, written by func_8017D8A4 */
    /* 0x4 */ s32 unk4;
} Unkstruct_801BFCDC;
extern Unkstruct_801BFCDC D_801BFCDC;

void func_80182268(s32 a0, s32 a1)
{
    Unkstruct_801202A0 *work;
    s32 rnd;
    s32 spread;
    s32 t;

    func_8017D8A4((s32)&D_801BFCDC.unk0[0x30], D_8018E4B0, D_8018E4B0 + 0xC, a1, 1);
    if (a1 > 0) {
        work = (Unkstruct_801202A0 *)func_80143C74(a0, 0);
        if (work != 0) {
            spread = rand() % ((a1 * 160) >> 12);
            rnd = rand();
            t = D_801BFCDC.unk0[0x30] - 0x40;
            work->unkC.i.hi.u -= t + (rnd & 0x7F);
            work->unk8.i.hi.u += D_801BFCDC.unk0[0x31] + spread;
            work->unk4.i.hi.u += D_801BFCDC.unk0[0x32] + spread;
            work->unk18.val = ((rand() & 0xFF) - 0x80) << 10;
            work->unk14.i.hi.u = -((rand() & 3) + 4);
            work->unk10.val = (rand() & 0xFF) << 11;
            guess_StartPairSequence(work->unk20.h, (PairSeqCur_80128D60 *)&work->unkD0,
                                    (PairSeqEnt_80128EA8 *)&D_8018DF10);
            guess_SpawnActor(0x3AC, 6, work);
            guess_SpawnActor(0x3AC, 6, work);
        }
    }
}
