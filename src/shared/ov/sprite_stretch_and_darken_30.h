/* the sprite's height follows +0x16, whose speed +0x14 falls fast for 8 frames and slower after; it darkens by 2 a frame and is freed after 30. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *p) {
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
