/* func_8017C1DC — shared body (overlay slot 0x80128158, h_exact b126e240). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C1DC(Unkstruct_8011D030 *param_1)
{
    int addr;

    addr = *(int *)((u8 *)param_1 + 0x20);
    if (*(unsigned int *)((u8 *)param_1 + 0x1c) & 1) {
        *(unsigned int *)(addr + 4) = *(unsigned int *)(addr + 4) | 0x80000000;
    } else {
        *(unsigned int *)(addr + 4) = *(unsigned int *)(addr + 4) & 0x7fffffff;
    }
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
