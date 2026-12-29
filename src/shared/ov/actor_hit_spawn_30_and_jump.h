/* hit by 9 or 0x11: spawns actor 0x30, then gets a speed upwards and forwards. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *p;
    u16 hit;
    s32 vel[3];

    func_80178970(a0);
    hit = a0->unk5C.h.unk5E;
    if ((hit == 9) | (hit == 0x11)) {
        p = guess_SpawnActor(0x30, 2, a0);
        if (p == NULL) {
            return;
        }
        p->unk8.i.hi.u -= 0x20;
        p->unk14.i.hi.u -= 0x10;
        guess_RequestSound(0x829, 0);
        a0->unk5C.h.unk5E = 0;
        guess_StartActorSequence(a0, engData_80194984);
        vel[0] = 0;
        vel[1] = -0xE0000;
        vel[2] = 0x70000;
        guess_SetLocalVelocity(a0, (s32)vel);
        a0->unk44.w.unk48 = 0x10000;
        a0->unk1C = 0x40;
        a0->unk100.kSC03_002_8017CF30.unk108 = 0;
        a0->unk2 = 4;
    }
}
