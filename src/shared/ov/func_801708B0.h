/* func_801708B0 — shared body (overlay slot 0x80128158, h_exact 07865805). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801708B0(Unkstruct_80126B58 *a0)
{
    u16 sp10[4];
    u16 sp18[4];
    Unkstruct_801202A0 *r;
    guess_GetPlayerFramePointsA((s32)&sp10, (s32)&sp18);
    guess_ObjRotTransSV(a0, &sp10, &sp10);
    r = func_8014C168(a0, (s32)D_8011F738);
    r->unk4.i.hi.u = sp10[0];
    r->unk8.i.hi.u = sp10[1];
    r->unkC.i.hi.u = sp10[2];
    func_80171928(a0);
}
