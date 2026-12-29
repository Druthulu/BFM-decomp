/* func_801567BC — shared body (overlay slot 0x80128158, h_exact bec5d9c6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801567BC(Unkstruct_80126B58 *a0) {
    Unkstruct_80126B58 *obj = a0;
    s32 i = 0;
    SVECTOR *q = D_8011DAD8;
    s32 *p = D_801151E0;
    do {
        if (*p & 1) {
            obj->unk20.h->unk10.m.vy =
                ((s32 (*)(void *, void *))func_8014C568)(obj, q);
        }
        q += 1;
        i += 1;
        p += 1;
    } while ((u32)i < 3);
}
