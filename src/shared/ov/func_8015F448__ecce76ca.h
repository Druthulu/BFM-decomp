/* func_8015F448 — shared body (overlay slot 0x80128158, h_exact ecce76ca). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015F448(Unkstruct_80126B58 *arg0) {

    extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
    extern s32 D_8018146C;
    extern s32 D_8018147C;
    extern s32 D_8018148C;
    s32 sp20[2];
    s32 sp28[2];

    if (((arg0->unk44.u & 0x100) && (func_80149884() != 0)) ||
        (((s32 (*)(void *))guess_IsConfirmPressed)(arg0) != 0)) {
        D_80181160[arg0->unk0]((void *)arg0);
        arg0->unk1BE = 0xA;
        ((void (*)(void *))guess_EnterJumpStateAndLaunch)(arg0);
        ((void (*)(void *, s32))guess_SetVertSpeed)(arg0, 0);
        return;
    }

    if (arg0->unk244.b.hi == 0) {
        if (arg0->unk244.b.lo == 0) {
            if (((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0x10) {
                arg0->unk244.b.lo = 1;
                arg0->unk244.b.hi = 1;
            }
        } else if (((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0x80) {
            arg0->unk244.b.lo = 0;
            arg0->unk244.b.hi = 1;
        }
    }

    if (arg0->unkB8.u & 0x3000) {
        if (arg0->unkB8.u & 0x2000) {
            ((void (*)(void *, void *))guess_GetPlayerFramePointsA)(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56D);
        } else {
            ((void (*)(void *, void *))guess_GetPlayerFramePointsB)(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56E);
        }
        ((void (*)(s32 *))guess_StartPadVibration)(&guess_g_RumblePatternShort);
        ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x25, arg0, arg0->unk4.i.hi.s,
                      (s16)(arg0->unk8.i.hi.u - 0x14),
                      arg0->unkC.i.hi.s, 0, 0);
        ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x25, arg0, arg0->unk4.i.hi.s,
                      (s16)(arg0->unk8.i.hi.u - 0x14),
                      arg0->unkC.i.hi.s, 1, 0);
    }

    if (arg0->unkB8.u & 0x8000) {
        if (arg0->unk244.b.hi != 0) {
            arg0->unk244.b.hi = 0;
            arg0->unkB8.u = arg0->unkBA;
            if (((s32 (*)(void *))guess_IsDownHeld)(arg0) != 0) {
                ((void (*)(void *, s32 *))guess_SetMoveVector)(arg0, &D_8018146C);
            } else {
                ((void (*)(void *, s32 *))guess_SetMoveVector)(arg0, &D_8018147C);
            }
        }
    } else {
        arg0->unk246.u = arg0->unk4.i.hi.u;
        arg0->unk248.u = arg0->unk8.i.hi.u;
        arg0->unk24A.u = arg0->unkC.i.hi.u;
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(void *))guess_ApplyVelocity)(arg0);
        if (((s32 (*)(void *))func_8014F1F4)(arg0) != 0) {
            arg0->unk4.i.hi.u = arg0->unk246.u;
            arg0->unk8.i.hi.u = arg0->unk248.u;
            arg0->unkC.i.hi.u = arg0->unk24A.u;
        }
    }

    if (((s32 (*)(void *))func_8014FCFC)(arg0) == 0) {
        D_80181160[arg0->unk0]((void *)arg0);
        arg0->unk1BE = 0xA;
        ((void (*)(void *))guess_EnterJumpStateAndLaunch)(arg0);
        ((void (*)(void *, s32))guess_SetVertSpeed)(arg0, 0xFFE80000);
        ((void (*)(void *, s32 *))guess_SetMoveVector)(arg0, &D_8018148C);
        ((void (*)(void *, s32))guess_SetWaitTimer_2)(arg0, 0x10);
        return;
    }

    func_8014ED28(arg0);
    func_8014FA04(arg0);
    ((void (*)(void *))func_801725B8)(arg0);
}
