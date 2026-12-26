extern u8 D_800CD704[];
extern u8 D_800CD744[];
u8 *func_80146578();
void func_8001CD50();
void guess_TransformPosByObjMatrix();
void guess_SetWaitTimer_2();
void func_800CD1F4();
s32 func_800CD258();
void func_800CD27C();
void guess_NextStep();
void guess_FreeObjectAndSubObject_23();

void func_800CCF50(u8 *a0) {
    u8 *obj = *(u8 **)(a0 + 0x4C);
    u8 *p = func_80146578();
    u8 *d = D_800CD704;

    *(u8 **)(a0 + 0x20) = p;
    if (p != 0) {
        func_8001CD50(p, d);
        *(u8 **)(p + 0x34) = D_800CD744;
        *(s16 *)(p + 0x1C) = 0;
        *(s32 *)(p + 4) |= 0x50000000;
        guess_TransformPosByObjMatrix(obj, a0 + 4);
        *(u16 *)(p + 0x10) = *(u16 *)(obj + 0x100);
        *(u16 *)(p + 0x14) = *(u16 *)(obj + 0x104);
        *(u16 *)(p + 0x12) = *(u16 *)(*(u8 **)(obj + 0x20) + 0x12);
        guess_SetWaitTimer_2(a0, 0x10);
        *(s16 *)(a0 + 0x60) = 0;
        *(s16 *)(a0 + 0x62) = 0;
        func_800CD1F4(a0, d);
        func_800CD258(a0, d);
        func_800CD27C(a0);
        guess_NextStep(a0);
    } else {
        guess_FreeObjectAndSubObject_23(a0);
    }
}
