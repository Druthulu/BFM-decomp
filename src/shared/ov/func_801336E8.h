/* func_801336E8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801336E8(Map_80133AB0 *map, Map_80133AB0 *map1, Map_80133AB0 *map2) {
    if (map != 0) {
        engData_801A4448 = map;
        guess_RelocateHeaderOffsets(map);
    }
    engData_801A444C[0] = map1;
    engData_801A4450 = map2;
}
