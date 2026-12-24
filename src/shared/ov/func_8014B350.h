/* func_8014B350 — shared body (overlay slot 0x80128158, h_exact 026711d2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s16 D_80078E96;
extern s32 D_80078E94;
extern u8 D_80062BF4[];
extern s32 func_8016F1C4(void);
extern void func_8014BC80(s32 a0, s32 a1);
extern void func_8014AD30(void *a0, u16 *a1, s32 a2, s32 a3);
extern void guess_StartPadVibration(void *a0);
void func_8014B350(s32 a0) {
    Unkstruct_80126B58 *s0 = a0;
    Unkstruct_80078E78 *s1 = (Unkstruct_80078E78 *)((s32)&guess_g_PlayerRecord);
    s32 v0;
    s32 v1;
    u16 buf[4];
    if (func_8016F1C4() != 0) {
        return;
    }
    v1 = s0->unk0;
    if (v1 == 0x1E || v1 == 0x1A) {
        return;
    }
    if (D_80078E96 & 0x8000) {
        if (s0->unk44.s & 0x80) {
            D_80078E94 = D_80078E94 + 0xAAA8;
        } else {
            D_80078E94 = D_80078E94 + 0x1555;
        }
        v0 = *(u16 *)((u8 *)s1 + 0x1E) & 0x7FFF;
        if (v0 < 0x3D) {
        } else {
            s1->unk1C.v0.unk1C.val = 0x80000000;
            func_8014BC80(s0, 8);
            buf[0] = s0->unk4.i.hi.u;
            buf[1] = s0->unk8.i.hi.u - 0x20;
            buf[2] = s0->unkC.i.hi.u;
            func_8014AD30(s0, buf, 6, 0);
            guess_StartPadVibration(&D_80062BF4);
        }
    }
    if (*(s16 *)((u8 *)s1 + 0x56) & 0x8000) {
        if (s0->unk44.s & 0x80) {
            s1->unk54.s = s1->unk54.s + 0xAAA8;
        } else {
            s1->unk54.s = s1->unk54.s + 0x1555;
        }
        v0 = *(u16 *)((u8 *)s1 + 0x56) & 0x7FFF;
        if (v0 < 0x3D) {
        } else {
            s1->unk54.s = 0x80000000;
        }
    }
}
