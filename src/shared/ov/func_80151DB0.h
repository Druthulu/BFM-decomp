/* func_80151DB0 — shared body (overlay slot 0x80128158, h_exact 955c85ce). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_StartPadVibration(void *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_NextStep(void *a0);
extern s32 func_80172630(Unkstruct_80126B58 *a0);
extern s32 D_80062C14;
extern M2C_UNK D_800D5880;
extern s32 D_800D58AC;
void func_80151DB0(Unkstruct_80126B58 *param_1)
{
    short sVar1;
    int iVar3;
    guess_StartPadVibration(&D_80062C14);
    ((void (*)(void *, int))func_80151204)(param_1, (int)param_1->unkF2);
    sVar1 = ((short (*)(int, int))func_80012A60)((int)*(short *)(param_1->unk20.val + 0x12),
                          (int)param_1->unkF4);
    if (sVar1 >= 0x401) {
        ((void (*)(void *, void *))guess_SetAnimScript)(param_1, &D_800D5880);
        iVar3 = param_1->unk20.val;
        *(unsigned short *)(iVar3 + 0x10) = (0xc00);
    } else {
        ((void (*)(void *, void *))guess_SetAnimScript)(param_1, &D_800D58AC);
        iVar3 = param_1->unk20.val;
        *(unsigned short *)(iVar3 + 0x10) = (0x400);
    }
    *(unsigned short *)((u8 *)param_1 + 100) = 0xcc;
    ((void (*)(void *))func_80149020)(param_1);
    guess_PlaySoundUnlessSkipped(0x436);
    ((void (*)(void *))guess_NextStep)(param_1);
    ((void (*)(void *))func_80172630)(param_1);
}
