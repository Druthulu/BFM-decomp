/* func_8014F3E8 — shared body (overlay slot 0x80128158, h_exact 2ccf344d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014F468(void);
extern int func_8014F6F4(void);
s32 func_8014F3E8(Unkstruct_80126B58 *param_1)
{
    if ((param_1->unk44.u & 0x40000) == 0) {
        if ((param_1->unk4.i.hi.s == param_1->unk88.v.vx) &&
            (param_1->unk8.i.hi.s == param_1->unk88.v.vy) &&
            (param_1->unkC.i.hi.s == param_1->unk88.v.vz)) {
            return ((s32 (*)(void))func_8014F468)();
        } else {
            return func_8014F6F4();
        }
    }
    return 0;
}
