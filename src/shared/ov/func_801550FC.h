/* func_801550FC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801550FC(s32 arg0)
{

    if (arg0 & 0x40000000) {
        MoveImage(&engData_80180A34[arg0 & 0xFF], 0x200, 0x100);
    } else {
        ((void (*)(void))guess_AllocRenderWorkRecord)();
    }
}
