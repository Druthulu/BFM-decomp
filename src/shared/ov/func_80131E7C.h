/* func_80131E7C — shared body (overlay slot 0x80128158, h_exact 288abbc9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012E470(Unkstruct_801202A0 *a0);
extern void func_8012E4C8(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80131E7C(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x40000) {
        if (func_8012E470(a0)) {
            func_8012E4C8(a0);
            func_80131E00((Unkstruct_801202A0 *)a0, 1);
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x3A);
}
