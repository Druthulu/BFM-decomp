/* func_8018512C — shared body (overlay slot 0x80128158, h_exact 7d4d544e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 D_801E873C;
extern s32 D_801E874C;
extern s32 D_801E8010;
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_800B99D8;
extern u8  D_8018B358[];
extern void func_80185F8C(s32 a0);
extern s32  func_8012DB84(void);
extern s32  func_80185C48(s32 a0, s32 a1);
extern void func_8013C9C4(s32);
extern void func_8018623C(u16 arg0, u16 arg1);
extern void func_80187354(Unkstruct_801202A0 *a0);
extern s32  func_80185D58(s32 a0);
void func_8018512C(Unkstruct_801202A0 *p) {
    s32 a0;
    {
        Unkstruct_800B5BD8 *q;
        Unkstruct_800B5BD8 *q2;
        if (D_801E873C == 0) {
            q = p->unk20.s;
            q->head.unk10.w.unk12.s = q->head.unk10.w.unk12.u + D_801E874C;
        } else {
            q2 = p->unk20.s;
            q2->head.unk10.w.unk12.s = q2->head.unk10.w.unk12.u + 0x80;
        }
    }
    ((void (*)(void *))func_80185F8C)(p);
    a0 = func_80185D58(p);
    if (a0 != 0) {
        p->blkDC.f.unkDC.i.hi.s = a0;
    }
    {
        s32 idx;
        s32 t;
        Unkstruct_800B5BD8 *q;
        s32 raw;
        raw = D_800B99D8;
        idx = raw & 0xF;
        t = (idx >= 0x10) ? (0x1F - idx) : idx;
        idx = t << 2;
        q = p->unk20.s;
        q->head.unk10.w.unk14.s = -0x420 - idx;
    }
    if (p->unkC.i.hi.s < (s32)(s16)guess_g_PlayerPosZ + 0x80) {
        func_8012DB84();
        D_801E8010 = 1;
    }
    {
        Unkstruct_800B5BD8 *q;
        Unkstruct_800B5BD8 *q2;
        if (D_801E873C == 0) {
            q = p->unk20.s;
            q->head.unk10.w.unk12.s = q->head.unk10.w.unk12.u + D_801E874C;
        } else {
            q2 = p->unk20.s;
            q2->head.unk10.w.unk12.s = q2->head.unk10.w.unk12.u + 0x80;
        }
    }
    if (func_80185C48(p, 1) != 0) {
        Unkstruct_800B5BD8 *q;
        ((void (*)(void *))func_8013C9C4)(D_8018B358);
        q = p->unk20.s;
        p->unk4C = 0;
        p->unk44.w.unk48 = 0;
        p->unk44.w.unk44 = 0;
        p->unk14.val = 0;
        q->head.unk10.w.unk14.s = -0x400;
        func_80187354(p);
        func_8018623C((p->blkDC.f.unkDC.i.hi.s != 0x100) ? 0x4D7 : 0x4DE, 0);
        func_8018623C(0x4DF, 0x107F);
        p->unk2.s = p->unk2.u - 1;
    }
}
