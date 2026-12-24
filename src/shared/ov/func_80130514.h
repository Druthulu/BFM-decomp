/* func_80130514 — shared body (overlay slot 0x80128158, h_exact f6519009). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012CBF4(s32 a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern int guess_HandleActorEventDefault(int, int);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80130514(Unkstruct_801202A0 *param_1)
{
    unsigned int uVar1;
    if ((*(unsigned int *)((u8 *)param_1 + 0xb4) & 0x40) != 0) {
        uVar1 = ((int (*)(void *))func_8012CBF4)(param_1);
        if (0xf < param_1->unk8.i.hi.s) {
            func_801319E0(param_1);
            return;
        }
        if (guess_HandleActorEventDefault(param_1, uVar1) == 1) {
            return;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            if ((uVar1 & 0x2000) != 0) {
                *(unsigned char *)((u8 *)param_1 + 0xc1) = 0;
                *(unsigned short *)((u8 *)param_1 + 0x5e) = 0;
                KR_AS(s32, guess_CallActorEventHandler)(param_1, 0xe);
            }
        }
    }
    /* Scheduling barrier: blocks gcc-2.7.2 reorg from hoisting the join-block
       `move $a0,$s0` into the first branch's delay slot (target keeps a nop there). */
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 0x13);
}
