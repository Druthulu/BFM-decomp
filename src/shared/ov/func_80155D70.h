/* func_80155D70 — shared body (overlay slot 0x80128158, h_exact fafec753). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void guess_EnterState11(s32 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
void func_80155D70(Unkstruct_80126B58 *param_1)
{
    s32 iVar2;
    s32 iVar3;
    char buf[64];
    param_1->unk44.u |= 2;
    if (param_1->unkB8.u == 0x8000) {
        if ((((s32 (*)(void))guess_GetPadHeld)() & 0x80) != 0) {
            ((void (*)(void *))func_801599A4)(param_1);
            ((void (*)(void *))guess_EnterState11)(param_1);
        } else {
            ((void (*)(void *))func_801599A4)(param_1);
            ((void (*)(void *))func_80159B3C)(param_1);
        }
    } else {
        iVar2 = ((s32 (*)(void *))func_8014CC28)(param_1);
        iVar3 = ((s32 (*)(void *))func_8014F3E8)(param_1);
        if (iVar3 == 0 && iVar2 == 0) {
            ((void (*)(void *))func_801599A4)(param_1);
            ((void (*)(void *))func_8015BDD0)(param_1);
        }
    }
    (void)buf;
}
