/* func_8015C944 — shared body (overlay slot 0x80128158, h_exact 7ffb977d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015C944(Unkstruct_80126B58 *param_1) {

    extern void (*D_80181160[])();
    func_80149FB0(param_1);
    guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
    ((void (*)(void *))guess_ApplyVelocity)(param_1);
    ((void (*)(void *))func_8014D738)(param_1);
    if (param_1->unk170 == 0) {
        (*D_80181160[*(unsigned short *)param_1])(param_1);
        ((void (*)(void *, int))guess_SetState)(param_1, 0);
        ((void (*)(void *))func_80159B70)(param_1);
    } else {
        if (((int (*)(void *))func_80161240)(param_1) == 0) {
            if (guess_TickWaitTimer_2(param_1) != 0) {
                ((void (*)(void *))guess_NextStep)(param_1);
            }
            if ((*(unsigned short *)((u8 *)param_1 + 0xb8) & 0x2000) != 0) {
                func_80161C24(param_1, *(unsigned short *)((u8 *)param_1 + 0x16e));
            }
        }
    }
}
