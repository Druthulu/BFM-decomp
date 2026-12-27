/* func_80175268 — shared body (overlay slot 0x80128158, h_exact 2b45bc2a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x48, ov_SC04_008 objdump */
s32 func_80175268(Unkstruct_80126B58 *param_1)
{

    extern VoidFn engData_801822B0[]; s32 i;
    { u32 *q = &param_1->unk44.u; *q |= 2; }
    i = D_80078EC0 - 1; engData_801822B0[i]();
}
