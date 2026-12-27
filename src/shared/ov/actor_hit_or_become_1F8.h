/* the first hit starts a script; outside story values 0x12C to 0x527 the actor becomes actor 0x1F8 once it is off the screen. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_80078E78 *rec = &guess_g_PlayerRecord;

    if (a0->extD.kSC03_002_8017CF30.unk100 == 0 && a0->unk5C.h.unk5E != 0) {
        func_80178B18(a0, &engData_80194B38);
        a0->extD.kSC03_002_8017CF30.unk100 = 1;
        a0->unk2 = 8;
        return;
    }
    if ((u16)(rec->unk18.v3.unk2 - 0x12C) >= 0x3FC && func_8012E778(a0, 0x9000B8) == 0) {
        if (guess_SpawnActor(0x1F8, a0->unk70, a0) == NULL) {
            return;
        }
        func_801439C0(a0->unkCC.a);
        guess_FreeActor(a0);
    }
    if (a0->unk5C.h.unk5E != 0) {
        if (++a0->unk1C >= 0x10) {
            a0->unk5C.h.unk5E = 0;
            a0->unk1C = 0;
        }
    }
}
