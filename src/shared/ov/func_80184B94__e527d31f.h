/* func_80184B94 — shared body (overlay slot 0x80128158, h_exact e527d31f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80184B94(Unkstruct_801202A0 *s0) {
    SVECTOR *s1 = s0->unkCC.v;
    s32 v1;
    s32 state;
    s32 msg;
    s0->unk20.h->unk10.m.vy = (u16)guess_YawToPoint(&s0->unk4, s1);
    guess_SetForwardVelocity(s0, 0xFFFA0000);
    guess_ApplyAccelAndVelocity(s0);
    if (guess_DistSqXZToPoint(s0, s1) < 0x41) {
        s32 idx = (u16)s0->unk70;
        s32 tmp1;
        s32 tmp2;
        Unkstruct_801202A0 *base;
        s0->unk4.i.hi.u = s1->vx;
        idx &= 0xF;
        tmp1 = (u16)s1->vy;
        s0->unk8.i.hi.u = tmp1;
        tmp2 = (u16)s1->vz;
        s0->unk2 = 1;
        s0->unkC.i.hi.u = tmp2;
        base = s0->unk64;
        base->unkDC.w.unkE0.val |= D_8018EF88[idx];
    }
    if (!(s0->unkDC.w.unkE0.val & 0x20000000)) {
        if (!((u16)s0->unk70 & 1)) {
            state = s0->unk94;
            if (state == 9) {
                guess_RequestSound(0x77E, 0);
                state = s0->unk94;
            }
            if (state != 0xF) {
                return;
            }
            msg = 0x77D;
        } else {
            state = s0->unk94;
            if (state == 0xF) {
                guess_RequestSound(0x781, 0);
                state = s0->unk94;
            }
            if (state != 0x1B) {
                return;
            }
            msg = 0x780;
        }
        guess_RequestSound(msg, 0);
    }
}
