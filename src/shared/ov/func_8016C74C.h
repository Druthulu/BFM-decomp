/* func_8016C74C — shared body (overlay slot 0x80128158, h_exact b41b10af). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 VectorNormalSS(void *a0, void *a1);
void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4) {
    s32 r; s32 lim; s32 sh2;
    sh2 = (s16)a2;
    a0->unk10.val = a0->unk10.val + (a1->vx << sh2);
    a0->unk14.val = a0->unk14.val + (a1->vy << sh2);
    a0->unk18.val = a0->unk18.val + (a1->vz << sh2);
    a1->vx = a0->unk10.i.hi.u;
    do { a1->vy = a0->unk14.i.hi.u; } while (0);
    a1->vz = a0->unk18.i.hi.u;
    lim = *(s32 *)&a4;
    r = ((s32 (*)(void *))VectorNormalSS)((void *)a1);
    if (lim < r) {
        a0->unk10.val = a1->vx << (s16)a3;
        a0->unk14.val = a1->vy << (s16)a3;
        a0->unk18.val = a1->vz << (s16)a3;
    }
}
