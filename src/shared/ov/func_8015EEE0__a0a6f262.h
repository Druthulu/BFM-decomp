/* func_8015EEE0 — shared body (overlay slot 0x80128158, h_exact a0a6f262). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015EEE0(Unkstruct_80126B58 *arg0)
{
    ((void (*)(void *, s32))guess_AddVertSpeed)(arg0, 0x10000);
    ((void (*)(void *))guess_ApplyVertSpeed)(arg0);
    ((void (*)(void *, s32, s32, s32))guess_AddMoveVectorThenSetVelocity)(arg0, 0, 0, 0x1000);
    ((void (*)(void *))guess_ApplyVelocity)(arg0);
    if (arg0->unkB8.u & 0x8000) {
        engData_801812A4[arg0->unk0](arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (((s32 (*)(void *))func_80161418)(arg0) == 0) {
            ((void (*)(void *))func_801725A4)(arg0);
        }
    }
}
