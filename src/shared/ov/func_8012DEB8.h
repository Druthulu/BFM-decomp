/* func_8012DEB8 — shared body (overlay slot 0x80128158, h_exact 5214ae1f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012DF34(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s16 D_80126B9A;
s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2) {
    s32 sp10[2];
    s32 sp18[2];
    guess_RotTransSVWithObjMatrix(a0, a1, (s32)sp10);
    guess_RotTransSVWithObjMatrix(a0, a2, (s32)sp18);
    if (func_8012DF34(a0, (s32)sp10, (s32)sp18) != 0) {
        D_80126B9A = *(u16 *)(a0->unk20.val + 0x12);
        return 1;
    }
    return 0;
}
