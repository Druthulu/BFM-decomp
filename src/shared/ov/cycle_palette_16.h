/* shifts the 16 colors of a palette by one step a call and hands it to guess_AllocRenderWorkRecord. The including site defines SHARED_FN. */
void SHARED_FN(void) {
    u32 i;
    u16 *dst;
    u32 step;
    u16 *src;

    i = 0;
    src = engData_8018AA2C;
    step = engData_801DA9AC >> 8;
    dst = engData_801DA9E8;
    do {
        *dst = src[(step + i) & 0xF] | 0x8000;
        i++;
        dst++;
    } while (i < 16);
    guess_AllocRenderWorkRecord((s32)&engData_8018AA4C);
    engData_801DA9AC += 0x100;
}
