/* func_80158638 — shared body (overlay slot 0x80128158, h_exact 6a497e0f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern int func_800D0F8C(int a0);
void func_80158638(Unkstruct_80126B58 *a0) {
    extern s16 g_PlayerHp;
    extern u16 ag_PlayerHp_u __asm__("g_PlayerHp");
    s32 v1;
    if (D_800B9A64 != 0) {
        return;
    }
    if (a0->unk44.s & 0x10) {
        return;
    }
    if (a0->unk0 == 0x1A) {
        return;
    }
    if (a0->unk0 == 0x1E) {
        return;
    }
    v1 = a0->unk1F8.s;
    if (v1 != 0 && (v1 & 0x08000000) == 0) {
        return;
    }
    if (ag_PlayerHp_u != 0) {
        return;
    }
    if (((s16)KR_AS(s32, func_80159464)(a0) <= 0 || (s16)KR_AS(s32, func_80159464)(a0) >= 6) &&
        func_8014C98C() == 0 && func_800D0F8C(0xA) != 0) {
        func_801599A4(a0);
        ((void (*)(void *))func_8016F0E4)(a0);
        func_80159B3C(a0);
        func_80165718((s32)a0);
        func_800D0F4C(0xA);
        func_8014BB0C();
        func_8014BDC8();
        func_8014B2A8();
        a0->unk198 = guess_OpenTextWindow((s32)&D_80110EC0);
        D_800B9A17 = 1;
    } else {
        func_801599A4(a0);
        ((void (*)(void *))func_8016F0E4)(a0);
        func_80158814(a0);
    }
}
