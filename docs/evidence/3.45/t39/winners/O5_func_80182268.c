// T39 O5 func_80182268, from src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c at 95dbf19c8f, method E run 2
extern SVECTOR *D_801BFCDC[];
extern VECTOR D_8018E4B0[];
extern PairSeqEnt_80128EA8 D_8018DF10[];
extern Unkstruct_801202A0 *func_80143C74(s32, s32);

void func_80182268(s32 kind, s32 t) {
    Unkstruct_801202A0 *actor;
    s32 ofs;

    func_8017D8A4((s32)&D_801BFCDC[0][12], &D_8018E4B0[0], &D_8018E4B0[1], t, 1);
    if (t > 0) {
        actor = func_80143C74(kind, 0);
        if (actor != NULL) {
            ofs = rand() % ((t * 160) >> 12);
            actor->unkC.i.hi.s -= D_801BFCDC[0][12].vx - (64 - (rand() & 0x7F));
            actor->unk8.i.hi.s += D_801BFCDC[0][12].vy + ofs;
            actor->unk4.i.hi.s += D_801BFCDC[0][12].vz + ofs;
            actor->unk18.val = ((rand() & 0xFF) - 128) << 10;
            actor->unk14.i.hi.s = -((rand() & 3) + 4);
            actor->unk10.val = (rand() & 0xFF) << 11;
            guess_StartPairSequence(actor->unk20.h, (PairSeqCur_80128D60 *)&actor->unkD0, D_8018DF10);
            guess_SpawnActor(940, 6, actor);
            guess_SpawnActor(940, 6, actor);
        }
    }
}
