/* func_80161374 — shared body (overlay slot 0x80128158, h_exact 8868d139). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
extern void func_8015BF48(s32*);
extern void func_80015954(SVECTOR *a0, s32 a1);
int func_80161374(Unkstruct_80126B58 *param_1, unsigned int param_2) {
    extern int D_801152BC;
    if ((param_2 == 0) || (param_2 == 0x8000)) {
        ((void (*)(void *))func_801599A4)(param_1);
        ((void (*)(void *))func_8015BDD0)(param_1);
        return 1;
    }
    if ((param_2 & 0x4000) != 0) {
        if ((D_801152BC != 0) ||
            (param_1->unk8.i.hi.s >= param_1->unk88.v.vy)) {
            ((void (*)(void *))func_801599A4)(param_1);
            ((void (*)(void *))func_8015BF48)(param_1);
            return 1;
        }
        ((int (*)(int, int))func_80015954)((u8 *)param_1 + 0x88, (u8 *)param_1 + 4);
        return 0;
    }
    return 0;
}
