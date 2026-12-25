/* func_8012DF34 — shared body (overlay slot 0x80128158, h_exact 934e4124). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_8012DF34(Unkstruct_801202A0 *a0, s32 a1, s32 a2) {
    s32 s0 = a2;
    Unkstruct_80126B58 *p = (Unkstruct_80126B58 *)(&guess_g_PlayerActor);
    if (a0 != 0) {
        if (a0->unkAA != 0) {
            return 0;
        }
    }
    if (func_80135888(p->unk20.val, p->unk38, a1, s0) != 0) {
        guess_SetPlayerHit(1, 1, 0, 0xA, s0, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}
