/* func_8015795C — shared body (overlay slot 0x80128158, h_exact cc9c4578). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015795C(Unkstruct_80126B58 *param_1)
{
    int frame_pad[4]; /* dead 16-byte local: forces target's 0x30 frame (vars=16); never referenced */
    int iVar1;
    unsigned int uVar2;

    *(unsigned int *)((u8 *)param_1 + 0x44) = *(unsigned int *)((u8 *)param_1 + 0x44) | 2;
    ((int (*)(void *, int))func_80147A10)(param_1, 0x400);
    if (param_1->unk2C.val >= 0) {
        param_1->unk2C.val = 0;
    }
    guess_SetVelocityFromMoveVector(param_1);
    ((void (*)(void *))guess_ApplyVelocity)(param_1);
    guess_AddVertSpeed(param_1, 0x1a000);
    guess_ApplyVertSpeed(param_1);
    iVar1 = ((int (*)(void *))func_8014ED28)(param_1);
    if (iVar1 != 0) {
        guess_ClearMoveVector(param_1);
    }
    uVar2 = ((int (*)(void *))func_80161450)(param_1);
    if ((uVar2 & 5) != 0) {
        func_80157A8C(param_1);
        ((void (*)(void *, int))guess_SetWaitTimer_2)(param_1, 8);
        ((void (*)(void *))guess_NextStep)(param_1);
    }
    if (uVar2 == 0) {
        ((void (*)(void *, int))func_80155FF8)(param_1, *(unsigned char *)((u8 *)param_1 + 0x1aa));
        if (*(unsigned char *)((u8 *)param_1 + 0x1c0) != 0) {
            guess_SetTexAnim(param_1, 0x17);
            ((void (*)(void *, void *))guess_SetAnimScript)(param_1, &D_800D5178);
            ((void (*)(void *, void *))guess_SetMoveVector)(param_1, &D_80181574);
            ((void (*)(void *, int))guess_SetVertSpeed)(param_1, 0xfff40000);
            param_1->unk2.s = 4;
        }
        ((void (*)(void *))func_801725A4)(param_1);
    }
    return;
}
