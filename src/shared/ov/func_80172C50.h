/* func_80172C50 — shared body (overlay slot 0x80128158, h_exact d50cc510). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80174684(void *);
void func_80172C50(SVECTOR *a0) {
    extern SVECTOR D_80126B30;
    *(ElemK *)&D_80126B30 = *(ElemK *)a0;
    func_80174684((void *)func_80172CA0);
}
