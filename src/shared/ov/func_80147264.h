/* func_80147264 — shared body (overlay slot 0x80128158, h_exact ad0476c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 D_80126BB8;
extern s16 D_80126BBA;
extern s16 D_80126BBC;
void func_80147264(u16 *a0) {
    D_80126BB8 = *a0;
    D_80126BBA = CAST_ALIAS(u16, (u8 *)a0, 0x2);
    D_80126BBC = CAST_ALIAS(u16, (u8 *)a0, 0x4);
}
