/* func_80152500 — shared body (overlay slot 0x80128158, h_exact f1ab3cc4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void func_80165718(Unkstruct_80126B58 *a0);
void func_80152500(Unkstruct_80126B58 *param_1)
{
    int iVar1;
    ((int (*)(void *))func_80149020)(param_1);
    if (param_1->unk1C == 0) {
        if (*(unsigned short *)((u8 *)param_1 + 0xb8) == 0x8000) {
            func_801525F4(param_1);
            ((void (*)(void *))func_80159B3C)(param_1);
            goto LAB_801525d8;
        }
    } else {
        param_1->unk1C = param_1->unk1C + -1;
    }
    guess_SetVelocityFromMoveVector(param_1);
    ((void (*)(void *))guess_ApplyVelocity)(param_1);
    guess_AddVertSpeed(param_1, 0x8000);
    guess_ApplyVertSpeed(param_1);
    iVar1 = ((int (*)(void *))func_801535F4)(param_1);
    if (iVar1 == 1) goto LAB_801525a4;
    if (iVar1 < 2) return;
    if (iVar1 == 2) goto LAB_801525bc;
    return;
LAB_801525a4:
    func_801525F4(param_1);
    ((void (*)(void *))func_80159B3C)(param_1);
    goto LAB_801525d0;
LAB_801525bc:
    func_801525F4(param_1);
    ((void (*)(void *))func_8015BF48)(param_1);
LAB_801525d0:
    guess_SpawnSmallObjectType2(param_1, 1);
LAB_801525d8:
    func_80165718(param_1);
    return;
}
