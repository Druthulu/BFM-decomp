/* func_8012FB54 — shared body (overlay slot 0x80128158, h_exact d27da4c5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012FB54(s32 a0) {
    Unkstruct_801202A0 *s0 = a0;
    s32 v1;
    Unkstruct_801202A0 *p;
    if ((s0->unkB4.s & 0x10000) != 0) {
        s0->unk4.val = s0->unk4.val + s0->unk10.val;
        s0->unk8.val = s0->unk8.val + s0->unk14.val;
        s0->unkC.val = s0->unkC.val + s0->unk18.val;
        v1 = s0->unk1C.s - 1;
        s0->unk1C.s = v1;
        if (v1 == 0) {
            func_801319E0(s0);
        } else {
            p = guess_SpawnActorType1C(s0, 1);
            if (p != 0) {
                p->unk8.i.hi.s = p->unk8.i.hi.u + s0->extE.kSC06_024_8018EDC4.unkAC.u;
            }
            if (s0->unk1C.s == 0x13) {
                guess_RequestSound(0x8F2, 0);
            }
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)(s0, 0x36);
}
