/* func_8012FCC4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012FCC4(Unkstruct_801202A0 *param_1) {

    int v1 = param_1->unkC4;
    param_1->unkC1 = 8;
    if (v1 & 2) {
        param_1->unkC1 = 1;
        KR_AS(s32, guess_CallActorEventHandler)(param_1, 3);
        return;
    }
    if (v1 & 1) {
        ((void (*)(void *, int))func_80131E00)(param_1, 1);
        return;
    }
    if (param_1->unkB4 & 0x100) {
        ((void (*)(void *))func_80131B14)(param_1);
        if (param_1->unk76 <= 0) {
            ((void (*)(void *, int))func_80131E00)(param_1, 0xC);
            return;
        }
        if (guess_StartActorSequenceById(param_1, 4) != 0) {
            param_1->unkC2 = 0;
        } else {
            param_1->unk98 = 0;
            param_1->unkC2 = 1;
        }
        ((void (*)(void *, void *))guess_SetLocalVelocity)(param_1, &engData_8017EF90);
        param_1->unk1C = 0;
        KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x1C);
        return;
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x1C);
}
