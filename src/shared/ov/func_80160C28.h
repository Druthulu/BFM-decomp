/* func_80160C28 — shared body (overlay slot 0x80128158, h_exact c58d9ce0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80161208(void *a0);
extern void guess_NextStep(void *a0);
void func_80160C28(Unkstruct_80126B58 *arg0)
{
    RenderHead *p;
    RenderHead *q;
    register Unkstruct_80126B58 *a __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-copy-merge
    if (KR_AS(s32, func_80161208)() == 0) {
        arg0->unk238.val += 0x1c000;
        p = (RenderHead *)arg0->unk20.val;
        p->unk10.w.unk10.u =
            (p->unk10.w.unk10.u - arg0->unk238.i.hi) & 0xfff;
        q = (RenderHead *)arg0->unk20.val;
        a = (s32)arg0;
        if (q->unk10.w.unk10.s < 0xc00) {
            q->unk10.w.unk10.u = 0xc00;
            a->unkB8.u = 1;
            guess_NextStep(a);
        }
    }
}
