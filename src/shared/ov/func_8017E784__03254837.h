/* func_8017E784 — shared body (overlay slot 0x80128158, h_exact 03254837). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017E784(Unkstruct_8011D030 *a0)
{
    Unkstruct_80126B58 *obj;
    s16 v;
    v = a0->unk10.i.hi.u - 0x100;
    obj = a0->unk34.pl;
    a0->unk10.i.hi.s = v;
    if (v > 0) {
        ((void (*)(void *))func_8017E22C)(a0);
    } else {
        obj->unk64.s = 0x1000;
        obj->unk62.s = 0x1000;
        obj->unk60.s = 0x1000;
        KR_AS(s32, guess_FreeSmallObject)();
    }
}
