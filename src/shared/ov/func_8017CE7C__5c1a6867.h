/* func_8017CE7C — shared body (overlay slot 0x80128158, h_exact 5c1a6867). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void func_8017D030(Unkstruct_8011D030 *);
void func_8017CE7C(Unkstruct_8011D030 *a0)
{
    Unkstruct_80126B58 *obj;
    s32 t;
    RenderHead *r;
    s16 i;
    u16 v;
    u16 w;
    u16 d;
    t = a0->unk1C.s;
    obj = a0->unk34.pl;
    a0->unk1C.s = t + 1;
    if (t < 0x20) {
        if (a0->unk30.val.s == 0) {
            v = obj->unk64.u - 0x80;
            w = obj->unk62.u + 0x100;
            obj->unk64.s = v;
            obj->unk60.s = v;
            obj->unk62.s = w;
        } else {
            r = obj->unk20.h;
            r->unk2C.u |= 0x10;
            r = obj->unk20.h;
            d = r->unk18.w.unk1C.u - 0x80;
            r->unk18.w.unk1C.s = d;
            r->unk18.w.unk18.s = d;
            r = obj->unk20.h;
            r->unk18.w.unk1A.u += 0x100;
        }
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 0, 0);
            i++;
        } while (i < 3);
    } else {
        if (a0->unk30.val.s == 0) {
            func_8014708C(obj);
            func_801472C8((Unkstruct_80126B58 *)obj);
        } else {
            *(s32 *)(obj->unk20.val + 0x4) |= 0x80000000;
        }
        a0->unk1C.s = 0;
        a0->unk2.s = a0->unk2.u + 1;
    }
    ((void (*)(void *))func_8017D030)(a0);
}
