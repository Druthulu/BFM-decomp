/* func_80132288 — shared body (overlay slot 0x80128158, h_exact aa58fb49). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern void func_801325B8(int a0, int a1, int a2, int a3, int a4);
void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3) {
    int src; int dst;
    *(int *)((u8 *)param_1 + 0x0) = (int)param_2;
    param_1->step = 0;
    param_1->tick = 0;
    param_1->model = param_3;
    {
        register char *node __asm__("$6") = (char *)*(int *)((int)param_2->node);  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
        if (*(int *)(node + 4) == 1) src = *(int *)(node + 0xC);
        else src = (int)(node + ((*(unsigned int *)(node + 0xC) >> 2 << 2) + 0xC));
    }
    {
        char *p3 = (char *)param_3;
        if (*(int *)(p3 + 4) == 1) dst = *(int *)(p3 + 0xC);
        else dst = (int)(p3 + ((*(unsigned int *)(p3 + 0xC) >> 2 << 2) + 0xC));
        func_8005C324(dst, src, *(int *)(p3 + 0x10) << 3);
    }
    {
        register int *pn __asm__("$3") = (int *)((int)param_2->node);  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
        if (pn[2] != 0) {
            {
                register char *node __asm__("$6") = (char *)pn[0];  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B headers1) wall:greg-copy-pref
                if (*(int *)(node + 4) == 1) src = *(int *)(node + 0x14);
                else src = (int)(node + ((*(unsigned int *)(node + 0x14) >> 2 << 2) + 0xC));
            }
            {
                char *p3 = (char *)param_3;
                if (*(int *)(p3 + 4) == 1) dst = *(int *)(p3 + 0x14);
                else dst = (int)(p3 + ((*(unsigned int *)(p3 + 0x14) >> 2 << 2) + 0xC));
                func_8005C324(dst, src, *(int *)(p3 + 0x18) << 3);
            }
        }
    }
    if (param_2->rate < 0) {
        int *node = (int *)((int)param_2->node);
        func_801325B8(param_3, node[0], node[1], node[2], 0x1000);
    }
}
