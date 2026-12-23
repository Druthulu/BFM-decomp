/* func_80173CB4 — shared body (overlay slot 0x80128158, h_exact fc7be8bd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 guess_OpenTextWindow(s32 a0);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern SVECTOR D_80126B38;
extern u8 D_800D5DA8;
extern u8 D_800D5DB8;
extern s32 D_8012750C;
void func_80173CB4(s32 a0) {
    extern u8 D_800D5DA8_b __asm__("D_800D5DA8");
    s32 s0 = a0;
    Unkstruct_80126948 *v1 = guess_g_ActiveCamera;
    s16 tmp[4];
    s32 a;
    s32 d;
    tmp[0] = v1->unk3C.w.unk3C;
    tmp[1] = v1->unk3C.w.unk40;
    tmp[2] = v1->unk3C.w.unk44;
    if (func_80171AB0(a0, tmp) != 0) {
        return;
    }
    func_8014706C((void *)s0);
    switch ((u8)(*(u8 *)&D_80126B38)) {
    case 0:
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5DA8);
        *(s32 *)(s0 + 0x200) = 0x20;
        a = 0x843;
        goto ld0;
    case 1:
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5DA8_b);
        goto lb8;
    case 2:
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5DA8);
        goto lb8;
    case 3:
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5DB8);
        func_801553A8((s32 *)s0);
        goto lb8;
    default:
        goto ld8;
    }
lb8:
    func_8016BADC((void *)s0, -0x40, 0x40);
    *(s32 *)(s0 + 0x200) = 0x80;
    a = 0x6A6;
ld0:
    guess_PlaySoundUnlessSkipped(a);
ld8:
    d = D_8012750C;
    if (d != 0) {
        *(s32 *)(s0 + 0x198) = guess_OpenTextWindow(d);
    } else {
        *(s32 *)(s0 + 0x198) = 0;
    }
    func_80171A1C((u8 *)s0);
}
