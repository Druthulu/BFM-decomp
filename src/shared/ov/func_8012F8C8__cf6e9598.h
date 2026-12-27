/* func_8012F8C8 — shared body (overlay slot 0x80128158, h_exact cf6e9598). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012F8C8(Unkstruct_801202A0 *arg0) {
    arg0->unkC1 = 7;
    if ((u32)arg0->unkB4 & 0x80) {
        ((void (*)(void*, void*, s32))func_80131170)(arg0, engData_8017EF84, 0xB);
    }
    ((void (*)(void*, s32))guess_CallActorEventHandler)(arg0, 0x16);
}
