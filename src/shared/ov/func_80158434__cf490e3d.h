/* func_80158434 — shared body (overlay slot 0x80128158, h_exact cf490e3d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80158434(Unkstruct_80126B58 *param_1)
{
    u32 uVar1;
    u32 uVar2;
    s32 frame_pad[4];
    (void)&frame_pad;

    param_1->unk44.u = param_1->unk44.u | 2;
    if ((param_1->unkB8.u & 0x4000) != 0) {
        param_1->unk234.val = param_1->unk234.val + 1;
        ((s32 (*)(void))guess_ClearStoodOnActor)();
        ((void (*)(void *))guess_ClearTiltVectors)(param_1);
        ((void (*)(void *, s32))guess_SetVertSpeed)(param_1, 0xFFFA0000);
        ((void (*)(void *, s32))guess_SetMoveVector)(param_1, (s32)&engData_80180F38);
    }
    if (param_1->unk234.val != 0) {
        guess_AddVertSpeed(param_1, 0x10000);
        guess_ApplyVertSpeed(param_1);
        guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
        ((void (*)(void *))guess_ApplyVelocity)(param_1);
    }
    uVar1 = ((s32 (*)(void *, s32))func_801615C4)(param_1, 0);
    if (uVar1 != 0) {
        if (uVar1 == 1) goto LAB_80158508;
        uVar2 = uVar1 & 0x2000;
    } else {
        uVar2 = guess_TickWaitTimer_2(param_1);
    }
    if (uVar2 == 0) goto LAB_80158528;
LAB_80158508:
    ((void (*)(void *, s32))guess_SetAnimScript)(param_1, (s32)&D_800D533C);
    ((void (*)(void *))guess_NextStep)(param_1);
    return;
LAB_80158528:
    ((void (*)(void *, s32))func_80155FF8)(param_1, param_1->unk1AA);
}
