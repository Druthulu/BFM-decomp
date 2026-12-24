/* func_80168BDC — shared body (overlay slot 0x80128158, h_exact 0964d4c6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4)
{
    short mtx[16];
    short vec[4];
    Unkstruct_8011D030 *r;
    u16 i;     /* loop counter, survives the call -> $s1 */
    u16 tmp;    /* increment temp -> $v0 (the split-IV) */
    KR_AS(void, func_800D2318)();
    vec[0] = param_1->unk10.i.hi.s;
    vec[1] = param_1->unk14.i.hi.s;
    vec[2] = 0;
    RotMatrixYXZ(vec, mtx);
    vec[0] = 0;
    if (param_1->unk2C.val.s < 0) {
        vec[2] = -8;
        vec[1] = -4;
    } else {
        vec[2] = 2;
        vec[1] = -2;
    }
    ApplyMatrixSV(mtx, vec, vec);
    param_1->unk4.i.hi.s = param_1->unk4.i.hi.s + vec[0];
    param_1->unk8.i.hi.s = param_1->unk8.i.hi.s + vec[1];
    param_1->unkC.i.hi.s = param_1->unkC.i.hi.s + vec[2];
    i = 0;
    if ((short)param_4 > 0) {
        do {
            r = guess_SpawnSmallObject((unsigned short)param_2, param_1,
                              (short)param_1->unk4.i.hi.s,
                              (short)param_1->unk8.i.hi.s,
                              (short)param_1->unkC.i.hi.s,
                              (short)param_3, 0);
            if (r != 0) {
                r->unk10.i.hi.s = param_1->unk10.i.hi.s;
                r->unk14.i.hi.s = param_1->unk14.i.hi.s;
                r->unk18.i.hi.s = param_1->unk18.i.hi.s;
            }
            tmp = i + 1;
            i = tmp;
        } while ((short)tmp < (short)param_4);
    }
}
