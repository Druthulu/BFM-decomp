/* while the timer +0x1C runs: turns by the step +0x102 gives; then picks the next point, home on every fourth run, turns and starts to run. SHARED_SLOT picks a point beside its home, SHARED_SLOT_B sets the speed. The including site defines SHARED_FN, SHARED_SLOT and SHARED_SLOT_B. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    if (--a0->unk1C == -1) {
        s32 t;
        s16 i;
        s32 turn;
        s32 speed;

        guess_StartActorSequence(a0, &engData_8019491C);
        t = (u16)a0->unk100.w.unk10A.h + 1;
        a0->unk100.w.unk10A.h = t;
        if ((t & 3) != 0) {
            if (a0->unk100.kSC03_002_8017CF30.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 z;

                x = a0->unk88.w.unk88 - 0x200;
                x += (r & 0x7F) << 3;
                engData_801EB43C[0].val = x << 16;
                z = a0->unk88.w.unk8C - 0x200;
                z += (u32)(r & 0x7F00) >> 5;
                engData_801EB444.val = z << 16;
            } else {
                SHARED_SLOT(a0);
                a0->unk20.m->head.unk10.m.vy += 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                engData_801EB43C[i] = engData_801EB430[i];
            }
        }
        i = 8;
        if ((s16)a0->unk100.kSC03_002_8017CF30.unk108 >= 0xD) {
            i = 2;
        }
        turn = func_8012BB3C(&a0->unk4, engData_801EB43C, a0->unk20.m->head.unk10.m.vy, i);
        a0->unk20.m->head.unk10.m.vy += turn;
        speed = -3 - (u16)a0->unk100.kSC03_002_8017CF30.unk104;
        SHARED_SLOT_B(a0, speed, 0x50);
        if (a0->unk100.kSC03_002_8017CF30.unk104 != 0) {
            guess_SpawnSmallObject(2, a0, 0, 0, 0, 2, 0);
        }
        a0->unk100.kSC03_002_8017CF30.unk108 = 0;
        a0->unk2++;
    } else {
        s16 target = a0->unk100.kSC03_002_8017CF30.unk102;

        if (target != 0) {
            a0->unk20.m->head.unk10.m.vy += guess_TurnStepToTarget(a0, target);
        }
    }
}
