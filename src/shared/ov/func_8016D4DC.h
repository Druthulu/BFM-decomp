/* func_8016D4DC — shared body (overlay slot 0x80128158, h_exact 70c20d8b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern s32 VectorNormalSS(void *a0, void *a1);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern void guess_AddVelocityToPos_4(void *a0);
void func_8016D4DC(Unkstruct_8011D030 *a0) {
    s16 d[20];
    Unkstruct_801202A0 *a1 = a0->unk34.act;
    s32 dist;
    s32 idx;
    if (a1->unk0 != 1) {
        a0->unk2.s = 3;
        a0->unk34.val = (s32)&guess_g_PlayerActor;
        a0->unk1C.s = 0x40;
        func_8016C83C(a0);
        return;
    }
    d[0] = a1->unk4.i.hi.u - a0->unk4.i.hi.u;
    d[1] = a1->unk8.i.hi.u - a0->unk8.i.hi.u;
    d[2] = a1->unkC.i.hi.u - a0->unkC.i.hi.u;
    dist = VectorNormalSS(d, d);
    if (dist < 0x510) {
        func_8016CF04(a0, 2);
        a0->unk2.s = 4;
        return;
    }
    if (dist < 0x1900) {
        idx = 6;
    } else if (dist < 0x6400) {
        idx = 5;
    } else {
        idx = 4;
    }
    func_8016C74C(a0, (s32)d, idx, 9, 0x400);
    guess_AddVelocityToPos_4(a0);
    func_8016CF04(a0, 1);
}
