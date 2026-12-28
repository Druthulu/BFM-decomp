/* func_8014DF94 — shared body (overlay slot 0x80128158, h_exact ffc0ad5d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of func_8014E048 or result of func_8014E284; asm body, no C return */
s32 func_8014DF94(Unkstruct_80126B58 *arg0) {
    Vec3s a;
    Vec3s b;
    s32 u88;
    s32 u8C;
    s32 t;
    s32 t2;
    u88 = arg0->unk88.u.vx;
    a.x = u88;
    a.y = arg0->unk88.u.vy - 0x10;
    u8C = arg0->unk88.u.vz;
    a.z = u8C;
    t = arg0->unk4.i.hi.u;
    b.x = t;
    b.y = arg0->unk8.i.hi.u - 0x10;
    t = t - u88;
    t2 = arg0->unkC.i.hi.u;
    u88 = u88 - t;
    b.x = t;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B headers1) wall:flow-unused-result
    b.x = u88;
    b.z = t2;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B headers1) wall:flow-unused-result
    t2 = t2 - u8C;
    u8C = u8C - t2;
    b.z = t2;
    __asm__ __volatile__("" : : : "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B headers1) wall:flow-unused-result
    b.z = u8C;
    if (arg0->unk170 == 0) {
        func_8014E284(arg0, &a.x, &b.x);
    } else {
        func_8014E048(arg0, &a, &b);
    }
}
