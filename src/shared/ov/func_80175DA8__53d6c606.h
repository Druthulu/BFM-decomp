/* func_80175DA8 — shared body (overlay slot 0x80128158, h_exact 53d6c606). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80175DA8(param_1)
    u16 param_1;
{

    extern u8  guess_g_HudPlayerRecord; // Names ledger: config/names.tsv guess_g_HudPlayerRecord
    extern u8  guess_g_ActiveMenu; // Names ledger: config/names.tsv guess_g_ActiveMenu
    extern VECTOR guess_g_PacketBufferUsed[]; // Names ledger: config/names.tsv guess_g_PacketBufferUsed
    extern VECTOR guess_g_PacketBufferBase[]; // Names ledger: config/names.tsv guess_g_PacketBufferBase
    extern u16 D_80182938[];
    extern u16 D_80182988[];
    extern u16 D_80182994;
    extern u8  D_80182A14[];
    extern u8  D_80182A28[];
    extern s32 D_80182A40[];
    extern u8  D_800D43D4;
    extern u8  D_800D4414;
    extern u8  D_800D45D4;

    u8 *base = &guess_g_HudPlayerRecord;
    u8 *s = base - 0x48;
    u16 *src = D_80182938;
    Sp_80175DA8 *p;
    s16 i;
    s32 arg;
    s32 t;
    s32 fl;
    u16 v;

    p = (Sp_80175DA8 *)(guess_g_PacketBufferBase[(s16)param_1].vx + guess_g_PacketBufferUsed[(s16)param_1].vx * 4);
    *(Sp_80175DA8 **)(s + (s16)param_1 * 4 + 0x28) = p;
    i = 0;
    do {
        p->tag = ((u32)(p - 1) & 0xFFFFFF) | 0x4000000;
        p->code.w = *(u32 *)src;
        src += 2;
        if (i < 2) {
            p->xy.p.x = *src++ + *(u16 *)(s + 0xC);
            p->xy.p.y = *src++ + *(u16 *)(s + 0xE);
        } else if (i == 2) {
            p->xy.p.x = *src++ + *(u16 *)(s + 0x10);
            p->xy.p.y = *src++ + *(u16 *)(s + 0x12);
        } else {
            p->xy.p.x = *src++ + *(u16 *)(s + 0x14);
            p->xy.p.y = *src++ + *(u16 *)(s + 0x16);
        }
        p->uv.w = *(u32 *)src;
        src += 2;
        p->wh.w = *(u32 *)src;
        src += 2;
        p++;
        i++;
    } while (i < 5);

    *(u8 *)(s + 7) = guess_g_ActiveMenu;
    p = (Sp_80175DA8 *)func_8017742C((u32 *)p,
                                     (s16)(*(u16 *)(s + 0x10) - 0x98),
                                     (s16)(*(u16 *)(s + 0x12) + 9));
    func_8005A600((s32)p, 0, 0, 0x16, 0);
    p->tag = ((u32)(p - 1) & 0xFFFFFF) | 0x2000000;
    *(Sp_80175DA8 **)(s + (s16)param_1 * 4 + 0x30) = p;
    p++;
    {
        s32 acc = guess_g_PacketBufferUsed[(s16)param_1].vx;
        guess_g_PacketBufferUsed[(s16)param_1].vx =
            acc + (((s32)p - *(s32 *)(s + (s16)param_1 * 4 + 0x28)) >> 2);
    }

    p = *(Sp_80175DA8 **)(s + (s16)param_1 * 4 + 0x28);
    if (base[0x48] != 0) {
        *((u8 *)p + 0xD) = 0;
    } else {
        *((u8 *)p + 0xD) = 0xA0;
    }

    {
        u8 *q1 = *(u8 **)(s + (s16)param_1 * 4 + 0x28);
        *(u16 *)(q1 + 0x22) = 0x6CD6;
        if (base[0x48] & 0x80) {
            *(u16 *)(q1 + 0x20) = D_80182994;
            arg = (s32)&D_800D45D4;
        } else {
            u16 *tt = D_80182988;
            s32 k = base[0x48];
            if (k != 0) {
                k--;
                tt += k;
            }
            *(u16 *)(q1 + 0x20) = *tt;
            arg = D_80182A40[base[0x48]];
        }
    }
    guess_AllocRenderWorkRecord(arg);

    {
        u8 *q2 = *(u8 **)(s + (s16)param_1 * 4 + 0x28);
        t = (s32)(*(u16 *)(base + 0x2E) << 16);
        if (t != 0) {
            q2[0x49] = D_80182A28[t >> 20];
        } else {
            q2[0x49] = 0xA0;
        }
    }

    {
        u8 *q3 = *(u8 **)(s + (s16)param_1 * 4 + 0x28);
        v = *(u16 *)(base + 0x40);
        if (v < 100) {
            q3[0x5D] = D_80182A14[v / 5];
        } else {
            q3[0x5D] = 0;
        }
    }

    do { fl = *(s16 *)(base + 0x1E) & 0x8000; } while (0);
    /* §5a zero-byte sched fence: without it sched1 hoists the `la D_800D43D4`
       into the lh's load-delay slot, dropping the target's nop (-1 ins). */
    arg = (s32)&D_800D43D4;
    if (fl != 0) {
        arg = (s32)&D_800D4414;
    }
    guess_AllocRenderWorkRecord(arg);
}
