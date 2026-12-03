/* func_80172780 — shared body (overlay slot 0x80128158, h_exact 42c65794). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80174684(void *);
extern SVECTOR D_80126B30;
void func_80172780(SVECTOR *a0) {
    *(ElemK *)&D_80126B30 = *(ElemK *)a0;
    func_80174684((void *)func_801727D0);
}
