#include "common.h"
#include "main.h"

s32 DsSyncCallback(s32 arg0) {
    s32 *p = &D_800B9B50;
    s32 old = *p;

    *p = arg0;
    return old;
}

s32 DsReadyCallback(s32 arg0) {
    s32 *p = &D_800B9B54;
    s32 old = *p;

    *p = arg0;
    return old;
}

s32 DsDataCallback(s32 arg0, s32 arg1) {
    return DMACallback(3, arg0);
}
