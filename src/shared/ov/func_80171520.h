/* func_80171520 — shared body (overlay slot 0x80128158, h_exact d575d1e7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *D_8011F738;
extern B16 D_800A5E88;
extern B16 D_800A5E98;
extern B16 D_800A5EA8;
extern void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8017162C(void *a0);
void func_80171520(Unkstruct_80126B58 *a0) {
    u8 *v1;
    Unkstruct_8001C9D0 *p;
    func_801719A4(a0, 1);
    v1 = (u8 *)D_8011F738;
    *(B16 *)(v1 + 0x0) = D_800A5E88;
    *(B16 *)(v1 + 0x10) = D_800A5E98;
    *(B16 *)(v1 + 0x20) = D_800A5EA8;
    v1[0xE] = 0;
    v1[0xD] = 0;
    v1[0xC] = 0;
    v1[0x1E] = 0;
    v1[0x1D] = 0;
    v1[0x1C] = 0;
    v1[0x2E] = 0;
    v1[0x2D] = 0;
    v1[0x2C] = 0;
    p = a0->unk20.m;
    p->head.unk2C.u = p->head.unk2C.u | 0x20;
    a0->unk20.m->unk80.val = (s32)v1;
    func_80171990((u8 *)a0);
    func_8017162C((void *)a0);
}
