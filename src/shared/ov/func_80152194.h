/* func_80152194 — shared body (overlay slot 0x80128158, h_exact 71fdce9c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80152194(Unkstruct_80126B58 *a0) {
    u8 v1;
    func_80149020(a0);
    guess_SetVelocityFromMoveVector(a0);
    guess_ApplyVelocity(a0);
    guess_AddVertSpeed(a0, 0x4000);
    guess_ApplyVertSpeed(a0);
    v1 = a0->unkDE.u;
    a0->unkDE.u = v1 + 0xFF;
    if (v1 == 0) {
        func_801470B4(a0);
        func_8015369C(a0);
        guess_NextStep(a0);
    }
}
