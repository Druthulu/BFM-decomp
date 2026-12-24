/* func_8018942C — shared body (overlay slot 0x80128158, h_exact 10e3ce27). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80188C60(s32 a0);
extern int func_80178970(void);
void func_8018942C(Unkstruct_801202A0 *arg0) {
    u16 val_34;
    s16 val_fe, val_a;
    val_34 = arg0->unk34.u;
    if (val_34 == 0) {
        if (guess_TickWaitTimer(arg0) != 0) {
            arg0->unk14.val = 0x10000;
            arg0->unk34.u = arg0->unk34.u + 1;
        }
    } else {
        val_fe = arg0->unkFE.s;
        val_a = arg0->unk8.i.hi.s;
        if (val_a < (val_fe - 0xA0)) {
            guess_ApplyAccelAndVelocity(arg0);
        } else {
            func_80188C60(arg0);
        }
    }
    ((void (*)(void *))func_80178970)(arg0);
}
