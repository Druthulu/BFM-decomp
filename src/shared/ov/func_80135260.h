/* func_80135260: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3)
{
    extern SVECTOR *engData_8017F198;
    extern SVECTOR *engData_8017F19C;
    extern SVECTOR *engData_8017F1A4;
    u8 dead[56];
    s32 *p;
    s32 flag;
    s32 q;
    SVECTOR *pa;
    SVECTOR *pb;
    SVECTOR *pc;
    SVECTOR *pd;
    SVECTOR *pe;
    u16 t;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, arg2, arg3)) {
    case 0:
        return 0;
    case 1:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 0;
        break;
    case 2:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        q = arg0 + 0x34;
        p = &engData_801A447C;
        flag = 0;
        break;
    case 4:
        q = (s32)&engData_801A445C;
        p = &engData_801A447C;
        flag = 1;
        break;
    }
    if (arg1 >= 0) {
        goto elsepath;
    }
    if (func_80135EB0(p, 0) != 0) {
        goto hit;
    }
    p = (s32 *)*p;
    if (p == 0) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, (Vec3s *)arg3, q);
    return 1;
body:
    p = (s32 *)*p;
    if (p != 0) {
        goto loop;
    }
    return 0;
elsepath:
    pa = engData_8017F19C;
    pb = engData_8017F198;
    pc = engData_8017F1A4;
    pc->vx = pa->vx - pb->vx;
    pc->vy = pa->vy - pb->vy;
    pc->vz = pa->vz - pb->vz;
    if (func_80134A74(0, pb->vx, pb->vz, (int)p) != 0) {
        goto hit;
    }
    pd = engData_8017F198;
    pe = engData_8017F19C;
    t = pe->vx;
    if ((((u16)pd->vx & 0xFF80) == (t & 0xFF80)) && (((u16)pd->vz & 0xFF80) == ((u16)pe->vz & 0xFF80))) {
        return 0;
    }
    if (func_80134A74(0, (s16)t, pe->vz, (int)p) != 0) {
        goto hit;
    }
    return 0;
}
