/* func_8014ADE0 — shared body (overlay slot 0x80128158, h_exact 8e362b78). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 func_8016F1C4(void);
extern s32 func_8014B154(Unkstruct_80126B58 *a0);
extern void func_8014BD24(s32 a0, s32 a1);
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014BC80(s32 a0, s32 a1);
extern void func_8014BD60(void *a0, s32 a1);
extern void func_8014B084(void);
extern s32 guess_TestGameFlag(s32 a0);
void func_8014ADE0(Unkstruct_80126B58 *a0)
{
    /* BLOCK-scope extern: the s32 view of the accumulator. The only file-scope decl of
     * this symbol in the TU is `extern s16 D_80078E90;` from DEFINE_func_8014B034(),
     * instantiated at line 1166 — AFTER our slot at 1162 — so gcc-2.7.2 emits only
     * "warning: type mismatch with previous external decl" (probe-verified, exit 0, no
     * -Werror in the build) instead of a hard `conflicting types` error. Unlike
     * `*(s32*)&D_80078E90`, this keeps the symbol_ref INSIDE the mem so each access folds
     * to `lui %hi / lw %lo`; taking the address instead materializes it and CSE hoists it
     * into a reg across all 4 uses (§18 &sym trap) — measured, it shifts ~100 insns. */
    extern s32 D_80078E90;
    Unkstruct_80078E78 *p = &guess_g_PlayerRecord;
    s32 temp_s2;
    s32 var_a1;
    if (func_8016F1C4() != 0) {
        return;
    }
    if ((a0->unk0 == 0x1A) || (a0->unk0 == 0x1E) || (a0->unk44.s & 0x10)) {
        return;
    }
    temp_s2 = D_80078E90;
    if (func_8014B154((s32 *)a0) != 0) {
        D_80078E90 = D_80078E90 + 0xAAA8;
    } else {
        D_80078E90 = D_80078E90 + 0x1555;
    }
    if ((p->unk18.v0.unk1A - (temp_s2 >> 16)) > 0) {
        if (p->unk49 == 3) {
            func_8014BD24(a0, 1);
        }
    }
    if (((s16)(p->unk18.v0.unk1A / 60) - (s16)((s16)(temp_s2 >> 16) / 60)) > 0) {
        if (func_8014B154((s32 *)a0) == 0) {
            var_a1 = 4;
        } else if (guess_TestGameFlag(0x1B) & 0xFF) {
            var_a1 = 0xA;
        } else {
            var_a1 = 4;
        }
        if (p->bp_current.u != 0) {
            func_8014BB24(a0, var_a1, 0);
        } else if (p->hp_current.u != 0) {
            if (p->hp_current.u >= 5U) {
                func_8014BC80(a0, 4);
            } else {
                p->hp_current.u = 1;
            }
        }
        if (func_8014B154((s32 *)a0) != 0) {
            if (guess_TestGameFlag(0x1B) & 0xFF) {
                func_8014BD24(a0, 8);
            } else {
                func_8014BD60(a0, 1);
            }
        } else {
            func_8014BD60(a0, 4);
        }
    }
    if (p->unk18.v0.unk1A >= 0x5A0) {
        p->unk18.v2.unk0 = 0;
        func_8014B084();
    }
}
