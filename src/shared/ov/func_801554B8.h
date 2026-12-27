/* func_801554B8 — shared body (overlay slot 0x80128158, h_exact 935863b1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801659DC(Unkstruct_80126B58 *);
s32 func_801554B8(Unkstruct_80126B58 *arg0) {
    s32 var_v0;
    u8 temp_a0;
    temp_a0 = arg0->unk1A0;
    var_v0 = 0;
    if (temp_a0 != arg0->unk196) {
        if (func_800D02D0(temp_a0) != 0) {
            arg0->unk196 = (u8) arg0->unk1A0;
            func_801659DC(arg0);
            return 0;
        }
        var_v0 = 1;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
