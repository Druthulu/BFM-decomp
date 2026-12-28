/* func_80159464: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80159464(Unkstruct_80126B58 *a0) {

    DVECTOR *e;

    e = engData_80180FE0;
    while (e->vx != 0) {
        if (currentLocationId == e->vx) {
            return e->vy;
        }
        e++;
    }
    if (func_80029A94(1) != 0) {
        goto ret0;
    }
    if (func_80029A94(0) != 0) {
        goto ret0;
    }
    return -1;
ret0:
    return 0;
}
