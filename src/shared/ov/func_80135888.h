/* func_80135888: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern SVECTOR *engData_8017F198;
    extern SVECTOR *engData_8017F19C;
    extern SVECTOR *engData_8017F1A4;
    s32 pad_[8];
    void **sp;
    s32 p1;
    s32 mode;
    s32 p0;
    s32 base;
    s32 p3;

    p0 = arg0;
    p1 = arg1;
    p3 = arg3;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, (s16 *)arg2, (s16 *)arg3)) {
    case 0:
        return 0;
    case 1:
        base = p0 + 0x34;
        sp = (p1 & 0xFFFFFFF) | 0x80000000;
        mode = 0;
        break;
    case 2:
        base = p0 + 0x34;
        sp = (p1 & 0xFFFFFFF) | 0x80000000;
        mode = 1;
        break;
    case 3:
        base = p0 + 0x34;
        sp = (s32)&engData_801A447C;
        mode = 0;
        break;
    case 4:
        base = (s32)&engData_801A445C;
        sp = (s32)&engData_801A447C;
        mode = 1;
        break;
    }

    if (p1 < 0) {
        if (func_80135EB0(sp, 0) != 0) {
            goto hit;
        }
        sp = *sp;
        if (sp == 0) {
            return 0;
        }
        do {
            if (func_80135EB0(sp, 0) != 0) {
hit:
                func_80136A94(mode, p0, p3, base);
                return 1;
            }
            sp = *sp;
        } while (sp != 0);
        return 0;
    }
    {
        SVECTOR *pb = engData_8017F19C;
        SVECTOR *pa = engData_8017F198;
        SVECTOR *pc = engData_8017F1A4;
        pc->vx = pb->vx - pa->vx;
        pc->vy = pb->vy - pa->vy;
        pc->vz = pb->vz - pa->vz;
        if (func_80134A74(0, (s16)pa->vx, (s16)pa->vz, sp) == 0) {
            return 0;
        }
    }
    goto hit;
}
