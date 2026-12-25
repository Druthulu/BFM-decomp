/* func_801701C8 — shared body (overlay slot 0x80128158, h_exact 5d39e0fd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void *D_8011F738;
void func_801701C8(Unkstruct_80126B58 *a0)
{
    RenderHead *p;
    s32 r;
    r = func_80012B04(a0->unk20.h->unk10.w.unk12.s, (s16)(s32)D_8011F738, 4);
    if ((s16)r == 0) {
        func_80171928(a0);
    }
    p = (RenderHead *)((s16 *)a0->unk20.m);
    p->unk10.w.unk12.u = (p->unk10.w.unk12.u + r) & 0xFFF;
}
