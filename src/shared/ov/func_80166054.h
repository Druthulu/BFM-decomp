/* func_80166054 — shared body (overlay slot 0x80128158, h_exact a4984404). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80166054(Unkstruct_8011D030 *param_1) {
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
    extern s32 rsin(s32 a0);
    extern s32 rcos(s32 a0);
    extern void func_800D1FC8(s32 a0, s32 a1);
    extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
    extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, s32 a2);
    extern void func_801661CC(Unkstruct_8011D030 *param_1);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern u8 D_800D387C[];
    extern u8 D_800D3888[];
    Unkstruct_80126B58 *obj;
    s16 s0;
    s16 s1;
    s32 r0;
    s32 r1;
    s32 v1;
    s32 iVar2;
    s32 iVar3;
    Unkstruct_800B5BD8 *v0;
    s32 r2;
    s32 a0;
    obj = (Unkstruct_80126B58 *)param_1->unk34.val;
    guess_TransformPosByObjMatrix(obj, (u8 *)param_1 + 4);
    v1 = param_1->unk2C.val.s;
    if (v1 != 0) {
        s1 = 8;
        if (v1 != 3) {
            s0 = *(u16 *)(obj->unk20.val + 0x12);
        } else {
            u32 fld = param_1->unk30.val.u;
            s0 = fld & 0xfff;
            s1 = (fld >> 12) & 0xf;
        }
        iVar2 = rsin(s0);
        r0 = iVar2 << s1;
        r1 = -r0;
        iVar3 = rcos(s0);
        a0 = iVar3 << s1;
        r2 = -a0;
        if (param_1->unk2C.val.s == 2) {
            r1 = r0;
            r2 = a0;
        }
        param_1->unk10.val = r1;
        param_1->unk18.val = r2;
    }
    param_1->unk14.val = 0xffff0000;
    func_800D1FC8(param_1, 6);
    v0 = (Unkstruct_800B5BD8 *)func_800D21C4(param_1, D_800D387C, 0x9c);
    if (v0 != 0) {
        s32 uVar1;
        *(s32 *)((u8 *)param_1 + 0x20) = (s32)v0;
        v0->head.unk4.u = v0->head.unk4.u | 0x50000040;
        if (param_1->unk2C.val.s != 3) {
            v0->head.unk18.w.unk18.u = 0x2000;
        } else {
            v0->head.unk18.w.unk18.u = param_1->unk30.i.hi;
        }
        v0->head.unk18.w.unk1A.u = v0->head.unk18.w.unk18.u;
        guess_StartPairSequence(&v0->head, (u8 *)param_1 + 0x24, (s32)D_800D3888);
        func_801661CC(param_1);
        param_1->unk2.s = param_1->unk2.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
