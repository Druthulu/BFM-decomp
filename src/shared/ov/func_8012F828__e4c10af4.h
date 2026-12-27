/* func_8012F828 — shared body (overlay slot 0x80128158, h_exact e4c10af4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012F828(int param_1)
{
    *(unsigned char *)(param_1 + 0xC1) = 4;
    if (*(unsigned int *)(param_1 + 0xB4) & 8) {
        func_80131170(param_1, engData_8017EF78, 0xB);
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 9);
}
