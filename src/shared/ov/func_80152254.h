/* func_80152254 — shared body (overlay slot 0x80128158, h_exact ba4426b0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void guess_ClearMoveVector(void *a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
void func_80152254(Unkstruct_80126B58 *a0) {
    /* reserved stack local sets frame 0x28 (16-byte local region) */
    s32 pad[4];
    func_80149020(a0);
    if (func_80153800((s32)a0) == 0) {
        a0->unk4.i.lo = 0;
        a0->unk8.i.lo = 0;
        a0->unkC.i.lo = 0;
        a0->unk4.i.hi.u = a0->unk88.u.vx;
        a0->unk8.i.hi.u = a0->unk88.u.vy;
        a0->unkC.i.hi.u = a0->unk88.u.vz;
        guess_ClearMoveVector((s32)a0);
        func_801522CC((s32)a0);
        func_80159B3C((s32)a0);
        func_80165718((s32)a0);
    }
}
