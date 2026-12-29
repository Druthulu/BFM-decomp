/* func_8012BDBC — shared body (overlay slot 0x80128158, h_exact 14852206). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_80126CB8;
extern SVECTOR D_80126CB4;
s32 func_8012BDBC(Unkstruct_801202A0 *a0, s32 a1) {
    Unkstruct_801202A0 *s0 = a0;
    s32 v0;
    s32 angle;
    v0 = ratan2(s0->unkC.i.hi.s - D_80126CB8, D_80126CB4.vx - s0->unk4.i.hi.s);
    v0 = (v0 - 0x400) & 0xFFF;
    v0 = v0 - s0->unk20.h->unk10.m.vy;
    angle = v0 & 0xFFF;
    if (angle < 0x800) {
        return angle < (s16)a1;
    }
    return (0x1000 - angle) < (s16)a1;
}
