/* func_80128CFC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80128CFC(s32 arg0) {
    s16 idx = engData_8017EEC8[arg0];

    if (idx >= 0) {
        guess_RequestResourceLoad(0, 0, &cdFileLocTable[idx], engData_801A3234, 0);
    } else {
        return 1;
    }
}
