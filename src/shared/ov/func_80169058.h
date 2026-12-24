/* func_80169058 — shared body (overlay slot 0x80128158, h_exact 238e26f7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern s32 rand(void);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
void func_80169058(s32 a0) {
    Unkstruct_8011D030 *s1 = a0;
    s16 v10[4];   /* sp+0x10 SVECTOR */
    s16 v18[4];   /* sp+0x18 SVECTOR */
    s16 v20[16];  /* sp+0x20 MATRIX_L48 */
    s16 v40[16];  /* sp+0x40 MATRIX_L48 */
    v10[0] = s1->unk4.i.hi.u;
    v10[1] = s1->unk8.i.hi.u;
    v10[2] = s1->unkC.i.hi.u;
    func_800D20C0(v10, v18, 1);
    func_800D23D0(v18);
    RotMatrixYXZ(v18, (void *)((u8 *)s1 + 0x38));
    v10[0] = s1->unk10.i.hi.u;
    v10[1] = s1->unk14.i.hi.u;
    v10[2] = s1->unk18.i.hi.u;
    RotMatrixYXZ(v10, v40);
    if ((s1->unk2C.val.s & 0x2) == 0) {
        s32 r = rand();
        v10[0] = (r & 0x7F) << 3;
        v10[1] = (((u32)(r & 0x7F00)) >> 5) + 0xC00;
    } else {
        s32 r = rand();
        v10[0] = ((r & 0x7F) << 3) + 0xE40;
        v10[1] = (((u32)(r & 0x7F00)) >> 5) + 0xE00;
    }
    v10[2] = 0;
    RotMatrixYXZ(v10, v20);
    func_80048EAC(v40, v20);
    v10[0] = 0;
    v10[1] = 0;
    v10[2] = 0xA;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(v20, v10, v10);
    s1->unk10.i.hi.u = v10[0];
    s1->unk14.i.hi.u = v10[1];
    {
        s32 c = s1->unk2.u;
        s32 z = (u16)v10[2];
        s1->unk1C.s = 0;
        s1->unk2.u = c + 1;
        s1->unk18.i.hi.u = z;
    }
}
