/* func_801439FC — shared body (overlay slot 0x80128158, h_exact 8890d24d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80134510(s32 arg);
extern s32 ratan2(s32 a0, s32 a1);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern u8 guess_g_BoxHitNormalX[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
void func_801439FC(Unkstruct_801202A0 *a0) {
    s32 s1 = *(s32 *)((u8 *)a0 + 0x64);
    Unkstruct_801202A0 *s0 = a0->unkCC.a;
    s16 sp[3];
    s32 v0;
    if (*(s16 *)(s1 + 0x36) != a0->unkFC.s) {
        if (a0 == 0) {
            return;
        }
        guess_ZeroMemory((void *)s0, 0x38);
        guess_FreeActor((void *)a0);
        return;
    }
    sp[0] = *(u16 *)(s1 + 6);
    sp[1] = *(u16 *)(s1 + 0xA) - 0x10;
    sp[2] = *(u16 *)(s1 + 0xE);
    if (func_80134510((s32)&sp[0]) == 0) {
        s0->unk4.val = s0->unk4.val | 0x80000000;
        return;
    }
    s0->unk8.i.lo = sp[0];
    s0->unk8.i.hi.s = sp[1];
    CAST_ALIAS(s16, (u8 *)s0, 0xC) = sp[2];
    CAST_ALIAS(s32, (u8 *)s0, 4) = s0->unk4.val & 0x7FFFFFFF;
    CAST_ALIAS(s16, (u8 *)s0, 0x10) = ratan2(guess_g_BoxHitNormalZ, guess_g_BoxHitNormalY) + 0x400;
    s0->unk10.i.hi.s = ratan2(*(s16 *)guess_g_BoxHitNormalX, guess_g_BoxHitNormalY);
    v0 = *(s32 *)(s1 + 0x20);
    s0->unk14.i.lo = -(*(u16 *)(v0 + 0x12));
}
