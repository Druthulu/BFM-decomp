/* func_801437D8 — shared body (overlay slot 0x80128158, h_exact d5542b9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 *func_8012913C(s32 a0);
extern s32 rand(void);
void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3) {
    Unkstruct_8011DB30 *s0;
    s32 r;
    s32 d0, d1, d2;
    s32 t;
    s32 pad[6];
    (void)pad;
    if ((*a0 & (s16)((1 << a3) - 1)) == 0) {
        s0 = (Unkstruct_8011DB30 *)func_8012913C(0x23);
        if (s0 != 0) {
            r = rand();
            d0 = a2->vx;
            s0->unk4.i.hi.s = (a1->unk0 + (r % (d0 << 1))) - d0;
            r = rand();
            d1 = a2->vy;
            s0->unk8.i.hi.s = (a1->unk2 + (r % (d1 << 1))) - d1;
            r = rand();
            d2 = a2->vz;
            t = a1->unk4;
            s0->unk18.val.s = 0;
            s0->unk14.val.s = 0;
            s0->unk10.val.s = 0;
            s0->unkC.i.hi.s = (t + (r % (d2 << 1))) - d2;
            s0->unk34.i.lo.s = a1->unk6.u;
            *(u16 *)(s0->unk20.val + 0x2C) = 0xC008;
        }
    }
    *a0 += 1;
}
