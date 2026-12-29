/* func_80157BC8 — shared body (overlay slot 0x80128158, h_exact 1769ca41). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80157BC8(Unkstruct_80126B58 *a0) {
    s32 s1;
    guess_AddMoveVectorThenSetVelocity(a0, 0, 0, 0x10000);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed(a0, 0x1A000);
    guess_ApplyVertSpeed(a0);
    if (func_8014ED28(a0) != 0) {
        guess_ClearMoveVector(a0);
    }
    s1 = func_8016158C(a0);
    if ((s1 & 5) != 0) {
        func_80161D20(a0, a0->unk16E);
        guess_SpawnSmallObjectType2(a0, 1);
        func_8016706C(4);
        func_8016706C(5);
        func_801599A4(a0);
        func_80159B3C(a0);
    }
    if (s1 != 0) {
        return;
    }
    if (a0->unk34 > 0) {
        func_801599A4(a0);
        guess_ClearMoveVector(a0);
        func_8015BE04(a0);
    } else {
        func_801725A4(a0);
    }
}
