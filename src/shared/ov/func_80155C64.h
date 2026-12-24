/* func_80155C64 — shared body (overlay slot 0x80128158, h_exact 1cd0519c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_8014ED28();
extern void guess_ClearMoveVector(void *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void func_8015BF48(s32 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern s32 D_800D4DF4;
void func_80155C64(Unkstruct_80126B58 *a0) {
    s32 flags;
    a0->unk44.s |= 2;
    guess_AddVertSpeed(a0, 0x30000);
    guess_ApplyVertSpeed(a0);
    if (((s32 (*)(void *))func_8014ED28)(a0) != 0) {
        guess_ClearMoveVector(a0);
    }
    if ((a0->unk34 > 0) && (((s32 (*)(void *))func_8014CC28)(a0) != 0)) {
        func_801599A4((void *)a0);
        func_80159B3C((void *)a0);
        guess_SpawnSmallObjectType2(a0, 1);
        return;
    }
    flags = ((s32 (*)(void *))func_8014FA04)(a0);
    if (flags & 0x4000) {
        func_801599A4((void *)a0);
        guess_SpawnSmallObjectType2(a0, 1);
        ((void (*)(void *))func_8015BF48)((void *)a0);
        return;
    }
    if (flags & 0x2000) {
        guess_SetAnimScript((s32 *)a0, (s32)&D_800D4DF4);
        guess_NextStep((void *)a0);
        guess_SpawnSmallObjectType2(a0, 1);
        return;
    }
    ((void (*)(void *, s32))func_80155FF8)(a0, a0->unk1AA);
}
