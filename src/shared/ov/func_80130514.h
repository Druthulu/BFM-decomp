/* func_80130514 — shared body (overlay slot 0x80128158, h_exact f6519009). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
void func_80130514(Unkstruct_801202A0 *param_1)
{
    u32 uVar1;
    if ((param_1->unkB4 & 0x40) != 0) {
        uVar1 = func_8012CBF4(param_1);
        if (0xf < param_1->unk8.i.hi.s) {
            func_801319E0(param_1);
            return;
        }
        if (guess_HandleActorEventDefault(param_1, uVar1) == 1) {
            return;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            if ((uVar1 & 0x2000) != 0) {
                param_1->unkC1 = 0;
                param_1->unk5C.h.unk5E = 0;
                guess_CallActorEventHandler(param_1, 0xe);
            }
        }
    }
    /* Scheduling barrier: blocks gcc-2.7.2 reorg from hoisting the join-block
       `move $a0,$s0` into the first branch's delay slot (target keeps a nop there). */
    guess_CallActorEventHandler(param_1, 0x13);
}
