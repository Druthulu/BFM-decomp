/* func_8017F8A8 — shared body (overlay slot 0x80128158, h_exact c4911ca7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
    extern void func_8017FB40(Ent_80164930_80164930 *param_1);
    extern void (*D_8018DAA8[])(int);
    extern void func_80162D28(Ent_80164930_80164930 *a0);
    void func_8017F8A8(Ent_80164930_80164930 *param_1)
    {
        KR_AS(void, func_8017FB40)();
        D_8018DAA8[*(unsigned short *)((u8 *)param_1 + 2)](param_1);
        if (param_1->unk20.val != 0) {
            ((void (*)(void *))func_80162D28)(param_1);
        }
    }
