/* when the timer +0x1C is over or func_8012CBCC reports bit 13: turns by 0xB00 and gets a speed backwards. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 vel[3];

    func_80178970(a0);
    if (--a0->unk1C != -1) {
        if ((func_8012CBCC((s32)a0) & 0x2000) == 0) {
            return;
        }
    }
    guess_SpawnSmallObject(2, a0, 0, 0, 0, 0, 0);
    guess_StartActorSequence(a0, &engData_8019491C);
    a0->unk20.m->head.unk10.w.unk12.u += 0xB00;
    vel[0] = 0;
    vel[1] = 0;
    vel[2] = -0xC0000;
    guess_UpdateActorModelMatrix(a0);
    guess_SetLocalVelocity(a0, (s32)vel);
    a0->unkFE.h = 1;
    a0->unk1C = 0x40;
    a0->unk2 = 5;
}
