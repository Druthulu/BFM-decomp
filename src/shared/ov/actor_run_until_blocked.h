/* runs, spawning small object 2 and playing sound 0x828, until the timer +0x1C is over or it leaves the screen, then stops for 0x14 frames. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 hit;

    func_80178970(a0);
    if ((s16)a0->unk100.kSC03_002_8017CF30.unk108 < 0x10) {
        if (a0->unkFE.h != 0) {
            hit = func_8012CBA4(a0);
        } else {
            hit = func_8012CBF4(a0);
        }
        if ((hit & 0x8000) != 0) {
            a0->unk100.kSC03_002_8017CF30.unk108++;
        }
        if ((hit & 0x2000) != 0) {
            a0->unkFE.h = 1;
        } else {
            a0->unkFE.h = 0;
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }
    if ((a0->unk1C & 7) == 0) {
        guess_SpawnSmallObject(2, a0, 0, 0, 0, 2, 0);
    }
    if ((a0->unk1C & 0xF) == 0) {
        guess_RequestSound(0x828, 0);
    }
    if (--a0->unk1C != -1) {
        if (func_8012E778(a0, 0x8000A8) != 0) {
            return;
        }
    }
    a0->unk100.w.unk10A.h = 1;
    func_8012B200(a0);
    guess_StartActorSequence(a0, engData_80194894);
    a0->unk100.kSC03_002_8017CF30.unk104 = 0;
    a0->unk100.kSC03_002_8017CF30.unk102 = 0xA;
    a0->unk20.m->head.unk4.s |= 0x80000000;
    func_801439C0(a0->unkCC.a);
    a0->unk1C = 0x14;
    a0->unk2 = 6;
}
