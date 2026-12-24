/* func_80163328 — shared body (overlay slot 0x80128158, h_exact 6830db40). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 *D_80115100[];
extern u16 D_80126B18[];
extern s32 D_80115200;
void func_80163328(Ent_80164930_80164930 *arg0) {
    u32 i;
    Unkstruct_801202A0 **table;
    SVECTOR *src;
    s32 *flags;
    i = 0;
    table = D_80115100;
    src = D_80126B18;
    flags = &D_80115200;
    do {
        if (*flags & 1) {
            Unkstruct_801202A0 *dst = (Unkstruct_801202A0 *)((u8 *)*table);
            dst->unk7C.sv = *(Vec4s *)src;
            *(s16 *)((u8 *)*table + 0x82) = 0;
        }
        table += 1;
        src += 1;
        i += 1;
        flags += 1;
    } while (i < 3);
}
