/* func_8015A3C8 — shared body (overlay slot 0x80128158, h_exact a4d009b4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of 0x800CCCC0 or result of guess_SaveGroundedPos or result of guess_EnterJumpState or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80149FA8 or result of func_8014A218 or result of func_8015ABD4 or result of func_8015AC48 or result of guess_EnterState9 or result of guess_EnterState11 or result of func_80161278 or result of func_80161B18 or result of func_80161B84 or result of guess_TryStartCircleAction; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015A3C8+0x794>` at +0xA4, ov_SC03_126 objdump */
s32 func_8015A3C8(Unkstruct_80126B58 *arg0)

{

    extern void (*D_80181914[])(void *);
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 D_800D5428;
    extern u8 D_80181898;
    s32 min;
    s32 grav;
    s32 hi;
    s32 t;
    s32 lo1;
    s32 lo2;
    s32 sv;
    Unkstruct_80078E78 *p;

    p = guess_g_PlayerRecord;
    if (currentLocationId == 0x302A) {
        min = -0xC0000;
        grav = -0x4000;
        hi = 0;
    } else {
        min = -0xB0000;
        grav = -0x1000;
        hi = 0;
    }

    if (func_80149D9C(arg0) != 0) {
        D_80181914[arg0->unk0]((void *)arg0);
        ((void (*)(void *))func_80149FA8)(arg0);
        return;
    }
    ((void (*)(void *))func_80149FB0)(arg0);
    if (((s32 (*)(void *))func_80161B84)(arg0) != 0) {
        return;
    }
    if (((s32 (*)(void *))func_80161B18)(arg0) != 0) {
        return;
    }
    if (arg0->unkB4.val == (s32)&D_800D5428) {
        if (func_8014A048(arg0) != 0) {
            D_80181914[arg0->unk0]((void *)arg0);
            ((void (*)(void *))func_8014A218)(arg0);
            return;
        }
    }
    if (((s32 (*)(void *))guess_TryStartCircleAction)(arg0) != 0) {
        return;
    }
    switch (((s32 (*)(void *))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (((s32 (*)(void *))guess_IsSquarePressed)(arg0) != 0) {
            D_80181914[arg0->unk0]((void *)arg0);
            ((void (*)(void *))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(void *))guess_IsTrianglePressed)(arg0) != 0) {
            D_80181914[arg0->unk0]((void *)arg0);
            ((void (*)(void *))guess_StartTriangleAction)(arg0);
            return;
        }
        break;
    case 3:
        ((void (*)(void *))func_801498E0)(arg0);
        break;
    case 4:
        ((void (*)(void *))func_80149954)(arg0);
        break;
    case 5:
        if (((s32 (*)(void *))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
            D_80181914[arg0->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
        break;
    }

    if (guess_IsR1Held(arg0) != 0) {
        D_80181914[arg0->unk0]((void *)arg0);
        ((void (*)(void *))guess_EnterState11)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsConfirmPressed)(arg0) != 0) {
        D_80181914[arg0->unk0]((void *)arg0);
        ((void (*)(void *))guess_EnterJumpState)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsDirectionHeld)(arg0) == 0) {
        sv = arg0->unk2C.val;
        D_80181914[arg0->unk0]((void *)arg0);
        guess_SpawnSmallObjectType2(arg0, 1);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        ((void (*)(void *))func_80159B70)(arg0);
        if (func_8015ABD4(arg0, sv, min) != 0) {
            func_8015AC48(arg0);
        }
        return;
    }

    ((void (*)(void *))func_80148AFC)(arg0);
    if (arg0->unk44.u & 0x200) {
        if (arg0->unk23C == 0) {
            guess_SetAnim(arg0, 0xA);
            guess_SetTexAnim(arg0, 0x1C);
        }
        ((void (*)(void *, s32))guess_SetMoveVector)(arg0, (s32)&D_80181898);
        guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0);
    } else {
        switch (arg0->unkA9) {
        case 0x41:
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, grav);
            if (arg0->unk23C == 0) {
                if (((s32 (*)(void *))guess_GetPadHeld)(arg0) & 4) {
                    if (arg0->unk2C.val < -0x40000) {
                        arg0->unk2C.val = -0x40000;
                    }
                } else if (func_8016F1C4() == 0) {
                    if ((*(s16 *)((u8 *)p + 0x26) < 0x20) || (*(s16 *)((u8 *)p + 0x2E) < 0x20)) {
                        if (arg0->unk2C.val < -0x40000) {
                            arg0->unk2C.val = -0x40000;
                        }
                    } else if ((*(s16 *)((u8 *)p + 0x26) < 0x40) || (*(s16 *)((u8 *)p + 0x2E) < 0x30)) {
                        if (arg0->unk2C.val < -0x80000) {
                            arg0->unk2C.val = -0x80000;
                        }
                    }
                }
                if (arg0->unk2C.val < min) {
                    arg0->unk2C.val = min;
                }
                if (arg0->unk2C.val >= hi) {
                    arg0->unk2C.val = hi;
                }
                lo1 = -0x94000;
                t = arg0->unk2C.val;
                if (t < lo1) {
                    guess_SetAnim(arg0, 8);
                } else if (t < -0x70000) {
                    ((void (*)(void *, s32, s32))guess_SetAnimFromIndex)(arg0, 7, func_8015AB7C(arg0) & 0xFFFF);
                } else {
                    guess_SetAnim(arg0, 6);
                }
            }
            break;
        case 0x53:
        case 0x73:
            arg0->unk2C.val = (min * (((s32 (*)(void *))func_80148824)(arg0) & 0xFF)) / 127;
            if (func_8016F1C4() == 0) {
                if ((*(s16 *)((u8 *)p + 0x26) < 0x40) || (*(s16 *)((u8 *)p + 0x2E) < 0x30)) {
                    if (arg0->unk2C.val < -0x80000) {
                        arg0->unk2C.val = -0x80000;
                    }
                }
                if ((*(s16 *)((u8 *)p + 0x26) < 0x20) || (*(s16 *)((u8 *)p + 0x2E) < 0x20)) {
                    if (arg0->unk2C.val < -0x40000) {
                        arg0->unk2C.val = -0x40000;
                    }
                }
            }
            if (arg0->unk2C.val < min) {
                arg0->unk2C.val = min;
            }
            if (arg0->unk2C.val >= hi) {
                arg0->unk2C.val = hi;
            }
            guess_SetVelocityFromMoveVector(arg0);
            if (arg0->unk23C == 0) {
                lo2 = -0x94000;
                t = arg0->unk2C.val;
                if (t < lo2) {
                    guess_SetAnim(arg0, 8);
                } else if (t < -0x70000) {
                    ((void (*)(void *, s32, s32))guess_SetAnimFromIndex)(arg0, 7, func_8015AB7C(arg0) & 0xFFFF);
                } else {
                    guess_SetAnim(arg0, 6);
                }
            }
            break;
        }
    }

    ((void (*)(void *))guess_ApplyVelocity)(arg0);
    if ((min >= arg0->unk2C.val) && !(guess_g_FrameCounter & 7)) {
        guess_SpawnSmallObjectType2(arg0, 2);
    }
    if (((s32 (*)(void *))func_8014D738)(arg0) != 0) {
        D_80181914[arg0->unk0]((void *)arg0);
        ((void (*)(void *))guess_EnterState9)(arg0);
        return;
    }
    if (((s32 (*)(void *))func_8014E934)(arg0) != 0) {
        ((void (*)(void *))func_80155440)(arg0);
        guess_SetAnim(arg0, 0x12);
        guess_SetTexAnim(arg0, 0x17);
        arg0->unk23C = 1;
    } else {
        if (arg0->unk23C != 0) {
            func_801553C0(arg0);
            guess_SetAnim(arg0, 6);
            guess_SetTexAnim(arg0, 0x21);
        }
        arg0->unk23C = 0;
    }
    if (((s32 (*)(void *))func_80161278)(arg0) == 0) {
        if (arg0->unkB8.u & 0x2000) {
            func_80161C24(arg0, arg0->unk16E);
        }
        ((void (*)(void *))func_80172608)(arg0);
        ((void (*)(void *))guess_SaveGroundedPos)(arg0);
    }
}
