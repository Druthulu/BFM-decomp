/* func_8014E048 — shared body (overlay slot 0x80128158, h_exact eab8167e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
s32 func_8014E048(Unkstruct_80126B58 *arg0, SVECTOR *arg1, SVECTOR *arg2) {
    SVECTOR from;
    SVECTOR to;
    Unkstruct_801202A0 *target;
    s16 dx;
    s16 dz;
    s16 tx;
    s16 tz;
    s32 hit;

    dx = arg2->vx - arg1->vx;
    dz = arg2->vz - arg1->vz;
    if ((dx | dz) != 0) {
        to.vx = dx;
        to.vy = arg2->vy - arg1->vy;
        to.vz = arg2->vz - arg1->vz;
        to.vx = -to.vx;
        to.vz = -to.vz;
        target = arg0->unk170;
        if (target->unk0 != 0 && (target->unk5C.h.unk5C & 0x1000) && target->unk58 != 0 &&
            func_80135A4C(target->unk20.m, target->unk58, arg1, arg2) != 0) {
            tx = target->unk4.i.hi.u - arg0->unk4.i.hi.u;
            tz = target->unkC.i.hi.u - arg0->unkC.i.hi.u;
            if ((s16)func_80012A60(ratan2(dz, dx), ratan2(tz, tx)) < 0x400) {
                from.vx = target->unk4.i.hi.u;
                from.vy = target->unk8.i.hi.u;
                from.vz = target->unkC.i.hi.u;
                to.vx = from.vx + to.vx;
                to.vy = from.vy + to.vy;
                to.vz = from.vz + to.vz;
                hit = func_80133784(0, &from, &to);
                if (hit == 0 || ((hit & 0x2000) && (guess_g_BoxHitNormalX.vx | guess_g_BoxHitNormalZ) == 0)) {
                    target->unk4.i.hi.u = to.vx;
                    target->unk8.i.hi.u = to.vy;
                    target->unkC.i.hi.u = to.vz;
                } else {
                    arg0->unk4.i.hi.u = arg1->vx;
                    arg0->unk8.i.hi.u = arg1->vy + 0x10;
                    arg0->unkC.i.hi.u = arg1->vz;
                }
                return 1;
            }
        }
    }
    arg0->unk170 = NULL;
    return 0;
}
