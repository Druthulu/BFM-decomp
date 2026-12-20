/* func_8014A850 — shared body (overlay slot 0x80128158, h_exact 962e53b5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern s32 func_80029AF4(void);
extern s32 guess_PostActorEvent(s32 a0, s32 a1, s32 a2, s16 *a3, s32 a4);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014A850(Unkstruct_80126B58 *param_1) {
    s32 i;
    s32 cnt;
    s16 buf[3];   /* 0x18, 0x1A, 0x1C */
    s16 out[4];   /* 0x20 .. 0x27 (s2) */
    s32 x;
    s32 uVar2;
    s16 *po;
    cnt = 0;
    po = out;   /* anchors &out ($s2) materialization between cnt=0 and i=0 (scheduler LUID) */
    i = 0;
    do {
        s32 e = (s32)&guess_g_ObjectTable + i;
        if (*(u16 *)(e + 0) != 0 && *(s32 *)(e + 0x58) != 0 &&
            (*(u16 *)(e + 0x5C) & 0x8000) != 0 && *(u8 *)(e + 0xC1) == 7) {
            x = param_1->unk4.i.hi.u - *(u16 *)(e + 6);
            buf[0] = x;
            buf[1] = param_1->unk8.i.hi.u - (*(u16 *)(e + 0xA) + 0x40);
            buf[2] = param_1->unkC.i.hi.u - *(u16 *)(e + 0xE);
            if ((((s16)x < 0) ? -(s16)x : (s16)x) < 0x40) {
                if (((buf[2] < 0) ? -buf[2] : buf[2]) < 0x40) {
                    if (((buf[1] < 0) ? -buf[1] : buf[1]) < 0x40) {
                        param_1->unk18C = e;
                        guess_CopyVec3HighHalves((u8 *)param_1 + 4, (s32 *)po);
                        out[3] = 0;
                        uVar2 = func_80029AF4();
                        guess_PostActorEvent(e, 0x1B, uVar2, po,
                                      (s32)param_1->unk20.h->unk10.w.unk12.s);
                        return 1;
                    }
                }
            }
        }
        cnt += 1;
        i += 0x10C;
    } while ((u32)cnt < 0x60);
    return 0;
}
