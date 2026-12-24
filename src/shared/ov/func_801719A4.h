/* func_801719A4 — shared body (overlay slot 0x80128158, h_exact 7890648e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *D_8011F738;
void func_801719A4(Unkstruct_80126B58 *a0, int a1)
{
    u32 i;
    s32 off;
    s32 pad[1];
    for (i = 0; i < a1; i++) {
        off = i * 4;
        *(s32*)((s32)&D_8011F738 + off) =
            *(s32*)(((a0->unk214.u + i) << 2) + a0->unk1FC);
    }
    a0->unk214.u += i;
}
