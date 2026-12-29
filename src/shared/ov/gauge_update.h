/* moves the shown value towards the counter +0xD4 points to and sets the gauge polygons; it blinks while +0xFC is 0xB. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s16 cur = a0->unk100.kSC02_005_8017C0F4.unk108;
    s32 lo = *a0->unkD0.w.unkD4.h;
    s32 hi = *a0->unkD8.h;
    s32 hw;
    s16 h;
    s16 c;
    s32 t;
    SVECTOR *p;
    SVECTOR *r;

    if (cur != lo) {
        if (lo < cur) {
            s32 d;
            s16 *r;
            a0->unk100.kSC02_005_8017C0F4.unk108 = cur - hi * 3 / a0->unk70;
            if (a0->unk100.kSC02_005_8017C0F4.unk108 < lo) {
                a0->unk100.kSC02_005_8017C0F4.unk108 = lo;
            }
            d = a0->unk100.kSC02_005_8017C0F4.unk108 * a0->unk70 / hi;
            r = &engData_801942D4.vx;
            *r = d;
            if (*r == 0) {
                if (lo != 0) {
                    *r = 1;
                }
            }
        } else if (cur < a0->unk100.w.unk10A.h) {
            a0->unk100.kSC02_005_8017C0F4.unk108 = cur + hi * 3 / a0->unk70;
            if (lo < a0->unk100.kSC02_005_8017C0F4.unk108) {
                a0->unk100.kSC02_005_8017C0F4.unk108 = hi;
            }
            engData_801942D4.vx = a0->unk100.kSC02_005_8017C0F4.unk108 * a0->unk70 / hi;
        } else if (a0->unk100.w.unk10A.h < hi) {
            a0->unk100.w.unk10A.h += hi * 3 / a0->unk70;
            if (hi < a0->unk100.w.unk10A.h) {
                a0->unk100.w.unk10A.h = hi;
            }
            engData_801942E0.vx = a0->unk100.w.unk10A.h * a0->unk70 / hi;
            engData_801942EC = engData_801942E0.vx + 2;
        }
    }

    if (a0->unkFC.h == 0xB) {
        s32 f = a0->unk1C;
        u8 v = -(f & 1) & 0xC0;
        f = f + 1;
        a0->unk1C = f;
        engData_801E4321 = v;
        engData_801E4319 = v;
        engData_801E435A = v;
        engData_801E4356 = v;
        engData_801E4352 = v;
        engData_801E434E = v;
        engData_801E4326 = v;
        engData_801E4322 = v;
        engData_801E431E = v;
        engData_801E431A = v;
    }

    hw = a0->unk70 >> 1;
    h = hw;
    c = engData_801942D4.vx;
    if (c < h) {
        engData_801E4300.vx = (u16)engData_801E42F8.vx + c;
        engData_801E4310.vx = (u16)engData_801E42F8.vx + c - 4;
        engData_801E4325 = c * 255 / h;
        engData_801E431D = c * 255 / h;
    } else {
        u8 *q;
        u16 bs;
        s32 x;
        s16 y;
        s16 *s;
        t = (c - h) * 255 / h;
        q = &engData_801E431D;
        bs = (u16)engData_801E42F8.vx;
        x = bs + hw;
        y = x - 4;
        engData_801E4325 = 0xFF;
        *q = 0xFF;
        s = (s16 *)(q + 0xF);
        *s = x;
        engData_801E4334.vx = bs + c;
        engData_801E4300.vx = x;
        engData_801E433C.vx = y;
        engData_801E4310.vx = y;
        engData_801E4344.vx = bs + c - 4;
        engData_801E4358.r = -t;
        engData_801E4350.r = -t;
        func_800176F0(s);
    }

    p = &engData_801E4378;
    r = p - 3;
    engData_801E4368.vx = (u16)r->vx + (u16)engData_801942E0.vx;
    p->vx = engData_801E4368.vx - 4;
    func_800176F0(p - 16);
    func_800176F0(r);
}
