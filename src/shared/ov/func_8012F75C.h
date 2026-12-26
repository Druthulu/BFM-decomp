/* func_8012F75C — shared body (overlay slot 0x80128158, h_exact 25f2fd43). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012F75C(Unkstruct_801202A0 *a0) {
    a0->unkC1 = 3;
    if (a0->unkB4 & 0x4) {
        KR_AS(void, func_80131B14)();
        a0->unk1C = 0x10;
        a0->unk98 = 0;
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 6);
}
