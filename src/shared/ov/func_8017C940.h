/* func_8017C940 — shared body (overlay slot 0x80128158, h_exact ac2eda3f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80128CFC(u16 a0);
extern void func_8017BEBC(Unkstruct_801202A0 *a0, s32 a1);
extern s32 rand(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u16 D_801152BA;
extern s16 D_80115214;
void func_8017C940(Unkstruct_801202A0 *a0) {
    Unkstruct_8017D0D0_2 *v1;
    Unkstruct_801202A0 *s2;
    Unkstruct_800B5BD8 *s1;
    u16 arg;
    s16 v0_s16;
    u16 tmp;
    s32 v0;
    s32 rand_val;
    s32 pads[4];  /* Force stack frame to 0x30 bytes */
    v1 = (Unkstruct_8017D0D0_2 *)a0->blkDC.f.unkDC.p;
    s2 = a0->unkCC.a;
    s1 = a0->unkD0.s;
    if (v1->unk1 != 0) {
        if (*(s16 *)((u8 *)a0 + 0x108) == 0) {
            arg = v1->unk2;
            v0_s16 = func_80128CFC(arg);
            *(s16 *)((u8 *)a0 + 0x108) = v0_s16;
        }
    }
    tmp = s1->head.unk18.w.unk1A.u + 0x20;
    s1->head.unk18.w.unk1A.u = tmp;
    s1->head.unk18.w.unk18.u = tmp;
    v0 = a0->unk1C.s - 1;
    a0->unk1C.s = v0;
    if (v0 != -1) {
        rand_val = rand();
        func_8017BEBC((s32)a0, rand_val & 1);
    } else {
        D_80115214 = 4;
        D_801152BA -= 1;
        guess_RequestSound(0x62E, 0);
        s2->unk0 = 0;
        a0->unk2.u += 1;
        a0->unk1C.s = 0x28;
    }
}
