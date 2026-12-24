/* func_8017C0BC — shared body (overlay slot 0x80128158, h_exact dacfc339). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8017C0BC(Unkstruct_8011D030 *p) {
    RenderHead *q;
    s32 t;
    s32 b;
    q = p->unk20.h;
    p->unk14.i.hi.u = p->unk14.i.hi.u + p->unk14.i.lo;
    if (p->unk1C.s < 8) {
        p->unk14.i.lo = p->unk14.i.lo - 0x200;
    } else {
        p->unk14.i.lo = p->unk14.i.lo - 0x51;
    }
    b = q->unk24.b.unk26 - 2;
    q->unk18.w.unk1A.s = p->unk14.i.hi.u;
    q->unk24.b.unk26 = b;
    q->unk24.b.unk25.s = b;
    q->unk24.b.unk24.s = b;
    t = p->unk1C.s;
    p->unk1C.s = t + 1;
    if (t >= 0x1E) {
        ((void (*)(void *))guess_FreeSmallObject)(p);
    }
}
