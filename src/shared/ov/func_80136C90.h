/* func_80136C90: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of func_8001534C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x64, ov_MAIN_012 objdump */
s32 func_80136C90()
{
    char buf[10];
    __builtin_memcpy(buf, engData_801A3488, 10);
    func_8001534C(0, &buf, 0x78, 0x10, 0, 0);
}
