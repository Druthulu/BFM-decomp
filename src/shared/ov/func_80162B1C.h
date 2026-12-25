/* func_80162B1C — shared body (overlay slot 0x80128158, h_exact 433ff414). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80162CC4(void);
extern s32 D_80126D40[];
extern s32 D_8011F9D0;
void func_80162B1C(void) {
    s32 *s3 = D_80126D40[0];
    s32 s2 = 0;
    s32 s1 = 0;
    Ent_80164930_80164930 *s0;
    Unkstruct_800B5BD8 *a0;
    MATRIX *p;
    s32 fp;
    void (*f)(void *);
    do {
        s0 = (Ent_80164930_80164930 *)(s1 + (s32)&D_8011F9D0);
        s0->unk44.h.unk44 = s0->unk4.i.hi.u;
        s0->unk44.h.unk46 = s0->unk8.i.hi.u;
        s0->unk44.h.unk48 = s0->unkC.i.hi.u;
        if (s0->f0 != 0) {
            fp = s3[s0->f0 - 1];
            if (fp != 0) {
                f = (void (*)(void *))fp;
                f(s0);
            } else {
                ((void (*)(void *))func_80162CC4)(s0);
            }
            a0 = s0->unk20.s;
            if (a0 != 0) {
                if (((RenderHead *)a0)->unk0.u == 1) {
                    s32 b0 = s0->unk4.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unk8.s = b0;
                    ((Unkstruct_8001C9D0 *)a0)->unk34.f.unk48 = (s16)b0;
                    b0 = s0->unk8.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unkA.s = b0;
                    ((Unkstruct_8001C9D0 *)a0)->unk34.f.unk4C = (s16)b0;
                    {
                        s32 m = ((RenderHead *)a0)->unk2C.u | 1;
                        s32 c0 = s0->unkC.i.hi.u;
                        ((RenderHead *)a0)->unk8.w.unkC.s = c0;
                        ((RenderHead *)a0)->unk2C.u = m;
                        ((Unkstruct_8001C9D0 *)a0)->unk34.f.unk50 = (s16)c0;
                    }
                } else if ((p = a0->unk34.mat) != 0) {
                    s32 b0 = s0->unk4.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unk8.s = b0;
                    p->t[0] = (s16)b0;
                    b0 = s0->unk8.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unkA.s = b0;
                    a0->unk34.mat->t[1] = (s16)b0;
                    b0 = s0->unkC.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unkC.s = b0;
                    a0->unk34.mat->t[2] = (s16)b0;
                } else {
                    ((RenderHead *)a0)->unk8.w.unk8.s = s0->unk4.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unkA.s = s0->unk8.i.hi.u;
                    ((RenderHead *)a0)->unk8.w.unkC.s = s0->unkC.i.hi.u;
                }
            }
        }
        s2 += 1;
        s1 += 0x68;
    } while (s2 < 0x14);
}
