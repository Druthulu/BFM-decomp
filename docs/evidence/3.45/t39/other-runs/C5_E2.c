// T39 C5 func_8017DBE0, from src/ov_SC06_020/ov_SC06_020_jr_8017C24C.c at 95dbf19c8f, method E run 2
extern Unkstruct_80186C30 D_8019E8C4[];
extern SVECTOR D_8019E9E4;
extern u16 D_801B5CFC[];
extern u16 D_801B5EA4[];

void func_8017DBE0(Unkstruct_801202A0 *actor) {
    if (guess_InitActorModel(actor, &D_8019E8C4[actor->unk70 & 0xF]) == 0) {
        return;
    }
    actor->unkC0 = 1;
    actor->unkBC = (s32)D_8019EA5C;
    actor->unkB4 = ~0x8AC;
    actor->unkC4 |= 2;
    actor->unk20.m->head.unk2C.u |= 0x80;
    actor->unk20.m->unk80.sv = &D_8019E9E4;
    func_80143994(actor, 0x4000);
    actor->unk44.w.unk48 = 0x18000;

    switch (actor->unk70 & 0xF) {
    case 0:
        actor->blkDC.f.extC.kSC07_003_801A3334.unkE0 |= 1;
        actor->unkFE.h = actor->unk78->unk0.s / 2;
        if ((actor->unk70 & 0x8000) == 0) {
            actor->unk2 = 2;
        } else {
            actor->unk2 = 1;
            actor->unk1C = 30;
            guess_StartActorSequence(actor, D_801B59B0);
        }
        break;
    case 1:
        actor->unk2 = 19;
        D_801B5EA4[0] = 40;
        if (actor->unk70 & 0x8000) {
            actor->blkDC.f.extC.kSC07_003_801A3334.unkE0 |= 0x400;
        }
        break;
    case 2:
        actor->unk2 = 24;
        D_801B5CFC[0] = 40;
        break;
    case 3:
        actor->unk2 = 31;
        if (guess_SpawnActor(639, 5, actor) == 0) {
            guess_FreeActorDuringSpawn(actor);
            return;
        }
        break;
    }

    guess_SnapActorToGround(actor);
    actor->unk38.w.w38 = actor->unk4.val;
    actor->unk38.w.w3C = actor->unk8.val;
    actor->unk38.w.w40 = actor->unkC.val;
    guess_UpdateActorModelMatrix(actor);
}
