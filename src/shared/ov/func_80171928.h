/* func_80171928 — shared body (overlay slot 0x80128158, h_exact d6fa4f05). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80171928(Unkstruct_80126B58 *a0)
{
    u8 idx     = *(u8 *)((char *)a0 + 0x214);
    u32 *base    = *(u32 **)((char *)a0 + 0x1FC);
    u32  cur     = *(u32 *)((char *)a0 + 0x1F8);
    *(u32 *)((char *)a0 + 0x1F8) = base[idx] | (cur & 0x7F000000);
    ((void (*)(void *))func_80171A1C)(a0);
}
