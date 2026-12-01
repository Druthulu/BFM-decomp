/* func_8014358C — shared body (overlay slot 0x80128158, h_exact 9bb6332a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014358C(Unkstruct_8011DB30 *param_1)
{

    extern u8 D_80180A84[];
    extern u32 D_80180B80[];
    RenderHead *p;
    u16 v;

    *(u32 *)(param_1->unk20.val + 0x20) = (u32)&D_80180A84;

    p = param_1->unk20.h;
    if (p->unk4.s == 0) {
        p->unk4.s = 0x50000000;
    }

    *(u8 *)(param_1->unk20.val + 0x27) = 0x90;

    v = param_1->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = param_1->unk20.h;
        p->unk18.w.unk1A.u = v;
        p->unk18.w.unk18.u = v;
    }

    guess_StartPairSequence(*(u32 *)((u8 *)param_1 + 0x20), (u8 *)param_1 + 0x24,
                  D_80180B80[param_1->unk34.i.lo.u & 3]);

    param_1->unk2.u = param_1->unk2.u + 1;
}
