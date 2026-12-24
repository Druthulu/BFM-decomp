/* func_801678F0 — shared body (overlay slot 0x80128158, h_exact b2dc4b7d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 rand(void);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
void func_801678F0(Unkstruct_8011D030 *a0) {
    Ent_80164930_80164930 *p;
    Unkstruct_8011D030 *r;
    s16 buf[4];
    p = (Ent_80164930_80164930 *)a0->unk34.val;
    if ((p->unk44.w.w44 & 0x10) != 0) {
        if (a0->unk10.i.hi.s > a0->unk10.i.lo.s) {
            if (a0->unk1C.s > 0) {
                a0->unk10.i.lo.u = rand() & 0x30;
                a0->unk1C.s = -0x30;
            }
        } else {
            if (a0->unk1C.s < 0) {
                a0->unk10.i.lo.u = (rand() & 0x30) + 0x40;
                a0->unk1C.s = 0x30;
            }
        }
        a0->unk10.i.hi.s = a0->unk10.i.hi.u + a0->unk1C.s;
        if (a0->unk30.val.s != 0) {
            a0->unk30.val.s = a0->unk30.val.s - 0xC0;
        }
        buf[0] = 0x400;
        buf[1] = 0;
        buf[2] = guess_g_FrameCounter << 8;
        RotMatrixYXZ((void *)buf, (void *)((u8 *)a0 + 0x38));
        ((void (*)(s32, s32))func_80048EAC)(p->unk20.val + 0x34, (u8 *)a0 + 0x38);
        func_801670E4(a0, -6, -0x44, -0x18);
        r = (Unkstruct_8011D030 *)(((s32 (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0xE, a0, a0->unk4.i.hi.s, a0->unk8.i.hi.s, a0->unkC.i.hi.s, 0, 0));
        if (r != 0) {
            r->unk38.mat = a0->unk38.mat;
        }
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}
