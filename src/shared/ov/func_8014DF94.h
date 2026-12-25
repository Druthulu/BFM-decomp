/* func_8014DF94 — shared body (overlay slot 0x80128158, h_exact ffc0ad5d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014E284(Unkstruct_80126B58 *a0, s16 *arg1, s16 *arg2);
extern s32 func_8014E048(Unkstruct_80126B58 *a0, u16 *a1, u16 *a2); /* u16*: def lhu semantics (T5b reconcile; ptr param type codegen-neutral for the caller) */
/* $v0 at exit: result of func_8014E048 or result of func_8014E284; asm body, no C return */
s32 func_8014DF94(Unkstruct_80126B58 *arg0) {
    s16 a[3];
    s16 b[3];
    s32 u88;
    s32 u8C;
    s32 t;
    s32 t2;
    u88 = arg0->unk88.u.vx;
    a[0] = u88;
    a[1] = arg0->unk88.u.vy - 0x10;
    u8C = arg0->unk88.u.vz;
    a[2] = u8C;
    t = arg0->unk4.i.hi.u;
    b[0] = t;
    b[1] = arg0->unk8.i.hi.u - 0x10;
    t = t - u88;
    t2 = arg0->unkC.i.hi.u;
    u88 = u88 - t;
    b[0] = t;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B headers1) wall:flow-unused-result
    b[0] = u88;
    b[2] = t2;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B headers1) wall:flow-unused-result
    t2 = t2 - u8C;
    u8C = u8C - t2;
    b[2] = t2;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B headers1) wall:flow-unused-result
    b[2] = u8C;
    if (arg0->unk170 == 0) {
        func_8014E284(arg0, a, b);
    } else {
        func_8014E048(arg0, a, b);
    }
}
