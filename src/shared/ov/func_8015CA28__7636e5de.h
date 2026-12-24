/* func_8015CA28 — shared body (overlay slot 0x80128158, h_exact 7636e5de). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015CA28(Unkstruct_80126B58 *param_1) {

    extern void (*D_80181160[])(void*);
    extern int D_80181104;
    ((void (*)(void))func_80149FB0)();
    if (((int (*)(void *))func_80161B18)(param_1) != 0) return;
    if (((int (*)(void *))func_80161B84)(param_1) != 0) return;
    if (((int (*)(void *))guess_IsConfirmPressed)(param_1) != 0) {
        ((void (**)(u16*))D_80181160)[param_1->unk0](param_1);
        ((void (*)(void *))guess_EnterJumpState)(param_1);
        return;
    }
    if ((((u32 (*)(void *))guess_GetPadHeld)(param_1) & 0x80) != 0 || ((int (*)(void *))guess_IsDirectionHeld)(param_1) != 0) {
        if ((((int (*)(void *))func_80148AAC)(param_1) & 0xff) != 0) {
            ((void (*)(void *, int, int, int))guess_AddMoveVectorThenSetVelocity)(param_1, 0, 0, 0);
            ((void (*)(void *))guess_ApplyVelocity)(param_1);
        }
        if (((int (*)(void *))func_8014D738)(param_1) != 0) {
            ((void (*)(void *, void *))guess_SetMoveVector)(param_1, &D_80181104);
            ((void (*)(void *, int))guess_SetWaitTimer_2)(param_1, 0x14);
            ((void (*)(void *, int))guess_SetStep)(param_1, 2);
        }
        if (param_1->unk170 != 0)
            goto do161240;
    }
    ((void (**)(u16*))D_80181160)[param_1->unk0](param_1);
    ((void (*)(void *, int))guess_SetState)(param_1, 0);
    ((void (*)(void *))func_80159B70)(param_1);
    return;
do161240:
    ((void (*)(void *))func_80161240)(param_1);
}
