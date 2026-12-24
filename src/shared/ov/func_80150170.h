s32 func_80150170(Unkstruct_80126B58 *e) {
    s16 a[4];
    s16 b[4];
    u8 out[8];
    s32 r5;
    s32 r6;
    a[0] = b[0] = e->unk4.i.hi.u;
    a[1] = b[1] = e->unk8.i.hi.u - 0x10;
    a[2] = b[2] = e->unkC.i.hi.u;
    r5 = func_801502EC(((s32)e), a, out);
    r6 = func_80150460(((s32)e), (s32)b);
    if (r6 == 0) {
        b[1] = 0x7fff;
    }
    if ((r5 | r6) != 0) {
        if (a[1] < b[1]) {
            e->unk78.i.lo = a[0];
            e->unk78.i.hi = a[1];
            e->unk7C.u = a[2];
            __builtin_memcpy((void *)(((s32)e) + 0x80), out, 8);
        } else {
            e->unk78.i.lo = b[0];
            e->unk78.i.hi = b[1];
            e->unk7C.u = b[2];
            __builtin_memcpy((void *)(((s32)e) + 0x80), &guess_g_BoxHitNormalX, 8);
        }
        e->unk7E.u &= 0xfffe;
        return 1;
    }
    {
        s32 c;
        s32 t;
        t = (u16)a[0];
        c = 0x7fff;
        e->unk78.i.hi = c;
        e->unk78.i.lo = t;
        t = (u16)a[2];
        e->unk7C.u = t;
        e->unk7E.u |= 1;
    }
    return 0;
}
