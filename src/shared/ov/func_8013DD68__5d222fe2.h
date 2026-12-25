/* func_8013DD68 — shared body (overlay slot 0x80128158, h_exact 5d222fe2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013DD68() {
    extern void SetDrawEnv(void *p, void *env);
    extern u16 D_800AF7B8;
    extern u8 D_800BA0E4[];
    extern u8 D_8017FC1C[];

    u32 *p;
    u16 uVar1;
    u16 *puVar16;
    u16 *q;
    PktTpSprt_8013DD68 *puVar10;
    u16 uVar2;
    int uVar5;
    int iVar14;
    DrawEnv_8013DD68 buf;
    s32 tail[1]; /* T21.c18: frame tail of the 0x68 env buffer (never touched); split 1+2 keeps 4-byte placement */
    s32 tail2[2];
    u8 *pbase;


    pbase = ((u8 *)guess_g_RenderWork);
    puVar16 = (*(u16 * *)&D_8018E774);
    p = (*(u32 * *)&D_800A5E60);
    uVar1 = *puVar16;
    puVar16 = puVar16 + 1;

    buf = ((DrawEnv_8013DD68 *)(pbase + 0x38))[D_800AF7B8];
    *((u8 *)&buf + 0x18) = 0;
    SetDrawEnv(p, &buf);
    setaddr(p, LOWU(*OTE));
    OTE->addr = (u32)p;
    p = p + 0x10;
    iVar14 = 0;
    if (uVar1 != 0) {
        int c5 = 5;
        puVar10 = (PktTpSprt_8013DD68 *)p + 1;
        q = puVar16 + 8;
        do {
            setlen(&puVar10[-1], c5);
            uVar2 = q[-6];
            puVar10[-1].code = 100;
            puVar10[-1].r0 = (u8)D_8018E7A4;
            puVar10[-1].g0 = (u8)D_8018E7A8;
            uVar5 = D_8018E7AC;
            puVar10[-1].tpage = uVar2 & 0x9ff | 0xe1000400;
            puVar10[-1].b0 = (u8)uVar5;
            puVar10[-1].x0 = q[-4];
            iVar14 = iVar14 + 1;
            puVar10[-1].y0 = q[-3];
            puVar10[-1].u0 = (u8)*puVar16;
            puVar10[-1].v0 = (u8)q[-7];
            puVar10[-1].clut = 0x7800;
            puVar16 = puVar16 + 8;
            puVar10[-1].w = q[-2];
            puVar10[-1].h = q[-1];
            setaddr(p, LOWU(*OTE));
            puVar10++;
            OTE->addr = (u32)p;
            p = p + 6;
            q = q + 8;
        } while (iVar14 < (int)(u32)uVar1);
    }
    SetDrawEnv(p, D_8017FC1C);
    setaddr(p, LOWU(*OTE));
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}
