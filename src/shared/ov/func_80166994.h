/* func_80166994: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* Trail/afterimage recorder: one step of the point-pair ring in engData_801A4740[param_3]. param_2: 0 = init, 1 = advance and record,
 * 2 = fade out; param_4 divides the smoothed pair's direction. Returns 1 when the fade-out is over, else 0. */
s32 func_80166994(param_1, param_2, param_3, param_4)
    Unkstruct_8011D030 *param_1;
    s16 param_2;
    s16 param_3;
    s16 param_4;
{
    extern void RotTransSV(void *a0, void *a1, void *a2);

    Trail *p = &engData_801A4740[param_3];
    s32 uVar6 = param_1->unk34.val;
    s16 v10[4];
    s16 v18[4];
    s16 v20[4];
    s16 v28[4];
    s16 out[4];
    s32 c;

    switch (param_2) {
    case 0:
        p->flag = 1;
        p->count = 0;
        p->idx = 0;
        p->timer = 0xf4;
        break;
    case 1:
        v20[0] = p->e[p->idx].unk0.v0.unk0;
        v20[1] = p->e[p->idx].unk0.v0.unk2;
        v20[2] = p->e[p->idx].unk0.v0.unk4;
        v28[0] = p->e[p->idx].unk0.v0.unk6;
        v28[1] = p->e[p->idx].unk0.v0.unk8;
        v28[2] = p->e[p->idx].unk0.v0.unkA;
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
        break;
    case 2: {
        u8 bVar3 = p->timer - 0x10;
        p->timer = bVar3;
        if (bVar3 < 0x10) {
            p->flag = 0;
            return 1;
        }
        {
            u8 bVar1 = p->count;
            if (bVar1 >= 2 && (bVar3 >> 4) < bVar1) {
                p->count = bVar1 - 1;
            }
        }
        return 0;
    }
    }

    if (param_3 < 2) {
        guess_GetPlayerFramePointsA((s32)v10, (s32)v18);
    } else {
        guess_GetPlayerFramePointsB((s32)v10, (s32)v18);
    }
    func_80165FA4(uVar6, (s32)v10, (s32)v18);
    ((void (*)(s32, s32, s32))guess_ObjRotTransSV)(uVar6, (s32)v10, (s32)v10);
    RotTransSV(v18, v18, out);

    if (param_2 != 0) {
        v20[0] = (v10[0] + v20[0]) >> 1;
        v20[1] = (v10[1] + v20[1]) >> 1;
        v20[2] = (v10[2] + v20[2]) >> 1;
        v28[0] = (v18[0] + v28[0]) >> 1;
        v28[1] = (v18[1] + v28[1]) >> 1;
        v28[2] = (v18[2] + v28[2]) >> 1;
        v20[0] = v20[0] - v28[0];
        v20[1] = v20[1] - v28[1];
        v20[2] = v20[2] - v28[2];
        VectorNormalSS(v20, v20);
        v20[0] = v28[0] + v20[0] / param_4;
        v20[1] = v28[1] + v20[1] / param_4;
        v20[2] = v28[2] + v20[2] / param_4;
        p->e[p->idx].unk0.v0.unk0 = v20[0];
        p->e[p->idx].unk0.v0.unk2 = v20[1];
        p->e[p->idx].unk0.v0.unk4 = v20[2];
        p->e[p->idx].unk0.v0.unk6 = v28[0];
        p->e[p->idx].unk0.v0.unk8 = v28[1];
        p->e[p->idx].unk0.v0.unkA = v28[2];
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
    }

    p->e[p->idx].unk0.v0.unk0 = v10[0];
    p->e[p->idx].unk0.v0.unk2 = v10[1];
    p->e[p->idx].unk0.v0.unk4 = v10[2];
    p->e[p->idx].unk0.v0.unk6 = v18[0];
    p->e[p->idx].unk0.v0.unk8 = v18[1];
    p->e[p->idx].unk0.v0.unkA = v18[2];
    return 0;
}
