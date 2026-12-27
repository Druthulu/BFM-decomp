/* func_8013373C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013373C(s16 arg0) {
    Map_80133AB0 *map = engData_801A444C[arg0];
    if (map != 0) {
        engData_801A4448 = map;
        guess_RelocateHeaderOffsets(map);
    }
}
