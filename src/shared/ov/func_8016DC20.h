/* func_8016DC20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_MAIN_012:0x8016DE70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x264, ov_MAIN_012 objdump */
s32 func_8016DC20(Unkstruct_8011D030 *param_1) {

    u16 *p;
    short i;
    Unkstruct_80126B58 *obj;
    s32 r;
    Unkstruct_800B5BD8 *node;
    Unkstruct_8011D030 *e;
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8016) */

    i = 0;
    p = (u16 *)&guess_g_SmallObjectPool;
    obj = param_1->unk34.pl;
    do {
        if ((p != (u16 *)param_1) && (*p == 0x34)) goto done;
        i = i + 1;
        p += 0x2c;
    } while (i < 0x1e);

    guess_TransformPosByObjMatrix(obj, (u8 *)param_1 + 4);
    r = func_801619D0((void *)obj);
    i = 0;
    if (r != 0) {
        p = (u16 *)&guess_g_SmallObjectPool;
        do {
            if (*p == 0x11) goto ddb0;
            i = i + 1;
            p += 0x2c;
        } while (i < 0x1e);

        guess_SpawnSmallObject(0x11, (void *)param_1, param_1->unk4.i.hi.s,
                      (s16)(param_1->unk8.i.hi.u - 8),
                      param_1->unkC.i.hi.s, 0, 0);
        w[0].vx = param_1->unk4.i.hi.u;
        w[0].vy = param_1->unk8.i.hi.u;
        w[0].vz = param_1->unkC.i.hi.u;
        func_800D20C0(&w[0].vx, &w[1].vx, 0);
        w[1].vy = 0;
        func_800D23D0(&w[1].vx);
        i = 0;
        do {
            e = guess_SpawnSmallObject(0x12, (void *)param_1, obj->unk4.i.hi.s,
                              obj->unk8.i.hi.s, obj->unkC.i.hi.s,
                              i, 0);
            if (e != 0) {
                e->unk10.i.hi.s = w[1].vx;
                e->unk14.i.hi.s = w[1].vy;
                e->unk18.i.hi.s = 0;
            }
            i = i + 2;
        } while (i < 3);
        goto done;
    }
ddb0:
    if (((engData_801A5218 != obj->unk4.i.hi.s) || (engData_801A521C != obj->unkC.i.hi.s))
        && (node = (Unkstruct_800B5BD8 *)func_800D21C4(param_1, &engData_80181F0C, 0x18), node != 0)) {
        engData_801A5218 = obj->unk4.i.hi.u;
        { u16 *q = &obj->unkC.i.hi.u; engData_801A521C = *q; }
        func_800D1FC8(param_1, 7);
        param_1->unk20.s = node;
        node->head.unk18.w.unk1A.u = 0x3000;
        node->head.unk18.w.unk18.u = 0x3000;
        node->head.unk24.b.unk26 = 0xFF;
        node->head.unk4.u = node->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&node->head, (u8 *)param_1 + 0x24, (s32)&engData_80181F18);
        ((s32 (*)(void *, void *))guess_StepPairSequence)(node, (u8 *)param_1 + 0x24);
        param_1->unk2.u = param_1->unk2.u + 1;
        return;
    }
done:
    ((void (*)(void *))guess_FreeSmallObject)(param_1);
}
