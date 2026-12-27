/* func_80140E6C — shared body (overlay slot 0x80128158, h_exact 0b0f53ec). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80140E6C(void) {
    void *puVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    unsigned int uVar4;

    puVar1 = (*(void * *)&engData_8017FB9C);
    uVar2 = guess_IntToBcd_2(D_80078E7F, 0x18);
    uVar3 = guess_IntToBcd_2(D_80078E7E, 0xc);
    uVar4 = guess_IntToBcd_2(D_80078E7D, 0);
    guess_BcdToDigitCodes(uVar2 | 0xb00000 | uVar3 | 0xb00 | uVar4, 8, puVar1, 0);
}
