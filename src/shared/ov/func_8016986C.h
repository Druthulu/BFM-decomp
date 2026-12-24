/* func_8016986C — shared body (overlay slot 0x80128158, h_exact 4dd27671). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern s32 rand(void);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
void func_8016986C(s32 a0) {
    Unkstruct_8011D030 *s1 = a0;
    s16 v10[4];   /* sp+0x10 SVECTOR */
    s16 v18[4];   /* sp+0x18 SVECTOR */
    s16 v20[16];  /* sp+0x20 MATRIX_L48 */
    s16 v40[16];  /* sp+0x40 MATRIX_L48 */
    s32 v1;
    s32 t;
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
    v1 = rand();
    v10[0] = (v1 & 0x1FC) + 0x180;
    if (s1->unk2C.val.s & 0x2) {
        v10[1] = (((u32)(v1 & 0x7F00)) >> 6) + 0x200;
    } else {
        v10[1] = (((u32)(v1 & 0x7F00)) >> 6) + 0xC00;
    }
    v10[2] = 0;
    RotMatrixYXZ(v10, v20);
    func_80048EAC(v40, v20);
    if ((s1->unk2C.val.s & 0x1) == 0) {
        s1->unk2C.val.s = 0xE00;
    } else {
        s1->unk2C.val.s = 0xA00;
    }
    v10[0] = 0;
    v10[1] = 0;
    v10[2] = 0xA;
    ApplyMatrixSV(v20, v10, v10);
    s1->unk10.i.hi.u = v10[0];
    s1->unk14.i.hi.u = v10[1];
    {
        s32 tmp = s1->unk2.u;
        s32 z = (u16)v10[2];
        s1->unk1C.s = 0;
        s1->unk2.u = tmp + 1;
        s1->unk18.i.hi.u = z;
    }
}
