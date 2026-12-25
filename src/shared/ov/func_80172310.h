/* func_80172310 — shared body (overlay slot 0x80128158, h_exact 9525ccbc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
void func_80172310(SVECTOR *a0) {
    func_80172358((u8 *)&guess_g_PlayerActor, a0);
    guess_g_PlayerModelPtr->head.unk10.w.unk12.u = (u16)a0->pad;
}
