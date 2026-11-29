/* func_80154190 — shared body (overlay slot 0x80128158, h_exact 66eda991). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80154418(void *a0);
void func_80154190(Unkstruct_80126B58 *a0, s32 a1) {
    s32 v1 = *(s32 *)((a1 << 2) + a0->unkB0.s);
    a0->unkBA = 1;
    a0->unkB8.s = 1;
    a0->unkBC = 0;
    a0->unkBD = 0;
    a0->unkDC = 0;
    a0->unkB4.val = v1;
    func_80154418((void *)a0);
}
