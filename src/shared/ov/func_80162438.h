/* func_80162438: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of func_80162760 or andi $v0, $s3, 0x8000 at ov_SC01_000:0x80162464 or andi $v0, $s3, 0x7FFF at ov_SC01_000:0x80162684; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
s32 func_80162438(s32 _unused0) {
    extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
    extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);
    extern s16 aClockMinute_s __asm__("guess_g_ClockMinute"); // Names ledger: config/names.tsv guess_g_ClockMinute

    u32 flags;
    u8 *base;
    Unkstruct_800B5BD8 *item;

    base = &guess_g_RenderWork->unk0;
    flags = func_800291DC(0x12);
    if ((flags & 0x8000) != 0) {
        if (guess_g_TargetTimeLabel1 == 0) {
            engData_801A4620[0] = (Unkstruct_800B5BD8 *)(base + 0x65A8);
            item = (Unkstruct_800B5BD8 *)(base + 0x65A8);
            guess_SjisToGlyphCodes(engData_80181774, engData_801A462C);
            func_8001CE28(item, (s32)engData_801A462C);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -guess_g_ScreenHeight / 2 + 0x28;
        }
        if (guess_g_TargetTimeLabel2 == 0) {
            engData_801A4620[1] = (Unkstruct_800B5BD8 *)(base + 0x65E0);
            item = (Unkstruct_800B5BD8 *)(base + 0x65E0);
            guess_SjisToGlyphCodes(engData_8018178C, engData_801A4654);
            func_8001CE28(item, (s32)engData_801A4654);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -guess_g_ScreenHeight / 2 + 0x30;
        }
        if (guess_g_TargetTimeDigits == 0) {
            engData_801A4620[2] = (Unkstruct_800B5BD8 *)(base + 0x6618);
            item = (Unkstruct_800B5BD8 *)(base + 0x6618);
            func_800242D0((s16)guess_GetTimeUntilGameVar12(), engData_801A4670, 0x84);
            func_8001CE68(item, (s32)engData_801A4670);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -guess_g_ScreenHeight / 2 + 0x10;
        }
        func_800242D0((s16)guess_GetTimeUntilGameVar12(), engData_801A4670, 0x84);
        if ((flags & 0x7FFF) == aClockMinute_s) {
            func_80162760();
        }
    }
}
