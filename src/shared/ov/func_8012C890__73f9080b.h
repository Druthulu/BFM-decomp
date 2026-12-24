/* func_8012C890 — shared body (overlay slot 0x80128158, h_exact 73f9080b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 aD801270C4_u __asm__("D_801270C4");
s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2) {
    struct S8012C658 *src = (u8 *)a0;
    Unkstruct_801202A0 *dst = (u8 *)a1;
    u16 *d;
    s16 count;
    u16 v2, v4;
    s32 v10;
    RenderHead *obj;

    dst->unk0  = src->unk6.u;
    v2 = src->unk0.u;
    dst->unk4.i.hi.u  = v2;
    dst->unk88.u = v2;
    v2 = src->unk2.u;
    dst->unk8.i.hi.u  = v2;
    dst->unk8A.u = v2;
    v4 = src->unk4.u;
    dst->unkC.i.lo  = 0;
    dst->unk8.i.lo  = 0;
    dst->unk4.i.lo  = 0;
    dst->unkC.i.hi.u  = v4;
    dst->unk8C.u = v4;
    dst->unk70.u = src->unk8.u;
    dst->unk72 = src->unkA.u & 0xF7FF;
    dst->unkFC.u = src->unkE.u;
    v10 = src->unk10;
    *(s32 *)((u8 *)dst + 0x78) = (s32)&D_801822D4;
    dst->blkDC.f.unkDC.val = v10;

    {
        u16 *pc;
        pc = &aD801270C4_u;
        dst->unk36.u = *pc;
        count = *(volatile u16 *)pc + 1;
        *pc = count;
        if (count == 0) {
            *pc = 1;
        }
    }

    if (a2 != 0) {
        dst->unk64 = a2;
        dst->unk68 = 0;
    } else {
        dst->unk64 = 0;
        dst->unk68 = src;
    }

    src->unkA.u |= 0x8000;
    dst->unk2.u = 0;
    d = D_801274E4;
    *d &= 0xFFFE;
    (*(void (**)(void *))(D_8011DB08 + dst->unk0 * 4))(dst);

    if (*d & 1) {
        s32 a1v;
        obj = dst->unk20.h;
        if (obj != 0) {
            s32 t = obj->unk0.u;
            if (t != 1) {
                if (t != 2) {
                    goto done;
                }
                a1v = 0x38;
            } else {
                a1v = 0x84;
            }
            guess_ZeroMemory(obj, a1v);
        done:;
        }
        guess_ZeroMemory(dst, 0x10C);
        src->unkA.u &= 0x7FFF;
        return 0;
    }

    if (dst->unk64 == 0) {
        void *o = dst->unk20.p;
        if (o == 0) {
            return (s32)dst;
        }
        if (*(u16 *)o == 1) {
            s16 c = src->unkC.s;
            if (c != 0x7FFF) {
                *(s16 *)((u8 *)o + 0x12) = c;
            }
        }
    }
    if (dst->unk20.val != 0) {
        dst->unk20.h->unk8.w.unk8.u = dst->unk4.i.hi.u + dst->unk50.w.unk50.u;
        dst->unk20.h->unk8.w.unkA.u = dst->unk8.i.hi.u + dst->unk50.w.unk52.u;
        dst->unk20.h->unk8.w.unkC.u = dst->unkC.i.hi.u + dst->unk50.w.unk54.u;
    }
    return (s32)dst;
}
