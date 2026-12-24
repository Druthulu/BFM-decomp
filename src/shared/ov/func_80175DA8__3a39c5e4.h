/* func_80175DA8 — shared body (overlay slot 0x80128158, h_exact 3a39c5e4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80175DA8(param_1)
    u16 param_1;
{

    extern u8  guess_g_HudPlayerRecord; // Names ledger: config/names.tsv guess_g_HudPlayerRecord
    extern u8  guess_g_ActiveMenu; // Names ledger: config/names.tsv guess_g_ActiveMenu
    extern VECTOR guess_g_PacketBufferUsed[]; // Names ledger: config/names.tsv guess_g_PacketBufferUsed
    extern VECTOR guess_g_PacketBufferBase[]; // Names ledger: config/names.tsv guess_g_PacketBufferBase
    extern u16 D_80182184[];
    extern u16 D_801821D4[];
    extern u16 D_801821E0;
    extern u8  D_80182260[];
    extern u8  D_80182274[];
    extern s32 D_8018228C[];
    extern u8  D_800D43D4;
    extern u8  D_800D4414;
    extern u8  D_800D45D4;

    Unkstruct_80078E78 *base = (Unkstruct_80078E78 *)(&guess_g_HudPlayerRecord);
    Unkstruct_8011F7A8 *s = (Unkstruct_8011F7A8 *)((u8 *)base - 0x48);
    u16 *src = D_80182184;
    Sp_80175DA8 *p;
    s16 i;
    s32 arg;
    s32 t;
    s32 fl;
    u16 v;

    p = (Sp_80175DA8 *)(guess_g_PacketBufferBase[(s16)param_1].vx + guess_g_PacketBufferUsed[(s16)param_1].vx * 4);
    s->unk28[(s16)param_1] = p;
    i = 0;
    do {
        p->tag = ((u32)(p - 1) & 0xFFFFFF) | 0x4000000;
        p->code.w = *(u32 *)src;
        src += 2;
        if (i < 2) {
            p->xy.p.x = *src++ + s->unkC;
            p->xy.p.y = *src++ + s->unkE;
        } else if (i == 2) {
            p->xy.p.x = *src++ + s->unk10;
            p->xy.p.y = *src++ + s->unk12;
        } else {
            p->xy.p.x = *src++ + s->unk14;
            p->xy.p.y = *src++ + s->unk16;
        }
        p->uv.w = *(u32 *)src;
        src += 2;
        p->wh.w = *(u32 *)src;
        src += 2;
        p++;
        i++;
    } while (i < 5);

    s->unk7 = guess_g_ActiveMenu;
    p = (Sp_80175DA8 *)func_8017742C((u32 *)p,
                                     (s16)(s->unk10 - 0x98),
                                     (s16)(s->unk12 + 9));
    func_8005A600((s32)p, 0, 0, 0x16, 0);
    p->tag = ((u32)(p - 1) & 0xFFFFFF) | 0x2000000;
    s->unk30[(s16)param_1] = p;
    p++;
    {
        s32 acc = guess_g_PacketBufferUsed[(s16)param_1].vx;
        guess_g_PacketBufferUsed[(s16)param_1].vx =
            acc + (((s32)p - (s32)s->unk28[(s16)param_1]) >> 2);
    }

    p = s->unk28[(s16)param_1];
    if (base->unk48 != 0) {
        p->uv.t.v0 = 0;
    } else {
        p->uv.t.v0 = 0xA0;
    }

    {
        Sp_80175DA8 *q1 = s->unk28[(s16)param_1];
        q1[1].uv.t.clut = 0x6CD6;
        if (base->unk48 & 0x80) {
            q1[1].uv.tile.w = D_801821E0;
            arg = (s32)&D_800D45D4;
        } else {
            u16 *tt = D_801821D4;
            s32 k = base->unk48;
            if (k != 0) {
                k--;
                tt += k;
            }
            q1[1].uv.tile.w = *tt;
            arg = D_8018228C[base->unk48];
        }
    }
    guess_AllocRenderWorkRecord(arg);

    {
        Sp_80175DA8 *q2 = s->unk28[(s16)param_1];
        t = (s32)(base->unk2C.v0.tiredness_raw.i.hi << 16);
        if (t != 0) {
            q2[3].uv.t.v0 = D_80182274[t >> 20];
        } else {
            q2[3].uv.t.v0 = 0xA0;
        }
    }

    {
        Sp_80175DA8 *q3 = s->unk28[(s16)param_1];
        v = base->bp_current.u;
        if (v < 100) {
            q3[4].uv.t.v0 = D_80182260[v / 5];
        } else {
            q3[4].uv.t.v0 = 0;
        }
    }

    do { fl = base->unk1C.v0.unk1C.i.hi & 0x8000; } while (0);
    /* §5a zero-byte sched fence: without it sched1 hoists the `la D_800D43D4`
       into the lh's load-delay slot, dropping the target's nop (-1 ins). */
    arg = (s32)&D_800D43D4;
    if (fl != 0) {
        arg = (s32)&D_800D4414;
    }
    guess_AllocRenderWorkRecord(arg);
}
