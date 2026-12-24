/* func_8016A1CC — shared body (overlay slot 0x80128158, h_exact d4c8dd1e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_80078EBF;
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_80147364(u16 param_1, u16 param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016A1CC(Unkstruct_8011D030 *param_1)
{
    int iVar1;
    if (D_80078EBF != 0) {
        iVar1 = param_1->unk30.val.s = D_80078EBF - 0x18;
        if (iVar1 >= 0) {
            iVar1 = param_1->unk1C.s + 1;
            param_1->unk1C.s = iVar1;
            if (iVar1 == 4) {
                guess_PlaySoundUnlessSkipped(0x44c);
            }
            if (D_80078EBF >= 0x80) {
                if (param_1->unk24.w.unk2A.s == 0) {
                    param_1->unk24.w.unk2A.s = 1;
                    param_1->unk1C.s = 0x100;
                }
                if ((*(unsigned int *)((u8 *)param_1 + 0x1c) & 0x1f) == 0) {
                    guess_PlaySoundUnlessSkipped(0x44d);
                }
            }
        }
    } else {
        ((void (*)(int, int))func_80147364)(4, 0x44c);
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
