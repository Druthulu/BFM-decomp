/* func_80135D20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80135D20(Unkstruct_8001C9D0 *arg0, s32 arg1, SVECTOR *arg2)
{
    u8 dead[96];
    SVECTOR sp;
    Unkstruct_80135EB0 *p;
    s32 flag;
    MATRIX *q;

    sp.vx = (u16)arg2->vx;
    sp.vy = (u16)arg2->vy + 0x300;
    sp.vz = (u16)arg2->vz;
    switch (func_80135480(arg0, arg1, arg2, &sp)) {
    case 0:
        return 0;
    case 1:
        q = &arg0->unk34.coord;
        p = (Unkstruct_80135EB0 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        do { flag = 0; } while (0);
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
    if (p == NULL) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, arg2, q);
    return 1;
body:
    p = p->unk0;
    if (p != NULL) {
        goto loop;
    }
    return 0;
elsepath:
    if (func_801345F8((Map_80133AB0 *)arg1) != 0) {
        goto hit;
    }
    return 0;
}
