/* func_80171D78 — shared body (overlay slot 0x80128158, h_exact 0d330bd8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8017248C(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern s32 ratan2(s32 a0, s32 a1);
extern void func_80171EC8(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *a0);
s32 func_80171D78(Unkstruct_80126B58 *a0, SVECTOR *a1)
{
    s32 ret;
    s32 ang;
    RenderHead *p;
    ret = func_8017248C(a0, a1);
    if (ret != 0) {
        guess_ClearMoveVector(a0);
        return ret;
    }
    ang = ratan2(a1->vx - a0->unk4.i.hi.s,
                 a1->vz - a0->unkC.i.hi.s);
    ang = (ang + 0x800) & 0xFFF;
    p = (RenderHead *)a0->unk20.val;
    p->unk10.w.unk12.s = ang;
    func_80171EC8(a0);
    return 0;
}
