/* func_801536DC — shared body (overlay slot 0x80128158, h_exact fddaaac2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void (*D_8011DB28)(s32 a0);
extern void func_80015954(SVECTOR *a0, s32 *a1);
s32 func_801536DC(Unkstruct_80126B58 *param_1) {
    Unkstruct_80126B58 *s0 = param_1;
    SVECTOR *s1;
    HiLo32 *s2;
    SVECTOR sp10;
    register s32 r __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-hardreg-reserve
    s32 q;
    if (D_8011DB28 != 0) {
        D_8011DB28((s32)&s0->unkA0.v);
    }
    s0->unk4.i.hi.s = guess_EaseToward(s0->unk4.i.hi.s, s0->unkA0.v.vx, 8);
    s0->unk8.i.hi.s = guess_EaseToward(s0->unk8.i.hi.s, s0->unkA0.v.vy, 8);
    {
    s32 t = guess_EaseToward(s0->unkC.i.hi.s, s0->unkA0.v.vz, 8);
    s32 chk = (s32)D_8011DB28;
    s0->unkC.i.hi.s = t;
    if (chk != 0) {
        s2 = &s0->unk4;
        guess_CopyVec3HighHalves(s2, &sp10);
        s1 = &s0->unkA0.v;
        q = func_80013294(&sp10, s1);
        if (q < 0x40 || s0->unkDE.u == 0) {
            func_80015954(s1, &s2->val);
            return 0;
        }
        s0->unkDE.u = s0->unkDE.u - 1;
    }
    }
    r = 1;
    if (s0->unk4.i.hi.s == s0->unkA0.v.vx &&
        s0->unk8.i.hi.s == s0->unkA0.v.vy) {
        r = s0->unkC.i.hi.s != s0->unkA0.v.vz;
    }
    return r;
}
