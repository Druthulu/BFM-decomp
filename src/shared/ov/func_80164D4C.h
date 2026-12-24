/* func_80164D4C — shared body (overlay slot 0x80128158, h_exact b1e906d1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80164E40(void);
extern void guess_NextStep(void *a0);
void func_80164D4C(Ent_80164930_80164930 *arg0) {
    Ent_80164930_80164930 *a;
    RenderHead *iVar3;
    s16 sVar1;
    a = (s32)arg0;
    iVar3 = a->unk20.h;
    if (((s32 (*)(void))func_80164E40)() != 0) {
        do { guess_NextStep((void *)a); } while (0);
    } else {
        sVar1 = iVar3->unk18.w.unk1A.s + 0x100;
        iVar3->unk18.w.unk1A.s = sVar1;
        iVar3->unk18.w.unk18.s = sVar1;
    }
}
