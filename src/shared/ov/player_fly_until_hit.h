/* flies in the direction +0x244 at the vertical speed of its variant until func_801535F4 returns 1 or 2 or the wait timer is over. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    Unkstruct_8001C9D0 *model = a0->unk20.m;
    s16 yaw;

    func_80149020(a0);
    yaw = model->head.unk10.w.unk12.s;
    model->head.unk10.w.unk12.s = a0->unk244.u;
    guess_SetVelocityFromMoveVector(a0);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed(a0, engData_801887C0[a0->unkF2.s].next);
    guess_ApplyVertSpeed(a0);
    model->head.unk10.w.unk12.s = yaw;
    if (a0->unk234.val == 0) {
        if (a0->unk34 >= 0) {
            if ((a0->unkB8.u & 0x8000) != 0) {
                a0->unkB8.u = a0->unkBA;
                a0->unk234.val++;
            }
        }
    }
    switch (func_801535F4(a0)) {
    case 1:
        func_8017D098(a0);
        func_80159B3C(a0);
        guess_SpawnSmallObject(2, a0, 0, 0, 0, 1, 0);
        func_80165718(a0);
        break;
    case 2:
        func_8017D098(a0);
        func_8015BF48(a0);
        guess_SpawnSmallObject(2, a0, 0, 0, 0, 1, 0);
        func_80165718(a0);
        break;
    case 0:
    default:
        if (guess_TickWaitTimer_2(a0) == 0) {
            return;
        }
        func_8017D098(a0);
        func_80159B3C(a0);
        guess_SpawnSmallObject(2, a0, 0, 0, 0, 1, 0);
        func_80165718(a0);
        break;
    }
}
