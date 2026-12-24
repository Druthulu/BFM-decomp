/* func_8015D57C — shared body (overlay slot 0x80128158, h_exact 5662145b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern void func_801746DC(void);
void func_8015D57C(Unkstruct_80126B58 *arg0)
{
    Unkstruct_801202A0 *p;
    guess_SetAnim((s32)arg0, 0x19);
    func_801553A8(arg0);
    func_80155440(arg0);
    guess_NextStep(arg0);
    arg0->unk234.val = 0;
    p = ((s16 *)arg0->unk178);
    if (p != 0) {
        if (p->unk0 == 0x1F8) {
            p->unkFC.s = 1;
            func_801746DC();
        }
    }
}
