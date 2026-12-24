/* func_801581AC — shared body (overlay slot 0x80128158, h_exact 94a631a2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_80161418(void *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
void func_801581AC(s32 a0) {
    s32 reserved[4];
    (void)reserved;
    *(s32 *)(a0 + 0x44) |= 2;
    guess_AddVertSpeed(a0, 0x10000);
    guess_ApplyVertSpeed(a0);
    guess_AddMoveVectorThenSetVelocity(a0, 0, 0, 0);
    guess_ApplyVelocity((s32 *)a0);
    if (((s32 (*)(void *))func_80161418)((void *)a0) != 0) {
        return;
    }
    if (*(u16 *)(a0 + 0xB8) == 0x8000) {
        func_801599A4((void *)a0);
        func_80159B3C((void *)a0);
    } else {
        func_80155FF8(a0, *(u8 *)(a0 + 0x1AA));
    }
}
