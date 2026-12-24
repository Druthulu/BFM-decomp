/* func_80131B14 — shared body (overlay slot 0x80128158, h_exact f2d1d0c2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80131B14(u8 *a0v) {
    extern void func_8002A520(Unkstruct_801202A0 *);
    extern void func_8002A790(void *);
    extern u8 D_8017F738;
    Unkstruct_801202A0 *p = a0v;


    s32 e = p->unk5C.h.unk5E.b;

    if (p->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            p->unk7C.w.unk82 = 0;
            p->unk7C.w.unk7C = p->unk4.i.hi.u;
            p->unk7C.w.unk7E = p->unk8.i.hi.u;
            p->unk7C.w.unk80 = p->unkC.i.hi.u;
        }
        {
            s32 dec;
            Unkstruct_80186C30 *q = p->unk78;
            if (q != 0) {
                dec = ((s32)p->unk5C.h.unk60.s * (s32)q->unk30) >> 12;
                if (dec <= 0) dec = 1;
            }
            p->unk76.u = p->unk76.u - dec;
        }
        ((void (*)(void *))func_8016AA50)(p);
        if (p->unk7C.m.unk6.u & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            ((void(*)(void *))guess_StartPadVibration)(&D_8017F738);
        }
    }

    p->unk5C.h.unk5C.u = p->unk5C.h.unk5C.u & 0xFFFE;

    if (e != 0x1D) {
        if (p->extF.kMAIN_func_8002A520.unkC8) func_8002A520(p);
        if (p->extF.kMAIN_012_80131B14.unkC9) func_8002A790(p);
    }

    if (p->unk76.s <= 0) p->unk5C.h.unk5C.s = 0;

    {
        RenderHead *r = p->unk20.h;
        r->unk10.w.unk12.s = (p->unk5C.h.unk62 + 0x800) & 0xFFF;
        {
            RenderHead *r2 = p->unk20.h;
            r2->unk10.w.unk14.s = 0;
            r2->unk10.w.unk10.s = 0;
        }
    }

    ((void (*)(void *))guess_UpdateActorModelMatrix)(p);
    ((void (*)(void *))guess_ClearVelocityAndSetGravity)(p);
}
