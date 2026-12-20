/* func_8014E790 — shared body (overlay slot 0x80128158, h_exact dbe2dc59). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2)
{
    s32 temp_a1;
    Unkstruct_801202A0 *temp_s0;
    temp_s0 = arg0->unk180;
    if ((temp_s0->unk0 == 0) || !(temp_s0->unk5C.u & 0x20) || (temp_a1 = temp_s0->unk58.s, (temp_a1 == 0)) || (func_80135888(temp_s0->unk20.val, temp_a1, arg1, arg2) == 0)) {
        M2C_FIELD(arg0, void **, 0x180) = NULL;
        return 0;
    }
    arg0->unk4.i.hi.u = (u16) temp_s0->unk4.i.hi.u;
    arg0->unk8.i.hi.u = (u16) temp_s0->unk8.i.hi.u;
    arg0->unkC.i.hi.u = (u16) temp_s0->unkC.i.hi.u;
    return 1;
}
