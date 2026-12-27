/* func_8012DB84: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of guess_SetPlayerHit; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_MAIN_012 objdump */
s32 func_8012DB84(void)
{

    func_8014C978();
    guess_SetPlayerHit(1, 0xC001, 0, 0x3E8, &engData_8017EF4C, &engData_8017EF54);
}
