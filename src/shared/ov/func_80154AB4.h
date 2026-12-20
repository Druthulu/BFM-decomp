/* func_80154AB4 — shared body (overlay slot 0x80128158, h_exact 51f0c666). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80154AB4(Unkstruct_80126B58 *a0, s32 a1) {
    s32 *base = *(s32 **)((u8 *)a0 + 0xCC);
    s32 v1 = base[a1];
    a0->unkD6.s = 1;
    a0->unkD4.u = 1;
    a0->unkD8.s = 0;
    a0->unkD9 = 0;
    a0->unkD0.val = v1;
}
