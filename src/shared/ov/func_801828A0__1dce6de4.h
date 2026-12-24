/* func_801828A0 — shared body (overlay slot 0x80128158, h_exact 1dce6de4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80182348(int);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_801828A0(Unkstruct_8011D030 *a0)
{
    Ent_80164930_80164930 *obj;
    s16 v;
    v = a0->unk10.i.hi.u - 0x100;
    obj = (Ent_80164930_80164930 *)(*(void **)((s32)a0 + 0x34));
    a0->unk10.i.hi.s = v;
    if (v > 0) {
        ((void (*)(void *))func_80182348)(a0);
    } else {
        obj->unk64.s = 0x1000;
        obj->unk62.s = 0x1000;
        obj->unk60.s = 0x1000;
        KR_AS(s32, guess_FreeSmallObject)();
    }
}
