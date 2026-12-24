/* func_8016A08C — shared body (overlay slot 0x80128158, h_exact cc17e4fe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_80078EBF;
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80147364(u16 param_1, u16 param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016A08C(Unkstruct_8011D030 *param_1) {
    s32 s0;
    void *s1;
    u8 buf20[8];
    u8 buf18[8];
    s32 iVar4;
    s16 sVar2;
    if (D_80078EBF != 0) {
        s1 = buf18;
        ((void (*)(void *, void *))guess_GetPlayerFramePointsB)(buf20, s1);
        param_1->unk30.val.s = (s32)(u32)D_80078EBF - 0x18;
        if ((s32)((u32)D_80078EBF - 0x18) >= 0) {
            func_8016A290(param_1, buf20, s1);
            iVar4 = param_1->unk1C.s + 1;
            param_1->unk1C.s = iVar4;
            if (iVar4 == 4) {
                guess_PlaySoundUnlessSkipped(0x44C);
            }
            if (D_80078EBF < 0x80) {
                sVar2 = 0;
                do {
                    sVar2 = sVar2 + 1;
                } while (sVar2 < 2);
                ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x17, param_1, (s32)param_1->unk4.i.hi.s, (s32)param_1->unk8.i.hi.s,
                              (s32)param_1->unkC.i.hi.s, 0, 0);
            } else {
                if (param_1->unk24.w.unk2A.s == 0) {
                    param_1->unk24.w.unk2A.s = 1;
                    param_1->unk1C.s = 0x100;
                }
                if ((param_1->unk1C.u & 0x1F) == 0) {
                    guess_PlaySoundUnlessSkipped(0x44D);
                }
            }
        }
    } else {
        ((void (*)(s32, s32))func_80147364)(4, 0x44C);
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
