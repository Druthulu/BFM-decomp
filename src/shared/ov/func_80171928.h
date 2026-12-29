/* func_80171928 — shared body (overlay slot 0x80128158, h_exact d6fa4f05). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80171928(Unkstruct_80126B58 *a0)
{
    u8 idx     = a0->unk214.u;
    s32 *base    = a0->unk1FC;
    u32  cur     = a0->unk1F8.u;
    a0->unk1F8.u = base[idx] | (cur & 0x7F000000);
    func_80171A1C(a0);
}
