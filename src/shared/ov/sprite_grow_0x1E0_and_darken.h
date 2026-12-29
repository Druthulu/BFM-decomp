/* the sprite grows by 0x1E0 and darkens by 3 a frame; after 31 frames the object is freed. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    int v0 = a0->unk1C.s;
    Unkstruct_800B5BD8 *p;
    do { p = a0->unk20.s; } while (0);
    a0->unk1C.s = v0 + 1;
    if (v0 >= 0x1F) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        u16 hv = p->head.unk18.w.unk1A.u + 0x1E0;
        u8 bv = p->head.unk24.b.unk26 - 3;
        p->head.unk18.w.unk1A.u = hv;
        p->head.unk18.w.unk18.u = hv;
        p->head.unk24.b.unk26 = bv;
        p->head.unk24.b.unk25.u = bv;
        p->head.unk24.b.unk24.u = bv;
    }
}
