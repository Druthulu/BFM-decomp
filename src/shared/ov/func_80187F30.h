/* func_80187F30 — shared body (overlay slot 0x80128158, h_exact 1d8b6160). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
s32 func_80187F30(Unkstruct_801202A0 *a0, s32 a1) {
    s16 arr1[3];
    s16 arr2[3];
    s32 res_val;
    arr1[0] = a0->unk38.h.unk3A.u;
    arr1[1] = a0->unk38.h.unk3E.u + 0x10;
    arr1[2] = a0->unk38.h.unk42.u;
    guess_ApplyAccelAndVelocity((s32)a0);
    arr2[0] = a0->unk4.i.hi.u;
    arr2[1] = a0->unk8.i.hi.u + 0x10;
    arr2[2] = a0->unkC.i.hi.u;
    res_val = func_8012CEB0(arr1, arr2, a1);
    a0->unk4.i.hi.u = arr2[0];
    a0->unk8.i.hi.u = arr2[1] - 0x10;
    a0->unkC.i.hi.u = arr2[2];
    if ((res_val & 0x6000) != 0) {
        a0->unk14.val = 0;
    }
    return res_val;
}
