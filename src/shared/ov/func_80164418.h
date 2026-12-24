/* func_80164418 — shared body (overlay slot 0x80128158, h_exact 1db8c7d3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_801630C4(Ent_80164930_80164930 *, s32, s32, s32);
extern void guess_AddVelocityToPos_2(void *a0);
extern void func_80162D88(s32 *a0);
void func_80164418(Ent_80164930_80164930 *s0) {
    s16 v[6];
    RenderHead *s1 = s0->unk20.h;
    Unkstruct_80126B58 *a1 = s0->unk4C.p;
    v[0] = a1->unk4.i.hi.u - s0->unk4.i.hi.u;
    v[1] = a1->unk8.i.hi.u - (s0->unk8.i.hi.u + 0x1E);
    v[2] = a1->unkC.i.hi.u - s0->unkC.i.hi.u;
    v[5] = ratan2(v[0], v[2]);
    if (v[2] < 0) {
        v[2] = -v[2];
    }
    if (v[2] == 0) {
        v[4] = 0;
    } else {
        v[4] = ratan2(-v[1], v[2]);
    }
    s1->unk10.w.unk14.u = (s1->unk10.w.unk14.u + 0x71) & 0xFFF;
    s1->unk10.w.unk10.s = func_80012ABC(s1->unk10.w.unk10.s, v[4], 0x2);
    s1->unk10.w.unk12.s = func_80012ABC(s1->unk10.w.unk12.s, v[5], 0x2);
    ((s32 (*)(void *, s32, s32, s32))func_801630C4)(s0, 0, 0, 0x8000);
    guess_AddVelocityToPos_2((s32 *)s0);
    func_80162D88((s32 *)s0);
}
