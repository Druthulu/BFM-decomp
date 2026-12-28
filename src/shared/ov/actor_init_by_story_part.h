/* not when its game flag is set; before story value 0x12C or after 0x527 with one model and its home, else with the other. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_80078E78 *rec = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(engData_80194B58[a0->unk70]) != 0 || (a0->unk70 == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    t = rec->unk18.v3.unk2;
    if (t < 0x12C || t > 0x527) {
        if (a0->unk20.m != NULL) {
            return;
        }
        if (guess_InitActorModel(a0, (Unkstruct_80186C30 *)engData_80194A2C) == 0) {
            return;
        }
        a0->unk5C.h.unk5C |= 0x10;
        guess_StartActorSequence(a0, engData_80194894);
        a0->unk20.m->head.unk2C.u |= 0x10;
        engData_801EB430[0].val = a0->unk88.w.unk88 << 16;
        engData_801EB434.val = a0->unk88.w.unk8A << 16;
        engData_801EB438.val = a0->unk88.w.unk8C << 16;
        a0->unkCC.val = func_80143970((s32)a0);
        a0->unkFC.h = 0;
        a0->unk1C = 0x10;
        a0->unk2++;
    } else {
        if (a0->unk20.m != NULL) {
            return;
        }
        if (guess_InitActorModel(a0, (Unkstruct_80186C30 *)engData_80194A60) == 0) {
            return;
        }
        a0->extE.kSC02_011_8017CF54.unkAE = -4;
        a0->unkCC.val = func_80143970((s32)a0);
        a0->unk2 = 7;
    }
}
