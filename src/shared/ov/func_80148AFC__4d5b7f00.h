/* func_80148AFC — shared body (overlay slot 0x80128158, h_exact 4d5b7f00). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_80148AFC(void *a0) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 (*D_80180D70[])(void *, s32);
    Unkstruct_80126B58 *p = (s32)a0;
    RenderHead *iVar5 = p->unk20.h;
    s32 tmp = (ratan2(guess_g_ActiveCamera->unk3C.w.unk44 - guess_g_ActiveCamera->unk3C.w.unk50,
                      guess_g_ActiveCamera->unk3C.w.unk48 - guess_g_ActiveCamera->unk3C.w.unk3C) - 0x400) & 0xFFF;
    s32 ang = tmp;

    switch (p->unkA9) {
    case 0x41:
        return D_80180D70[p->unkAA.u >> 12](a0, tmp) & 0xFF;
    case 0x53:
    case 0x73:
        if ((p->unkAE & 0xFF) == 0x80 && (p->unkAE >> 8) == 0x80) {
            return 0;
        }
        tmp = ratan2((p->unkAE & 0xFF) - 0x80, 0x80 - (p->unkAE >> 8));
        iVar5->unk10.w.unk12.u = (ang + tmp) & 0xFFF;
        return 1;
    }
}
