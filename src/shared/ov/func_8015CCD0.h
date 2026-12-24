/* func_8015CCD0 — shared body (overlay slot 0x80128158, h_exact b57fcdbb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_801725E0(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_NextStep(void *a0);
/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x3C, ov_MAIN_012 objdump */
s32 func_8015CCD0(Unkstruct_80126B58 *param_1)
{
    guess_SetAnim(param_1, 0x14);
    param_1->unkB8.s = 0;
    func_801725E0((u8 *)param_1);
    param_1->unk234.val = 0xF;
    guess_PlaySoundUnlessSkipped(0x6A7);
    guess_NextStep((void *)param_1);
}
