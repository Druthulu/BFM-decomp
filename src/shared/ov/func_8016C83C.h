/* func_8016C83C — shared body (overlay slot 0x80128158, h_exact 26450efe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 VectorNormalSS(void *a0, void *a1);
extern void guess_AddVelocityToPos_4(void *a0);
void func_8016C83C(Unkstruct_8011D030 *a0) {
    s16 d[20];
    Unkstruct_801202A0 *a1 = a0->unk34.act;
    s32 v0 = a0->unk1C.s - 1;
    s32 dist;
    a0->unk1C.s = v0;
    if (v0 == 0) {
        a0->unk2.s = 4;
        func_8016CF04(a0, 2);
        return;
    }
    d[0] = a1->unk4.i.hi.u - a0->unk4.i.hi.u;
    d[1] = a1->unk8.i.hi.u - a0->unk8.i.hi.u;
    d[2] = a1->unkC.i.hi.u - a0->unkC.i.hi.u;
    dist = VectorNormalSS(d, d);
    if (dist < 0x790) {
        a0->unk2.s = 4;
        func_8016CF04(a0, 2);
        return;
    }
    a0->unk10.val = a0->unk10.val + d[0] * 0x40;
    a0->unk14.val = a0->unk14.val + d[1] * 0x40;
    a0->unk18.val = a0->unk18.val + d[2] * 0x40;
    d[0] = a0->unk10.i.hi.u;
    d[1] = a0->unk14.i.hi.u;
    d[2] = a0->unk18.i.hi.u;
    dist = VectorNormalSS(d, d);
    {
        s32 lim = 0x1000;
        if (lim < dist) {
            a0->unk10.val = (s32)d[0] << 10;
            a0->unk14.val = (s32)d[1] << 10;
            a0->unk18.val = (s32)d[2] << 10;
        }
    }
    guess_AddVelocityToPos_4(a0);
    func_8016CF04(a0, 1);
}
