/* func_8012E364 — shared body (overlay slot 0x80128158, h_exact 6d96fc6c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012E364(s32 arg0_)
{

    extern s16 D_80126CE0;
    Unkstruct_801202A0 *arg0;
    s32 prev;
    u16 flags;
    s32 a;
    s32 diff;
    s32 v;
    s16 d;
    s32 spd;
    RenderHead *e1;
    RenderHead *e2;

    arg0 = arg0_;
    { s16 *q = (s16 *)&arg0->unk5C.h.unk5C; *q = 0; }
    a = D_80126CE0;
    if (a == 0) {
        engData_801A43F0 = 0x1000;
        engData_801A43F4 = 0x1000;
    }
    a = ((0x90 - a) << 12) / 0x90;
    arg0->unk1C += 1;
    spd = 0x1000;

    diff = engData_801A43F0 - a;
    if (diff > 0) {
        engData_801A43F0 -= diff >> 2;
    } else if (diff < 0) {
        engData_801A43F0 += (-diff) / 4;
    }

    prev = engData_801A43F4;
    e1 = arg0->unk20.h;
    v = engData_801A43F0 - prev + spd;
    engData_801A43F4 = spd;
    flags = e1->unk2C.u;
    engData_801A43F0 = v;
    e1->unk2C.u = flags | 0x10;
    e2 = arg0->unk20.h;
    d = abs(v);
    e2->unk18.w.unk1C.s = d;
    e2->unk18.w.unk18.s = d;
    arg0->unk20.h->unk18.w.unk1A.s = 0x1000;
}
