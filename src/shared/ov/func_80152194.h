/* func_80152194 — shared body (overlay slot 0x80128158, h_exact 71fdce9c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_80152194(s32 *a0) {
    u8 v1;
    func_80149020(a0);
    guess_SetVelocityFromMoveVector((s32)a0);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed((s32)a0, 0x4000);
    guess_ApplyVertSpeed((s32)a0);
    v1 = *((u8 *)a0 + 0xDE);
    *((u8 *)a0 + 0xDE) = v1 + 0xFF;
    if (v1 == 0) {
        func_801470B4((s32)a0);
        func_8015369C((s32)a0);
        guess_NextStep(a0);
    }
}
