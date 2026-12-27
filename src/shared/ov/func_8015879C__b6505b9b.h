/* func_8015879C — shared body (overlay slot 0x80128158, h_exact b6505b9b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015879C(Unkstruct_80126B58 *param_1) {
    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    param_1->unkA8.u = 0;
    ((void (*)(void))guess_ClearHideRequest221)();
    ((void (*)(void *))guess_ClearHideRequest220)(param_1);
    ((void (*)(void *))guess_ClearHideRequest222)(param_1);
    ((void (*)(void *, s32))guess_SetState)(param_1, 0x1a);
    ((void (*)(void *, s32))guess_SetStep)(param_1, 1);
    ((void (*)(void *))func_80158880)(param_1);
}
