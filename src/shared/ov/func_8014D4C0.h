/* func_8014D4C0 — shared body (overlay slot 0x80128158, h_exact acc0ee6d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8014D4C0(Unkstruct_80126B58 *a0, Unkstruct_80126B58 *a1, Vec3s *a2) {
    Unkstruct_801202A0 *psVar3;
    a1->unk2.u = a1->unk2.u - 3;
    a2->y = (u16)a2->y + 8;
    psVar3 = a0->unk174;
    if (psVar3->unk0 != 0) {
        if ((psVar3->unk5C.h.unk5C.u & 0x400) &&
            psVar3->unk58.s != 0 &&
            psVar3->unk8.i.hi.s >= a0->unk8.i.hi.s) {
            goto do_body;
        }
        if (psVar3->unk0 != 0) {
            psVar3->unk74 = 0;
        }
    }
    a0->unk174 = 0;
    return 0;
do_body:
    a1->unk0 = a0->unk98.u.vx;
    a1->unk2.u = a0->unk98.u.vy - 3;
    a1->unk4.i.lo = a0->unk98.u.vz;
    if (func_80135A4C(psVar3->unk20.val, psVar3->unk58.s,
                      (s32 *)a1, (s32)a2) != 0) {
        a0->unk4.i.hi.u = (u16)a2->x;
        a0->unk8.i.hi.u = (u16)a2->y;
        a0->unkC.i.hi.u = (u16)a2->z;
        a0->unk16E = func_8014C918(a0, psVar3->unk75) & 0xff;
        return 1;
    }
    psVar3->unk74 = 0;
    a0->unk174 = 0;
    return 0;
}
