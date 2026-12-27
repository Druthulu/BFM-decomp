/* func_8016E95C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016E95C() {

    struct Entry_8016E95C *p;
    for (p = D_80115218; p < &D_80115218[4]; p++) {
        if (p->f0 != 0) {
            engData_80181FD4[p->f1](p);
        }
    }
}
