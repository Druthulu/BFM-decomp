/* func_8017C610 — shared body (overlay slot 0x80128158, h_exact 8b587d3c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_ClearHideRequest221(Unkstruct_80126B58 *a0);
extern void func_801472B4(Unkstruct_80126B58 *a0);
extern void func_8017C218(Unkstruct_8011D030 *);
void func_8017C610(Unkstruct_8011D030 *a0)
{
    s32 t;
    s32 *sub;
    t = a0->unk1C.s;
    sub = *(s32 **)((s32)a0 + 0x34);
    a0->unk1C.s = t + 1;
    if (t < 0x20) {
        a0->unk24.w.unk2A.u = a0->unk24.w.unk2A.u - 0x10;
    } else {
        guess_PlaySoundUnlessSkipped(a0->unk2C.i.lo.u);
        guess_ClearHideRequest221(sub);
        func_801472B4(sub);
        a0->unk1C.s = 0;
        a0->unk2.u = a0->unk2.u + 1;
    }
    ((void (*)(void *))func_8017C218)(a0);
}
