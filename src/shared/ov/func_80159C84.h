/* func_80159C84: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80159C84(Unkstruct_80126B58 *p) {
    if (func_80149D9C(p) != 0) {
        engData_801812A4[p->unk0](p);
        ((void (*)(void *))func_80149FA8)(p);
        return;
    }

    func_80149FB0(p);
    if (func_80161B18(p) != 0) {
        return;
    }
    if (func_80161B84(p) != 0) {
        return;
    }
    if (guess_TryStartCircleAction(p) != 0) {
        return;
    }
    if (guess_IsConfirmPressed(p) != 0) {
        engData_801812A4[p->unk0](p);
        guess_EnterJumpState(p);
        return;
    }

    switch (func_801619A4(p)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (guess_IsSquarePressed(p) != 0) {
            engData_801812A4[p->unk0](p);
            guess_StartSquareAction(p);
            return;
        }
        if (guess_IsTrianglePressed(p) != 0) {
            engData_801812A4[p->unk0](p);
            if (func_8014A738(p) != 0) {
                func_8014A830(p);
                return;
            }
            guess_StartTriangleAction(p);
            return;
        }
        break;
    case 3:
        func_801498E0(p);
        break;
    case 4:
        func_80149954(p);
        break;
    case 5:
        if (guess_IsSquareOrTrianglePressed(p) != 0) {
            engData_801812A4[p->unk0](p);
            func_800CCCC0(p);
            return;
        }
        break;
    }

    if (guess_IsR1Held(p) != 0) {
        engData_801812A4[p->unk0](p);
        guess_EnterState11(p);
        return;
    }
    if (guess_IsDirectionHeld(p) != 0) {
        engData_801812A4[p->unk0](p);
        func_8015A230(p);
        return;
    }

    if ((p->unk44.u & 0x200) == 0 && p->unkD4.u == 0x8000) {
        if (p->unk234.val >= 3) {
            if (p->unkD0.p == &D_800D5F44) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F34);
            } else if ((rand() & 0xF) == 0) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F44);
            }
        } else {
            if (p->unkD0.p == &D_800D5F14) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F04);
            } else if ((rand() & 0xF) == 0) {
                guess_SetTexAnimScript(p, (s32)&D_800D5F14);
            }
        }
    }

    if (p->unkB8.u & 0x8000) {
        if ((p->unk44.u & 0x200) == 0) {
            if (guess_GetPlayerControlScript() != 0) {
                p->unk234.val = 0;
                p->unk238.val = 0;
            }
            switch (p->unk234.val) {
            case 0:
                if ((p->unk238.val)++ >= 4) {
                    p->unk238.val = 0;
                    p->unk234.val = p->unk234.val + 1;
                    guess_SetAnim(p, 1);
                    break;
                }
                guess_SetMoveVector(p, engData_80181208);
                func_80154190(p, 0);
                break;
            case 1:
                p->unk238.val = 0;
                p->unk234.val = p->unk234.val + 1;
                guess_SetAnim(p, 0);
                break;
            case 2:
                if ((p->unk238.val)++ >= 2) {
                    if ((p->unk44.u & 4) != 0) {
                        p->unk234.val = 0;
                        p->unk238.val = 0;
                        guess_SetAnim(p, 0);
                        break;
                    }
                    p->unk238.val = 0;
                    p->unk234.val = p->unk234.val + 1;
                    guess_SetAnim(p, 2);
                    break;
                }
                func_80154190(p, 0);
                break;
            case 3:
                guess_PlaySoundUnlessSkipped(0x445);
                p->unk234.val = p->unk234.val + 1;
                func_80155440(p);
                guess_SetAnim(p, 3);
                guess_SetTexAnim(p, 0x13);
                break;
            case 4:
                break;
            default:
                break;
            }
        } else {
            guess_SetMoveVector(p, engData_80181208);
            guess_SetAnim(p, 5);
            guess_SetTexAnim(p, 0x1C);
        }
    }

    if (p->unkB4.p == &D_800D49F4) {
        guess_SetVelocityFromMoveVector(p);
        guess_ApplyVelocity(p);
        if ((guess_g_FrameCounter & 3) == 0) {
            guess_SpawnSmallObjectType2(p, 1);
        }
    }
    if (func_80161208(p) == 0) {
        guess_SaveGroundedPos(p);
        func_80172590(p);
    }
}
