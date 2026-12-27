/* func_8015E344 — shared body (overlay slot 0x80128158, h_exact 6a040027). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015E344(Unkstruct_80126B58 *param_1)
{
    ((s32 (*)(void))func_8015E40C)();
    if (((s32 (*)(void *))func_80161B18)(param_1) == 0 &&
        ((s32 (*)(void *))func_80161B84)(param_1) == 0 &&
        ((s32 (*)(void *))func_80161208)(param_1) == 0) {
        if ((param_1->unkB8.u & 0x4000) != 0) {
            ((void (*)(void *))func_8015E5B0)(param_1);
            param_1->unk234.val = 1;
        }
        if ((param_1->unkB8.u & 0x8000) != 0) {
            ((void (**)(u16*))engData_801812A4)[param_1->unk0](param_1);
            ((s32 (*)(void *, s32))guess_SetState)(param_1, 0);
            ((s32 (*)(void *))func_80159BE4)(param_1);
        }
    }
}
