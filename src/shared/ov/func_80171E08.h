/* func_80171E08 — shared body (overlay slot 0x80128158, h_exact 363bc17b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8017248C(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void guess_ClearMoveVector(void *a0);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171EC8(Unkstruct_80126B58 *a0);
s32 func_80171E08(Unkstruct_80126B58 *arg0, SVECTOR *arg1, s32 arg2) {
    s32 r;
    s32 a1v;
    r = func_8017248C(arg0, arg1);
    if (r != 0) {
        guess_ClearMoveVector(arg0);
        return r;
    }
    a1v = (ratan2((s32)arg1->vx - (s32)arg0->unk4.i.hi.s,
                  (s32)arg1->vz - (s32)arg0->unkC.i.hi.s) + 0x800) & 0xFFF;
    if (arg2 != 0) {
        a1v = (s16)func_80012DBC((s32)*(s16 *)(arg0->unk20.val + 0x12),
                                 a1v, (s32)(s16)arg2, 1);
    }
    *(s16 *)(arg0->unk20.val + 0x12) = a1v;
    func_80171EC8(arg0);
    return 0;
}
