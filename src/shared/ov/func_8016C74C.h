/* func_8016C74C — shared body (overlay slot 0x80128158, h_exact b41b10af). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 VectorNormalSS(void *a0, void *a1);
void func_8016C74C(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 r; s32 lim; s32 sh2;
    sh2 = (s16)a2;
    a0->unk10.val = a0->unk10.val + (*(s16 *)(a1 + 0x0) << sh2);
    a0->unk14.val = a0->unk14.val + (*(s16 *)(a1 + 0x2) << sh2);
    a0->unk18.val = a0->unk18.val + (*(s16 *)(a1 + 0x4) << sh2);
    *(s16 *)(a1 + 0x0) = a0->unk10.i.hi.u;
    do { *(s16 *)(a1 + 0x2) = a0->unk14.i.hi.u; } while (0);
    *(s16 *)(a1 + 0x4) = a0->unk18.i.hi.u;
    lim = *(s32 *)&a4;
    r = ((s32 (*)(void *))VectorNormalSS)((void *)a1);
    if (lim < r) {
        a0->unk10.val = *(s16 *)(a1 + 0x0) << (s16)a3;
        a0->unk14.val = *(s16 *)(a1 + 0x2) << (s16)a3;
        a0->unk18.val = *(s16 *)(a1 + 0x4) << (s16)a3;
    }
}
