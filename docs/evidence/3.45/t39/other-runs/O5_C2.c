// T39 O5 func_80182268, from src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c at 95dbf19c8f, method C run 2
/* one slot of the pointer table: as an array element it is reloaded after each store through work */
extern s32 D_801BFCDC[];

void func_80182268(s32 a0, s32 a1)
{
    Unkstruct_801202A0 *work;
    s32 spread;
    s32 rnd;
    s32 t;

    func_8017D8A4(D_801BFCDC[0] + 0x60, D_8018E4B0, (u8 *)D_8018E4B0 + 0xC, a1, 1);
    if (a1 > 0) {
        work = (Unkstruct_801202A0 *)func_80143C74(a0, 0);
        if (work != 0) {
            spread = rand() % ((a1 * 160) >> 12);
            rnd = rand();
            t = CAST_SIGN(u16, D_801BFCDC[0], 0x60) - 0x40;
            work->unkC.i.hi.u -= t + (rnd & 0x7F);
            work->unk8.i.hi.u += CAST_SIGN(u16, D_801BFCDC[0], 0x62) + spread;
            work->unk4.i.hi.u += CAST_SIGN(u16, D_801BFCDC[0], 0x64) + spread;
            work->unk18.val = ((rand() & 0xFF) - 0x80) << 10;
            work->unk14.i.hi.u = -((rand() & 3) + 4);
            work->unk10.val = (rand() & 0xFF) << 11;
            guess_StartPairSequence(work->unk20.h, (PairSeqCur_80128D60 *)&work->unkD0, (PairSeqEnt_80128EA8 *)&D_8018DF10);
            guess_SpawnActor(0x3AC, 6, work);
            guess_SpawnActor(0x3AC, 6, work);
        }
    }
}
