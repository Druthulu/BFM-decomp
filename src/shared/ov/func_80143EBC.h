/* func_80143EBC — shared body (overlay slot 0x80128158, h_exact 1f774dce). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80134510(SVECTOR *arg);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
void func_80143EBC(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *s1 = a0->unk64;
    Unkstruct_801202A0 *s0 = a0->unkCC.a;
    s16 sp[3];
    RenderHead *v0;
    if (s1->unk36.s != a0->unkFC.s) {
        if (a0 == 0) {
            return;
        }
        guess_ZeroMemory((void *)s0, 0x38);
        guess_FreeActor((void *)a0);
        return;
    }
    sp[0] = s1->unk4.i.hi.u;
    sp[1] = s1->unk8.i.hi.u - 0x10;
    sp[2] = s1->unkC.i.hi.u;
    if (func_80134510((s32)&sp[0]) == 0) {
        s0->unk4.val = s0->unk4.val | 0x80000000;
        return;
    }
    s0->unk8.i.lo = sp[0];
    s0->unk8.i.hi.s = sp[1];
    s0->unkC.i.lo = sp[2];
    s0->unk4.val = s0->unk4.val & 0x7FFFFFFF;
    if (a0->unk70.s == 1) {
        s0->unk10.i.lo = 0x400;
        s0->unk10.i.hi.s = 0;
    } else {
        s0->unk10.i.lo = ratan2(guess_g_BoxHitNormalZ, guess_g_BoxHitNormalY) + 0x400;
        s0->unk10.i.hi.s = ratan2(guess_g_BoxHitNormalX.vx, guess_g_BoxHitNormalY);
    }
    v0 = (RenderHead *)s1->unk20.val;
    s0->unk14.i.lo = -(v0->unk10.w.unk12.u);
    v0 = (RenderHead *)s1->unk20.val;
    s0->unk18.i.lo = rsin((v0->unk10.w.unk14.u & 0x3FF) << 1) + 0x4000;
    v0 = (RenderHead *)s1->unk20.val;
    s0->unk18.i.hi.s = rsin((v0->unk10.w.unk10.u & 0x3FF) << 1) + 0x4000;
}
