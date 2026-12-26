// T39 C5 func_8017DBE0, from src/ov_SC06_020/ov_SC06_020_jr_8017C24C.c at 95dbf19c8f, method C run 1
/* a halfword inside the sequence data at 0x801B5EA4: an array, not a scalar */
extern u16 D_801B5EA4[];

void func_8017DBE0(Unkstruct_801202A0 *a0) {
    if (guess_InitActorModel(a0, (Unkstruct_80186C30 *)&D_8019E8C4[a0->unk70 & 0xF]) == 0) {
        return;
    }

    a0->unkC0 = 1;
    a0->unkBC = (s32)D_8019EA5C;
    a0->unkB4 = -0x8AD;
    a0->unkC4 |= 2;
    a0->unk20.m->head.unk2C.u |= 0x80;
    a0->unk20.m->unk80.sv = (SVECTOR *)D_8019E9E4;
    func_80143994(a0, 0x4000);
    a0->unk44.w.unk48 = 0x18000;

    switch (a0->unk70 & 0xF) {
    case 0:
        a0->blkDC.f.extC.kSC06_018_80183A00.unkE0 |= 1;
        a0->unkFE.h = (s16)a0->unk78->unk0.u / 2;
        if ((a0->unk70 & 0x8000) == 0) {
            a0->unk2 = 2;
        } else {
            a0->unk2 = 1;
            a0->unk1C = 30;
            guess_StartActorSequence(a0, D_801B59B0);
        }
        break;
    case 1:
        a0->unk2 = 19;
        D_801B5EA4[0] = 40;
        if (a0->unk70 & 0x8000) {
            a0->blkDC.f.extC.kSC06_018_80183A00.unkE0 |= 0x400;
        }
        break;
    case 2:
        a0->unk2 = 24;
        D_801B5CFC = 40;
        break;
    case 3:
        a0->unk2 = 31;
        if (guess_SpawnActor(0x27F, 5, a0) == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        break;
    }

    guess_SnapActorToGround(a0);
    a0->unk38.w.w38 = a0->unk4.val;
    a0->unk38.w.w3C = a0->unk8.val;
    a0->unk38.w.w40 = a0->unkC.val;
    guess_UpdateActorModelMatrix(a0);
}
