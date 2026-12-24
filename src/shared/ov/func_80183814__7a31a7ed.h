/* func_80183814 — shared body (overlay slot 0x80128158, h_exact 7a31a7ed). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80171CC4(void *a0, void *a1);
extern void func_80181D0C(void);
extern void func_80181C10(void);
extern void func_80175414(s32 _arg0);
extern void func_801839C4(void *a0);
extern void func_80183BA4(Unkstruct_80126B58 *arg0);
extern void func_80183C9C(s32 a0);
extern void func_800D1724(s32 a0);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s16 D_801274E8;
extern u8 D_8018EDC8[];
extern u8 D_8018EA48[];
extern s32 D_801E8770;
void func_80183814(Unkstruct_80126B58 *a0_) {
    Unkstruct_80126B58 *a0 = a0_;
    s16 state;
    s16 v;
    state = a0->unkC.i.hi.s;
    if (state >= 0x1391) {
        a0->unkAE = 0x8080;
        a0->unkAA.u &= 0x5FBF;
        a0->unkAC.u &= 0x5FBF;
        func_80171CC4(a0, D_8018EDC8);
        D_801274E8 = a0->unk4.i.hi.u;
    } else if (state < -0x1700) {
        s16 *p = &D_801274E8;
        *p = (s16)func_80012F74(*p, 0, 10, 1);
    }
    switch (a0->unk208.val) {
    case 0:
        if (a0->unkC.i.hi.s < 0x1700) {
            func_80181D0C();
            a0->unk208.val += 1;
        }
        break;
    case 1:
        if (a0->unkC.i.hi.s < 0x1380) {
            func_80181C10();
            a0->unk208.val += 1;
            ((void (*)(void))func_80175414)();
        }
        break;
    }
    if (a0->unk204.s != 0) {
        a0->unk204.s -= 1;
        return;
    }
    func_801839C4(a0);
    func_80183BA4(a0);
    func_80183C9C((s32)a0);
    if ((u32)(a0->unkC.i.hi.u - 1) < 0xEFF) {
        guess_g_BackgroundLayerPriority[0] = 0x7FFF;
    }
    v = a0->unkC.i.hi.s;
    if (v < 0 && v < -0x1950) {
        if (D_801E8770 != 0) {
            func_800D1724((s32)D_8018EA48);
        }
    }
}
