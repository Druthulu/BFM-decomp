typedef struct {
    short vx, vy, vz, pad;
} SV_;
extern u8 *func_80146578();
extern void func_8001CD50();
extern s32 D_800CD704[];
extern s32 D_800CD744[];
extern void guess_TransformPosByObjMatrix();
extern void guess_SetWaitTimer_2();
extern void func_800CD1F4();
extern s32 func_800CD258();
extern void func_800CD27C();
extern void guess_NextStep();
extern void guess_FreeObjectAndSubObject_23();
void func_800CCF50(u8 *a0) {
    u8 *s2 = *(u8 **)(a0 + 76);
    u8 *s0 = func_80146578();
    s32 *s3 = D_800CD704;
    *(u8 **)(a0 + 32) = s0;
    if (s0 != 0) {
        func_8001CD50(s0, s3);
        *(s32 **)(s0 + 52) = D_800CD744;
        *(s16 *)(s0 + 28) = 0;
        *(s32 *)(s0 + 4) |= 0x50000000;
        guess_TransformPosByObjMatrix(s2, a0 + 4);
        *(u16 *)(s0 + 16) = *(u16 *)(s2 + 256);
        *(u16 *)(s0 + 20) = *(u16 *)(s2 + 260);
        *(u16 *)(s0 + 18) = *(u16 *)(*(u8 **)(s2 + 32) + 18);
        guess_SetWaitTimer_2(a0, 16);
        *(s16 *)(a0 + 96) = 0;
        *(s16 *)(a0 + 98) = 0;
        func_800CD1F4(a0, s3);
        func_800CD258(a0, s3);
        func_800CD27C(a0);
        guess_NextStep(a0);
    } else {
        guess_FreeObjectAndSubObject_23(a0);
    }
}
