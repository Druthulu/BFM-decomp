/* func_80175218: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x3C, ov_MAIN_012 objdump */
s32 func_80175218(void * param_1)
{

    s32 i = D_80078EC0 - 1;

    engData_80182298[i](param_1);
    ((void (*)(s32))guess_NextStep)(param_1);
}
