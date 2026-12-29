/* func_8016C998: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016C998(Unkstruct_8011D030 *param_1)
{

    extern s16 D_80126CE0;
    Unkstruct_80126B58 *psVar7;
    Unkstruct_8011D030 *r;
    short i;

    psVar7 = param_1->unk34.pl;
    if (psVar7->unk0 != 1) {
        param_1->unk2.s = 6;
    }
    func_8016CBC0();
    if (param_1->unk24.w.unk28.s != param_1->unk30.act->unk36) {
        return;
    }
    if ((D_80126B9C & 0x20) == 0) {
        return;
    }
    if ((param_1->unk1C.s == 0) ||
        (param_1->unk10.i.hi.s < D_80126CE0)) {
        param_1->unk10.i.hi.s = D_80126CE0;
        i = 0;
        do {
            if (engData_801A4BF8[i].f0 == 0) {
                goto found;
            }
            i++;
        } while (i < 8);
    found:
        if (i >= 8) {
            return;
        }
        r = guess_SpawnSmallObject(0x30, psVar7, 0, 0, 0, 0x8000, param_1->unk30.val.s);
        if (r == 0) {
            return;
        }
        engData_801A4BF8[i].f0 = 1;
        r->unk38.mat = param_1->unk38.mat;
        r->unk24.w.unk2A.s = i;
        r->unk4.i.hi.s = param_1->unk4.i.hi.s;
        r->unk8.i.hi.s = param_1->unk8.i.hi.s;
        r->unkC.i.hi.s = param_1->unkC.i.hi.s;
        param_1->unk1C.s = 0x10;
    } else {
        param_1->unk1C.s = param_1->unk1C.s - 1;
    }
}
