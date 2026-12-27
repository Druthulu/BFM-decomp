/* func_80135480 — shared body (overlay slot 0x80128158, h_exact ddef201b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s16 func_80135480(Unkstruct_8001C9D0 *param_1, s32 param_2, Vec3s *param_3, Vec3s *param_4)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §100); the whole-binary byte-gate is the arbiter. */
    extern SVECTOR * engData_8017F198;
    extern SVECTOR * engData_8017F19C;

    Blk16_956C in0, in1, rotout;
    Mat32 mat2;
    Vec16 vecin;
    s32 result;
    s32 mode;
    s32 q1, q2;
    Unkstruct_80135EB0 *p;
    s32 t18, t1A, t1C;
    s32 *m;

    in0.a = param_3->x - param_1->unk34.f.unk48;
    in0.c = param_3->z - param_1->unk34.f.unk50;
    if ((param_2 & 0x10000000) == 0) {
        if (in0.a * in0.a + in0.c * in0.c > 0x40000) {
            return 0;
        }
    }
    mode = param_2 & 0x60000000;
    if (mode != 0) {
        result = 1;
        if (param_2 >= 0) {
            mode &= 0x40000000;
        }
        in0.b = param_3->y - param_1->unk34.f.unk4C;
        in1.a = param_4->x - param_1->unk34.f.unk48;
        in1.b = param_4->y - param_1->unk34.f.unk4C;
        in1.c = param_4->z - param_1->unk34.f.unk50;
        switch (mode) {
        case 0x60000000:
            m = &engData_801A445C;
            *m = 0x1000000 / param_1->head.unk18.w.unk18.s;
            q1 = 0x1000000 / param_1->head.unk18.w.unk1A.s;
            q2 = 0x1000000 / param_1->head.unk18.w.unk1C.s;
            engData_801A4460 = 0;
            engData_801A4468 = 0;
            engData_801A4464 = q1;
            engData_801A446C = q2;
            func_80048EAC((void *)((s32)param_1 + 0x34), m);
            ApplyTransposeMatrixLV(m, &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            /* fallthrough */
        case 0x20000000:
            p = (Unkstruct_80135EB0 *)((param_2 & 0xFFFFFFF) | 0x80000000);
            t18 = param_1->head.unk18.w.unk18.s;
            t1A = param_1->head.unk18.w.unk1A.s;
            t1C = param_1->head.unk18.w.unk1C.u;
            mat2.w4 = 0;
            mat2.wC = 0;
            mat2.w0 = t18;
            mat2.w8 = t1A;
            mat2.h10 = t1C;
            SetRotMatrix(&mat2);
            vecin.vx = p->unk4.u;
            vecin.vy = p->unk8.u;
            vecin.vz = p->unkC.u;
            ApplyRotMatrix(&vecin, &rotout);
            engData_801A4480 = rotout.a;
            engData_801A4484 = rotout.b;
            engData_801A4488 = rotout.c;
            { u16 *q = &p->unk6.u; vecin.vx = *q; }
            vecin.vy = p->unkA.u;
            vecin.vz = p->unkE.u;
            ApplyRotMatrix(&vecin, &rotout);
            engData_801A447C = 0;
            engData_801A4482 = rotout.a;
            engData_801A4486 = rotout.b;
            engData_801A448A = rotout.c;
            result += 2;
            break;
        case 0x40000000:
            ApplyTransposeMatrixLV((void *)((s32)param_1 + 0x34), &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            break;
        }
        {
            SVECTOR *p = engData_8017F198;
            p->vx = in0.a;
            p->vy = in0.b;
            p->vz = in0.c;
        }
        {
            SVECTOR *p = engData_8017F19C;
            p->vx = in1.a;
            p->vy = in1.b;
            p->vz = in1.c;
        }
        return result;
    }
    {
        SVECTOR *p = engData_8017F198;
        p->vx = in0.a;
        p->vy = (u16)param_3->y - param_1->unk34.f.unk4C;
        p->vz = in0.c;
    }
    {
        SVECTOR *p = engData_8017F19C;
        p->vx = (u16)param_4->x - param_1->unk34.f.unk48;
        p->vy = (u16)param_4->y - param_1->unk34.f.unk4C;
        p->vz = (u16)param_4->z - param_1->unk34.f.unk50;
    }
    return 1;
}
