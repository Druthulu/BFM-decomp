/* func_8015AE2C — shared body (overlay slot 0x80128158, h_text 5dd6c0e7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of 0x800CCCC0 or result of guess_NextStep or result of func_801577C8 or result of func_8015CC40 or result of func_8015CF8C or result of func_801725A4 or andi $v0, $s1, 0x5 at ov_SC04_008:0x8015B5D4; no byte-neutral return: `return 0;` moved `bnez s1,<func_8015AE2C+0x8b4>` at +0x7F8, ov_SC04_008 objdump */
s32 func_8015AE2C(Unkstruct_80126B58 *arg0)

{
    extern void (*D_80181160[])(void *);
    extern s16 guess_g_CameraRelativeYaw[]; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    extern u8 D_800D4BE0[];
    extern s32 D_800D4E94;
    extern s32 D_800D4ED4;
    extern u8 D_800D4F8C[];
    extern s32 D_800D4A9C;
    extern s32 D_800D4B48;

    s32 flag;
    s32 r;
    s32 lim;
    s32 doit;
    s32 t;

    flag = 0;
    if ((func_80161A60(arg0) != 0) && (((s32 (*)(void *))guess_GetPadHeld)(arg0) & 0x40) && (arg0->unk34 >= 0)) {
        flag = 1;
        if (arg0->unk5C == 0) {
            arg0->unk58 = 0;
            arg0->unk54 = 0;
            arg0->unk50 = 0;
        }
        arg0->unk5C = 1;
    } else {
        arg0->unk5C = 0;
    }
    ((void (*)(void *))func_80149FB0)(arg0);
    if (arg0->unk1B0 == 0) {
        switch (((s32 (*)(void *))func_801619A4)(arg0)) {
        case 0:
        case 1:
        case 2:
        case 6:
            if (arg0->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) {
                if (func_80149C08(arg0) != 0) {
                    D_80181160[arg0->unk0]((void *)arg0);
                    ((void (*)(void *))func_801577C8)(arg0);
                    return;
                }
            }
            if ((arg0->unkB4.val != (s32)&D_800D4E94) &&
                (arg0->unkB4.val != (s32)&D_800D4ED4) &&
                (arg0->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
                if (func_8015B6F4(arg0) == 0) {
                    ((void (*)(void *))func_8015B7B4)(arg0);
                }
            } else {
                if (arg0->unkB8.u == 0x8000) {
                    guess_SetTexAnim(arg0, 0x22);
                    ((void (*)(void *))func_8015B8F8)(arg0);
                    arg0->unk44.u &= ~2;
                    if (flag != 0) {
                        ((void (*)(s32, void *, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3B, arg0, 0, 0);
                    }
                }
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
                D_80181160[arg0->unk0]((void *)arg0);
                func_800CCCC0(arg0);
                return;
            }
            break;
        }
    }
    if (arg0->unk44.u & 2) {
        ((void (*)(void *, s32))func_80155FF8)(arg0, arg0->unk1AA);
    } else {
        if ((arg0->unk240.val == 0) && (((s32 (*)(void *))func_8015B858)(arg0) != 0)) {
            arg0->unk240.val += 1;
        }
        if ((arg0->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) && (arg0->unkB8.u & 0x8000)) {
            ((void (*)(void *))func_8015B8F8)(arg0);
        } else if ((arg0->unkB4.val == (s32)&D_800D4A9C) ||
                   (arg0->unkB4.val == (s32)&D_800D4B48)) {
            if (arg0->unkB8.u & 0x8000) {
                if (arg0->unk34 >= 0) {
                    arg0->unkB8.u += 1;
                }
            }
        }
    }
    if (arg0->unk1C6 != 0) {
        if (((s32 (*)(void *))guess_GetPadHeld)(arg0) & 0x40) {
            guess_AddVertSpeed(arg0, 0xFFFE6000);
        } else {
            guess_AddVertSpeed(arg0, 0x1A000);
        }
        lim = 0x40000;
        if ((arg0->unkB4.val != (s32)&D_800D4E94) &&
            (arg0->unkB4.val != (s32)&D_800D4ED4) &&
            (arg0->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
            lim = 0xC0000;
        }
        if (arg0->unk34 < -lim) {
            arg0->unk34 = -lim;
        } else if (lim < arg0->unk34) {
            arg0->unk34 = lim;
        }
        guess_ApplyVertSpeed(arg0);
    } else {
        if (arg0->unk34 < 0) {
            if (((s32 (*)(void *))guess_GetPadHeld)(arg0) & 0x40) {
                guess_AddVertSpeedClamped(arg0, 0xFFFF0000);
            }
            guess_AddVertSpeedClamped(arg0, 0x10000);
        }
    }
    if (func_800CF8B4() != 0) {
        *(u16 *)(arg0->unk20.val + 0x12) = ((guess_g_CameraRelativeYaw[0]) + guess_GetCameraYaw(arg0)) & 0xFFF;
    }
    if (flag == 0) {
        if ((u8)((s32 (*)(void *))func_80148AFC)(arg0)) {
            (aCameraRelativeYaw_u) = guess_GetCameraRelativeYaw(arg0);
            ((void (*)(void *, s32))guess_SetWaitTimer_2)(arg0, 4);
            if (arg0->unk2C.val > -0x80000) {
                arg0->unk2C.val = -0x80000;
                func_80147A30(arg0, -0x10000, 0xBA000);
            } else {
                func_80147A30(arg0, -0x1000, 0xBA000);
            }
        } else {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                guess_ClearMoveVector(arg0);
            }
        }
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(void *))guess_ApplyVelocity)(arg0);
        if (arg0->unk1C6 == 0) {
            guess_AddVertSpeed(arg0, 0x1A000);
            guess_ApplyVertSpeed(arg0);
        }
    } else {
        ((void (*)(void *))func_80172644)(arg0);
        if ((u8)((s32 (*)(void *))func_80148AFC)(arg0)) {
            (aCameraRelativeYaw_u) = guess_GetCameraRelativeYaw(arg0);
            guess_ClearMoveVector(arg0);
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0xFFFF4000);
            arg0->unk50 += arg0->unk10.val;
            arg0->unk54 += arg0->unk14;
            arg0->unk58 += arg0->unk18.val;
            if (arg0->unk50 > 0xBA000) {
                arg0->unk50 = 0xBA000;
            } else if (arg0->unk50 < -0xBA000) {
                arg0->unk50 = -0xBA000;
            }
            if (arg0->unk54 > 0xBA000) {
                arg0->unk54 = 0xBA000;
            } else if (arg0->unk54 < -0xBA000) {
                arg0->unk54 = -0xBA000;
            }
            if (arg0->unk58 > 0xBA000) {
                arg0->unk58 = 0xBA000;
            } else if (arg0->unk58 < -0xBA000) {
                arg0->unk58 = -0xBA000;
            }
            arg0->unk10.val = arg0->unk50;
            arg0->unk14 = arg0->unk54;
            arg0->unk18.val = arg0->unk58;
            ((void (*)(void *))guess_ApplyVelocity)(arg0);
        } else {
            doit = 0;
            if (arg0->unk50 != 0) {
                doit = 1;
                if (arg0->unk50 >= 0) {
                    arg0->unk50 -= 0x8000;
                    if (arg0->unk50 < 0) {
                        arg0->unk50 = 0;
                    }
                } else {
                    arg0->unk50 += 0x8000;
                    if (arg0->unk50 >= 0) {
                        arg0->unk50 = 0;
                    }
                }
            }
            if (arg0->unk54 != 0) {
                doit = 1;
                if (arg0->unk54 >= 0) {
                    arg0->unk54 -= 0x8000;
                    if (arg0->unk54 < 0) {
                        arg0->unk54 = 0;
                    }
                } else {
                    arg0->unk54 += 0x8000;
                    if (arg0->unk54 >= 0) {
                        arg0->unk54 = 0;
                    }
                }
            }
            if (arg0->unk58 != 0) {
                doit = 1;
                if (arg0->unk58 >= 0) {
                    arg0->unk58 -= 0x8000;
                    if (arg0->unk58 < 0) {
                        arg0->unk58 = 0;
                    }
                } else {
                    arg0->unk58 += 0x8000;
                    if (arg0->unk58 >= 0) {
                        arg0->unk58 = 0;
                    }
                }
            }
            if (doit != 0) {
                arg0->unk10.val = arg0->unk50;
                arg0->unk14 = arg0->unk54;
                arg0->unk18.val = arg0->unk58;
                ((void (*)(void *))guess_ApplyVelocity)(arg0);
            }
            if (!(arg0->unk44.u & 2)) {
                ((void (*)(void *, s32, s32))guess_SetAnimFromIndex)(arg0, 0xF, 0x12);
            }
        }
        t = func_8014C050(arg0, 0x3B);
        if (t != 0) {
            func_800CCB78(t);
        }
        if ((arg0->unk1C8.u & 0x1F) == 0) {
            ((void (*)(s32, void *, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3C, arg0, 0, 0);
        }
    }
    if (arg0->unk1B0 != 0) {
        if (arg0->unk1B0 == 1) {
            guess_SetTexAnim(arg0, 0x22);
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(void *, s32))guess_SetAnimScript)(arg0, arg0->unk1B4);
        }
    }
    r = ((s32 (*)(void *))func_80161488)(arg0);
    if (r & 5) {
        arg0->unk44.u &= ~2;
        if (arg0->unkB4.val == (s32)&D_800D4A9C) {
            guess_SetAnim(arg0, 0xE);
        } else {
            guess_SetAnim(arg0, 0x10);
        }
        ((void (*)(void *))guess_NextStep)(arg0);
    }
    if (r == 0) {
        if ((((s32 (*)(void *))func_8014A674)(arg0) != 0) && (((s32 (*)(void *))func_8014E434)(arg0) != 0)) {
            D_80181160[arg0->unk0]((void *)arg0);
            ((void (*)(void *))func_8015CC40)(arg0);
        } else if ((((s32 (*)(void *))func_8014A69C)(arg0) != 0) && (((s32 (*)(void *))func_8014E6A0)(arg0) != 0)) {
            D_80181160[arg0->unk0]((void *)arg0);
            ((void (*)(void *))func_8015CF8C)(arg0);
        } else {
            ((void (*)(void *))func_801725A4)(arg0);
        }
    }
}
