/* func_8012AE00 — shared body (overlay slot 0x80128158, h_exact a0992d25). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80013478(s32 a0, s32 a1);
s32 func_8012AE00(Unkstruct_801202A0 *a0) {
    s16 sp10[3];
    SVECTOR sp18;
    Blk8_80133CD4 sp20;
    s32 r1, r2;
    s32 base;
    s32 p18 = (s32)&sp18;
    sp10[0] = a0->unk38.h.unk3A.u;
    sp10[1] = a0->unk38.h.unk3E.u;
    sp10[2] = a0->unk38.h.unk42.u;
    sp18.vx = a0->unk4.i.hi.u;
    sp18.vy = a0->unk8.i.hi.u;
    sp18.vz = a0->unkC.i.hi.u;
    base = (s32)&guess_g_PlayerActor;
    sp20 = sp18;
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)sp10, (s32)&sp20) == 0) {
        return 0;
    }
    base += 4;
    r1 = func_80013478(base, (s32)sp10);
    r2 = func_80013478(base, p18);
    if (r1 < r2) {
        return 0;
    }
    a0->unk4.val = a0->unk38.w.w38;
    a0->unk8.val = a0->unk38.w.w3C;
    a0->unkC.val = a0->unk38.w.w40;
    return 1;
}
