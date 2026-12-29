/* func_8014D12C — shared body (overlay slot 0x80128158, h_exact 45432249). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014D12C(Unkstruct_80126B58 *arg0, SVECTOR *a1, SVECTOR *a2)
{
    SVECTOR *arg1 = a1;
    SVECTOR *arg2 = a2;
    Unkstruct_801202A0 *e;
    arg1->vy -= 3;
    arg2->vy += 8;
    e = arg0->unk174;
    if ((e->unk0 == 0) || ((e->unk5C.h.unk5C & 0x400) == 0) || (e->unk58 == 0) ||
        (e->unk8.i.hi.s < arg0->unk8.i.hi.s)) {
        if (e->unk0 != 0) {
            e->unk74 = 0;
        }
        arg0->unk174 = 0;
        return 0;
    }
    arg1->vx = arg0->unk98.u.vx;
    arg1->vy = arg0->unk98.u.vy - 3;
    arg1->vz = arg0->unk98.u.vz;
    if ((e->unk5C.h.unk5C & 8) != 0) {
        arg2->vy = arg1->vy + 0x18;
    }
    if (func_80135A4C(e->unk20.m, e->unk58, arg1, arg2) != 0) {
        arg0->unk4.i.hi.u = arg2->vx;
        arg0->unk8.i.hi.u = arg2->vy;
        arg0->unkC.i.hi.u = arg2->vz;
        arg0->unk16E = func_8014C918(arg0, e->unk75) & 0xFF;
        return 1;
    }
    e->unk74 = 0;
    arg0->unk174 = 0;
    return 0;
}
