/* func_8017C69C — shared body (overlay slot 0x80128158, h_exact 930d4159). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8017C218(Unkstruct_8011D030 *);
void func_8017C69C(Unkstruct_8011D030 *a0)
{
    Unkstruct_80126B58 *obj;
    s32 t;
    s16 i;
    u16 v;
    u16 w;
    t = a0->unk1C.s;
    obj = a0->unk34.pl;
    a0->unk1C.s = t + 1;
    if (t < 0x20) {
        v = obj->unk64.u + 0x80;
        w = obj->unk62.u - 0x100;
        obj->unk64.s = v;
        obj->unk60.s = v;
        obj->unk62.s = w;
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 1, 0);
            i++;
        } while (i < 3);
    } else {
        a0->unk1C.s = 0;
        a0->unk2.s = a0->unk2.u + 1;
    }
    ((void (*)(void *))func_8017C218)(a0);
}
