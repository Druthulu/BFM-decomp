/* func_8012F49C — shared body (overlay slot 0x80128158, h_exact c9866fcb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(s32 a0, s32 a1, void *a2);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
s32 *func_8012F49C(s32 *param_1, Unkstruct_801202A0 *param_2, s32 param_3) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    s16 sv[4];
    s32 out[2];
    s32 sxy, p, flag;
    s32 m;
    void *pv;
    m = param_2->unk20.val + 0x34;
    ((void (*)(s32))SetRotMatrix)(m);
    ((void (*)(s32))SetTransMatrix)(m);
    pv = (void *)sv;
    ((void (*)(s32, void *, s32 *))RotTransSV)(param_3, pv, &out[0]);
    sxy = 0;
    /* $a0-pinned scopes force the &guess_g_CameraWsMatrix constant to be rematerialized
       (lui/addiu) before each call instead of CSE-hoisting it. */
    { void *r4; r4 = &D_800AF648_b; SetRotMatrix(r4); }
    { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
    ((s32 (*)(void *, s32 *, s32 *, s32 *))RotTransPers)(pv, &sxy, &p, &flag);
    if (flag < 0) {
        out[0] = sxy = 0;
    } else {
        out[0] = sxy;
    }
    *param_1 = out[0];
    return param_1;
}
