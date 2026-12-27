/* func_8016EB3C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016EB3C(struct Entry_8016E95C *p) {

    u8 v;

    ((void (*)(void *, s32))func_8016EC0C)(p, engData_80181FB8[p->unk2 & 3]);

    v = p->unk2;
    p->unk2 = v + 0xFF;
    if (v == 0) {
        p->unk2 = 5;
        p->f1 = p->f1 + 1;
    }
}
