/* func_80147478 — shared body (overlay slot 0x80128158, h_exact 0ae6570e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80147514(Unkstruct_80126B58 *arg0);
extern void func_80147628(Unkstruct_80126B58 *a0);
void func_80147478(Unkstruct_80126B58 *a0) {
    if ((a0->unk44.s & 0x40000000) == 0) {
        KR_AS(void, func_80147514)();
        func_80147628(a0);
        a0->unk44.s |= 0x40000000;
    }
}
