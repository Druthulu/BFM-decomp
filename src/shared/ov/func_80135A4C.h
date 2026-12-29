/* func_80135A4C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80135A4C(Unkstruct_8001C9D0 *a0, s32 a1, SVECTOR *a2, SVECTOR *a3) {
    s32 *p;
    MATRIX *base;
    s32 flag;
    s32 acc;
    s16 i;
    s16 eq;
    s32 ret;
    s32 frame_pad[8];
    (void)&frame_pad;

    switch (func_80135480(a0, a1, a2, a3)) {
    case 0:
        return 0;
    case 1:
        base = &a0->unk34.coord;
        p = (s32 *)((a1 & 0xFFFFFFF) | 0x80000000);
        flag = 0;
        break;
    case 2:
        base = &a0->unk34.coord;
        p = (s32 *)((a1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        base = &a0->unk34.coord;
        p = &engData_801A447C;
        flag = 0;
        break;
    case 4:
        base = (MATRIX *)&engData_801A445C;
        p = &engData_801A447C;
        flag = 1;
        break;
    }

    if (a1 < 0) {
        if (func_80135EB0((Unkstruct_80135EB0 *)p, -0x8000) != 0) {
            goto docall;
        }
        for (p = (s32 *)*p; p != 0; p = (s32 *)*p) {
            if (func_80135EB0((Unkstruct_80135EB0 *)p, -0x8000) != 0) {
docall:
                func_80136A94(flag, a0, a3, base);
                return 1;
            }
        }
    } else {
        acc = 0;
        i = 0;
        engData_8017F198->pad = -0x7FFF;
        engData_8017F19C->pad = 0x7FFF;
        engData_801A4458 = 0;
        engData_801A4454 = 0;
        eq = a2->vx == a3->vx && a2->vy == a3->vy && a2->vz == a3->vz;

        while (1) {
            ret = func_80133AB0(0, engData_8017F198->vx, engData_8017F198->vz, (Map_80133AB0 *)p);
            if (ret == 0) break;
            acc |= ret;
            if (eq != 0) break;
            if (i++ >= 5) return 0;
        }

        if ((s16)acc != 0 || engData_801A4454 != 0) {
            if (engData_8017F198->pad >= -0xBCB) {
                guess_g_BoxHitNormalX = D_801152B0;
            }
            engData_8017F1A0->vx = engData_8017F19C->vx;
            engData_8017F1A0->vy = engData_8017F19C->vy;
            engData_8017F1A0->vz = engData_8017F19C->vz;
            goto docall;
        }
    }
    return 0;
}
