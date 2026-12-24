/* func_80130278 — shared body (overlay slot 0x80128158, h_exact bb4d8523). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
void func_80130278(Unkstruct_801202A0 *arg0) {
    s32 flag;
    flag = 0;
    arg0->unkC1.u = 0xB;
    if (arg0->unkC4 & 1) {
        func_80131E00((Unkstruct_801202A0 *)arg0, 0xE);
        return;
    }
    if (arg0->unkB4.s & 0x800) {
        func_80131170(arg0, 0, 0);
        flag = 1;
    }
    if (((s32 (*)(void *, int))guess_CallActorEventHandler)(arg0, 0x2C) != 0) {
        flag = 1;
    }
    if (flag == 0) {
        func_80131E00((Unkstruct_801202A0 *)arg0, 6);
    }
}
