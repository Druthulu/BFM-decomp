/* guess_HandleActorEventDefault — shared body (overlay slot 0x80128158, h_exact 4640feb0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
/* guess_HandleActorEventDefault: common reply to event a1 & 0xFF: 2/0x1B switch the object to state 0x12; 0x1A/0x1C run its 0x11 handler, else free it
 * Confidence low, code inference: c = a1 & 0xFF: 2, 0x1B -> func_80131E00(a0, 0x12); 0x1A, 0x1C -> guess_CallActorEventHandler(a0, 0x11) or guess_FreeActor(a0)
 * Names ledger: config/names.tsv guess_HandleActorEventDefault */
int guess_HandleActorEventDefault(int a0, int a1)
{
    Unkstruct_801202A0 *s0 = a0;
    s32 c = a1 & 0xFF;
    if (c == 2 || c == 0x1B) {
        func_80131E00((Unkstruct_801202A0 *)s0, 0x12);
        return 1;
    }
    if (c == 0x1A || c == 0x1C) {
        if (((s32 (*)(void *, int))guess_CallActorEventHandler)(s0, 0x11) != 0) {
            return 1;
        }
        if (s0->unk78 != 0) {
            func_8002A04C(s0);
        }
        guess_FreeActor((void *)s0);
        return 1;
    }
    return 0;
}
