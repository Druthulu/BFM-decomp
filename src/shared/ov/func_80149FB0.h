/* func_80149FB0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80149FB0(Unkstruct_80126B58 *a0) {
    s32 *p = &engData_801807C0[0];
    s32 v = *p;
    u8 *q = &guess_g_PlayerRecord;
    s32 loc;

    if (v != 0) {
        loc = currentLocationId;
        p = p + 1;
        do {
            if (loc == v) {
                goto ret0;
            }
            v = *p;
            p = p + 1;
        } while (v != 0);
    }

    if ((a0->unk44.u & 0x400) != 0) {
        return 0;
    }
    if (a0->unk1C8.s != 0) {
        return 0;
    }
    if ((a0->unkAC.u & 0x100) == 0) {
    ret0:
        return 0;
    }
    v = q[0x48];
    q[0x48] = v ^ 0x80;
    return 1;
}
