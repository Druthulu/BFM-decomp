/* func_801497A8 — shared body (overlay slot 0x80128158, h_exact a3d1ef66). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EC1;
extern s32 func_8014CB7C(void);
extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0) {
    u8 *s1 = &guess_g_PlayerRecord;
    /* Zero-byte RC-7 "second set": reg_n_sets(s1)==2 fails update_equiv_regs'
       single-set gate -> no REG_EQUIV -> the address constant is NOT
       rematerialized at its lone use; it is held in a callee-saved reg ($s1)
       across the calls, as the target does. NOT a register pin (no $N). */
    __asm__("" : "=r"(s1) : "0"(s1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:cse-const-addr
    if (a0->unk0 == 0x1A) goto ret0;
    if (func_8014CB7C() != 0) goto ret0;
    if (D_80078EC1 == 0xF) {
        if (func_8014C088((s32)a0, 0xA) != 0) goto ret0;
    }
    if (a0->unk44.s & 0x404) goto ret0;
    if (func_80165658((s32)a0, s1[0x49]) & 0x80) goto ret0;
    if (a0->unkAC.u & 0x20) return 1;
ret0:
    return 0;
}
