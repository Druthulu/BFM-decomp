/* func_8012FB54 — shared body (overlay slot 0x80128158, h_exact d27da4c5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_CallActorEventHandler(int);
void func_8012FB54(s32 a0) {
    s32 s0 = a0;
    s32 v1;
    s32 p;
    if ((*(s32 *)(s0 + 0xB4) & 0x10000) != 0) {
        *(s32 *)(s0 + 0x4) = *(s32 *)(s0 + 0x4) + *(s32 *)(s0 + 0x10);
        *(s32 *)(s0 + 0x8) = *(s32 *)(s0 + 0x8) + *(s32 *)(s0 + 0x14);
        *(s32 *)(s0 + 0xC) = *(s32 *)(s0 + 0xC) + *(s32 *)(s0 + 0x18);
        v1 = *(s32 *)(s0 + 0x1C) - 1;
        *(s32 *)(s0 + 0x1C) = v1;
        if (v1 == 0) {
            func_801319E0(s0);
        } else {
            p = guess_SpawnActorType1C(s0, 1);
            if (p != 0) {
                *(s16 *)(p + 0xA) = *(u16 *)(p + 0xA) + *(u16 *)(s0 + 0xAC);
            }
            if (*(s32 *)(s0 + 0x1C) == 0x13) {
                guess_RequestSound(0x8F2, 0);
            }
        }
    }
    KR_AS(s32, guess_CallActorEventHandler)(s0, 0x36);
}
