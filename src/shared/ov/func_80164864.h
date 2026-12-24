/* func_80164864 — shared body (overlay slot 0x80128158, h_exact de5b1632). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80164ACC(s32 a0);
extern void guess_NextStep(void *a0);
void func_80164864(Ent_80164930_80164930 *a0) {
    Ent_80164930_80164930 *s = (s32)a0;
    RenderHead *p = s->unk20.h;
    s32 sum;
    s32 v;
    s32 w;
    s32 limit;
    sum = s->unk60.u + s->unk62.u;
    s->unk60.u = sum;
    p->unk18.w.unk1A.u = p->unk18.w.unk1A.u + sum;
    if (s->f50.val == 0) {
        limit = 0x4000;
        v = p->unk18.w.unk1C.u + 0x100;
        w = p->unk10.w.unk12.u + 0x71;
        p->unk18.w.unk1C.u = v;
        p->unk18.w.unk18.u = v;
        p->unk10.w.unk12.u = w;
        KR_AS(void, func_80164ACC)();
    } else {
        limit = 0x2000;
        v = p->unk18.w.unk1C.u + 0x200;
        w = p->unk10.w.unk12.u - 0x71;
        p->unk18.w.unk1C.u = v;
        p->unk18.w.unk18.u = v;
        p->unk10.w.unk12.u = w;
    }
    if (limit < p->unk18.w.unk1A.s) {
        guess_NextStep(a0);
    }
}
