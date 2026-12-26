// T39 O5 func_80182268, from src/ov_SC07_006/ov_SC07_006_jr_8017BEBC.c at 95dbf19c8f, method E run 1
typedef struct {
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ SVECTOR pos;
} Model_80182268;

typedef struct {
    /* 0x0 */ Model_80182268 *model;
    /* 0x4 */ s32 unk4;
} ModelSlot_80182268;

extern ModelSlot_80182268 D_801BFCDC;
extern s16 D_8018E4B0[][6];
extern PairSeqEnt_80128EA8 D_8018DF10[];
extern Unkstruct_801202A0 *func_80143C74(s32, s32);

void func_80182268(s32 arg0, s32 t) {
    Unkstruct_801202A0 *obj;
    s32 spread;

    func_8017D8A4((s32)&D_801BFCDC.model->pos, D_8018E4B0[0], D_8018E4B0[1], t, 1);
    if (t > 0) {
        obj = func_80143C74(arg0, 0);
        if (obj != NULL) {
            spread = rand() % ((t * 160) >> 12);
            obj->unkC.i.hi.s -= D_801BFCDC.model->pos.vx - (64 - (rand() & 0x7F));
            obj->unk8.i.hi.s += D_801BFCDC.model->pos.vy + spread;
            obj->unk4.i.hi.s += D_801BFCDC.model->pos.vz + spread;
            obj->unk18.val = ((rand() & 0xFF) - 128) << 10;
            obj->unk14.i.hi.s = -((rand() & 3) + 4);
            obj->unk10.val = (rand() & 0xFF) << 11;
            guess_StartPairSequence(obj->unk20.h, (PairSeqCur_80128D60 *)&obj->unkD0, D_8018DF10);
            guess_SpawnActor(940, 6, obj);
            guess_SpawnActor(940, 6, obj);
        }
    }
}
