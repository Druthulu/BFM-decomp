/* func_8015F448: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015F448(Unkstruct_80126B58 *arg0) {
    s16 sp20[4];
    s16 sp28[4];

    if (((arg0->unk44.u & 0x100) && (func_80149884() != 0)) ||
        (guess_IsConfirmPressed(arg0) != 0)) {
        engData_801812A4[arg0->unk0](arg0);
        arg0->unk1BE = 0xA;
        guess_EnterJumpStateAndLaunch(arg0);
        guess_SetVertSpeed(arg0, 0);
        return;
    }

    if (arg0->unk244.b.hi == 0) {
        if (arg0->unk244.b.lo == 0) {
            if (guess_GetPadPressed(arg0) & 0x10) {
                arg0->unk244.b.lo = 1;
                arg0->unk244.b.hi = 1;
            }
        } else if (guess_GetPadPressed(arg0) & 0x80) {
            arg0->unk244.b.lo = 0;
            arg0->unk244.b.hi = 1;
        }
    }

    if (arg0->unkB8.u & 0x3000) {
        if (arg0->unkB8.u & 0x2000) {
            guess_GetPlayerFramePointsA(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56D);
        } else {
            guess_GetPlayerFramePointsB(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56E);
        }
        guess_StartPadVibration(&guess_g_RumblePatternShort);
        guess_SpawnSmallObject(0x25, arg0, arg0->unk4.i.hi.s,
                      (s16)(arg0->unk8.i.hi.u - 0x14),
                      arg0->unkC.i.hi.s, 0, 0);
        guess_SpawnSmallObject(0x25, arg0, arg0->unk4.i.hi.s,
                      (s16)(arg0->unk8.i.hi.u - 0x14),
                      arg0->unkC.i.hi.s, 1, 0);
    }

    if (arg0->unkB8.u & 0x8000) {
        if (arg0->unk244.b.hi != 0) {
            arg0->unk244.b.hi = 0;
            arg0->unkB8.u = arg0->unkBA;
            if (guess_IsDownHeld(arg0) != 0) {
                guess_SetMoveVector(arg0, engData_801815B0);
            } else {
                guess_SetMoveVector(arg0, engData_801815C0);
            }
        }
    } else {
        arg0->unk246.u = arg0->unk4.i.hi.u;
        arg0->unk248.u = arg0->unk8.i.hi.u;
        arg0->unk24A.u = arg0->unkC.i.hi.u;
        guess_SetVelocityFromMoveVector(arg0);
        guess_ApplyVelocity(arg0);
        if (func_8014F1F4(arg0) != 0) {
            arg0->unk4.i.hi.u = arg0->unk246.u;
            arg0->unk8.i.hi.u = arg0->unk248.u;
            arg0->unkC.i.hi.u = arg0->unk24A.u;
        }
    }

    if (func_8014FCFC(arg0) == 0) {
        engData_801812A4[arg0->unk0](arg0);
        arg0->unk1BE = 0xA;
        guess_EnterJumpStateAndLaunch(arg0);
        guess_SetVertSpeed(arg0, 0xFFE80000);
        guess_SetMoveVector(arg0, engData_801815D0);
        guess_SetWaitTimer_2(arg0, 0x10);
        return;
    }

    func_8014ED28(arg0);
    func_8014FA04(arg0);
    func_801725B8(arg0);
}
