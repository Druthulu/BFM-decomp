/* func_80168D94 — shared body (overlay slot 0x80128158, h_exact 29e65642). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80168D94(int a0) {
    Unkstruct_8011D030 *s1 = a0;
    short v10[4];   /* sp+0x10 SVECTOR */
    short v18[16];  /* sp+0x18 MATRIX_L48 */
    short v38[16];  /* sp+0x38 MATRIX_L48 */
    v10[0] = s1->unk10.i.hi.u;
    v10[1] = s1->unk14.i.hi.u;
    v10[2] = s1->unk18.i.hi.u;
    RotMatrixYXZ(v10, v38);
    if (s1->unk2C.val.s == 0) {
        int r = rand();
        v10[0] = (r & 0x7F) << 3;
        v10[1] = (int)((unsigned int)(r & 0x7F00) >> 5) + 0xC00;
    } else {
        int r = rand();
        v10[0] = ((r & 0x7F) << 3) + 0xE00;
        v10[1] = (int)((unsigned int)(r & 0x7F00) >> 5) + 0xE00;
    }
    v10[2] = 0;
    RotMatrixYXZ(v10, v18);
    func_80048EAC(v38, v18);
    v10[0] = 0;
    v10[1] = 0;
    v10[2] = 0x24;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(v18, v10, v10);
    {
        s32 a = s1->unk4.i.hi.u;
        s32 b = s1->unk8.i.hi.u;
        s1->unk10.i.hi.u = v10[0];
        s1->unk14.i.hi.u = v10[1];
        {
            s32 z = (unsigned short)v10[2];
            s32 t = s1->unk2.u;
            s1->unk10.i.lo.u = a;
            s1->unk14.i.lo = b;
            s1->unk18.i.lo = s1->unkC.i.hi.u;
            s1->unk1C.s = 0;
            s1->unk2.u = t + 1;
            s1->unk18.i.hi.u = z;
        }
    }
}
