/* func_80157AC8 — shared body (overlay slot 0x80128158, h_exact a8971892). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_80161208(void *a0);
extern void func_8016706C(s32 a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D51AC[];
void func_80157AC8(Unkstruct_80126B58 *param_1)
{
    param_1->unk44.u = param_1->unk44.u | 2;
    ((s32 (*)(void *, s32, s32, s32))guess_AddMoveVectorThenSetVelocity)(param_1, 0, 0, 0x10000);
    ((void (*)(void *))guess_ApplyVelocity)(param_1);
    if (((s32 (*)(void *))func_80161208)(param_1) == 0) {
        if (param_1->unk2C.val > 0) {
            func_8016706C(4);
            func_8016706C(5);
            ((void (*)(void *, s32))guess_SetAnimScript)(param_1, (s32)D_800D51AC);
            ((void (*)(void *))guess_NextStep)(param_1);
        } else {
            ((void (*)(void *, s32))func_80155FF8)(param_1, param_1->unk1AA);
            ((void (*)(void *))func_801725A4)(param_1);
        }
    }
}
