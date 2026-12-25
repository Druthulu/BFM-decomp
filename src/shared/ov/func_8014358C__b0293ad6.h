/* func_8014358C — shared body (overlay slot 0x80128158, h_exact b0293ad6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014358C(Unkstruct_8011DB30 *param_1)
{

    extern char *D_801802D0[];
    extern u32 D_801803CC[];
    RenderHead *p;
    u16 v;

    param_1->unk20.h->unk20.u = (u32)&D_801802D0;

    p = param_1->unk20.h;
    if (p->unk4.s == 0) {
        p->unk4.s = 0x50000000;
    }

    param_1->unk20.h->unk24.b.unk27.u = 0x90;

    v = param_1->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = param_1->unk20.h;
        p->unk18.w.unk1A.u = v;
        p->unk18.w.unk18.u = v;
    }

    guess_StartPairSequence((u32)param_1->unk20.val, (u8 *)param_1 + 0x24,
                  D_801803CC[param_1->unk34.i.lo.u & 3]);

    param_1->unk2.u = param_1->unk2.u + 1;
}
