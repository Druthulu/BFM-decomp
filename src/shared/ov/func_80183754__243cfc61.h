/* func_80183754 — shared body (overlay slot 0x80128158, h_exact 243cfc61). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80188F08(void);
extern void func_8016F094(Unkstruct_80126B58 *a0);
extern s32 func_800CF854(s32 arg0);
extern void func_800D1744(s32 *a0);
extern void func_80183B64(Unkstruct_80126B58 *a0);
extern void func_80181CE0(void);
extern void func_80183C94(Unkstruct_80126B58 *);
extern s32 D_8018EA90;
extern s32 D_801A7F50;
extern s32 D_801A7FF0;
extern s16 D_800B9ABA[];
void func_80183754(Unkstruct_80126B58 *a0) {
    s32 v0;
    ((void (*)(void *))func_80188F08)(a0);
    func_8016F094(a0);
    v0 = KR_AS(s32, func_800CF854)();
    if (v0 != 0) {
        a0->unk204.s = 1;
    } else {
        a0->unk204.s = 0;
    }
    a0->unk208.val = 0;
    func_800D1744(&D_8018EA90);
    a0->unk136.s = 2;
    a0->unkB0.s = (s32)&D_801A7F50;
    a0->unkCC.s = (s32)&D_801A7FF0;
    a0->unk132.s = 0;
    a0->unk44.s = a0->unk44.s | 0x3000000;
    D_800B9ABA[0] = 0x1E0;
    func_80183B64(a0);
    func_80181CE0();
    v0 = a0->unk214.u;
    a0->unk214.u = v0 + 1;
    ((void (*)(void *))func_80183C94)(a0);
}
