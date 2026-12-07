/* func_8014964C — shared body (overlay slot 0x80128158, h_exact fffcefd2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
void func_8014964C(Unkstruct_80126B58 *param_1, s32 param_2) {
    SVECTOR in;
    SVECTOR out;
    s32 mid[2];
    HiLo32 *p2;
    SVECTOR *pin;
    s32 *m1;
    s32 *m2;
    s32 mtx;
    p2 = param_2;
    in.vx = p2->i.hi.s;
    in.vy = *(s16 *)((u8 *)p2 + 6);
    in.vz = *(s16 *)((u8 *)p2 + 0xA);
    pin = &in;
    mtx = param_1->unk20.val;
    m1 = mid;
    ((void (*)(s32, SVECTOR *, s32 *))guess_RotTransSVWithMatrix)(mtx + 0x34, pin, m1);
    m1 = 0;
    m2 = mid;
    ((void (*)(s32 *, SVECTOR *))guess_WorldToScreenFlag)(m2, &out);
    p2->i.hi.s = out.vx;
    *(s16 *)((u8 *)p2 + 6) = out.vy;
    *(s16 *)((u8 *)p2 + 0xA) = out.vz;
}
