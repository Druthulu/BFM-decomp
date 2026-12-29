/* func_80135260: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80135260(Unkstruct_8001C9D0 *arg0, s32 arg1, SVECTOR *arg2, SVECTOR *arg3)
{
    u8 dead[56];
    Unkstruct_80135EB0 *p;
    s32 flag;
    MATRIX *q;
    SVECTOR *pa;
    SVECTOR *pb;
    SVECTOR *pc;
    SVECTOR *pd;
    SVECTOR *pe;
    u16 t;

    switch (func_80135480(arg0, arg1, arg2, arg3)) {
    case 0:
        return 0;
    case 1:
        q = &arg0->unk34.coord;
        p = (Unkstruct_80135EB0 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 0;
        break;
    case 2:
        q = &arg0->unk34.coord;
        p = (Unkstruct_80135EB0 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        q = &arg0->unk34.coord;
        p = &engData_801A447C;
        flag = 0;
        break;
    case 4:
        q = &engData_801A445C.m;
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
    p = p->unk0;
    if (p == 0) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, arg3, q);
    return 1;
body:
    p = p->unk0;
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
    if (func_80134A74(0, pb->vx, pb->vz, (Map_80133AB0 *)p) != 0) {
        goto hit;
    }
    pd = engData_8017F198;
    pe = engData_8017F19C;
    t = pe->vx;
    if ((((u16)pd->vx & 0xFF80) == (t & 0xFF80)) && (((u16)pd->vz & 0xFF80) == ((u16)pe->vz & 0xFF80))) {
        return 0;
    }
    if (func_80134A74(0, (s16)t, pe->vz, (Map_80133AB0 *)p) != 0) {
        goto hit;
    }
    return 0;
}
