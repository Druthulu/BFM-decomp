/* func_8016B114 — shared body (overlay slot 0x80128158, h_exact 2f685822). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8016B234(Unkstruct_8011D030 *param_1);
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016B114(Unkstruct_8011D030 *arg0)
{
    Unkstruct_800B5BD8 *s1;
    u32 state;
    s32 cv;
    s1 = arg0->unk20.s;
    if (arg0->unk2C.val.u < 6U) {
        KR_AS(void, func_8016B234)();
    }
    state = arg0->unk2C.val.u;
    switch (state) {
    case 6:
    case 7:
        cv = s1->head.unk24.b.unk26 - 0x10;
        s1->head.unk24.b.unk26 = cv;
        s1->head.unk24.b.unk25.u = cv;
        s1->head.unk24.b.unk24.u = cv;
        arg0->unk8.i.hi.u = arg0->unk8.i.hi.u - 2;
        break;
    case 1:
    case 5:
    {
        s32 r26;
        s32 r14;
        s32 r24;
        guess_AddVelocityToPos_4(arg0);
        r26 = arg0->unk24.w.unk26.u;
        r14 = arg0->unk14.val;
        r24 = arg0->unk24.w.unk24.u;
        r26 += 1;
        r14 += 0x18000;
        r24 -= 0x10;
        arg0->unk14.val = r14;
        arg0->unk24.w.unk26.u = r26;
        arg0->unk24.w.unk24.u = r24;
        break;
    }
    default:
    {
        s32 d26;
        s32 dA;
        s32 d24;
        d26 = arg0->unk24.w.unk26.u;
        dA  = arg0->unk8.i.hi.u;
        d24 = arg0->unk24.w.unk24.u;
        d26 += 1;
        dA  -= 2;
        d24 -= 0x10;
        arg0->unk8.i.hi.u = dA;
        arg0->unk24.w.unk26.u = d26;
        arg0->unk24.w.unk24.u = d24;
        break;
    }
    }
    cv = arg0->unk1C.s - 1;
    arg0->unk1C.s = cv;
    if (cv == 0) {
        guess_FreeSmallObject(arg0);
    }
}
