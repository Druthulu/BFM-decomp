/* func_801379FC — shared body (overlay slot 0x80128158, h_exact c5517b87). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern struct S8013A0A4 *D_80127524;
extern s32 guess_g_GlyphUploadsLeft[]; // Names ledger: config/names.tsv guess_g_GlyphUploadsLeft
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern s16 D_801269F4[][0x26];
extern s32 D_801269F8[][0x13];
extern void func_80138BE0(struct S8013A0A4 *a0);
extern void func_80137BD8(struct S8013A0A4 *a0);
extern void func_8013A380(void);
void func_801379FC(void) {
    s32 i;
    guess_g_GlyphUploadsLeft[0] = 0x24;
    if ((D_80127524 != 0) && (D_80127524->unk0.val != 0)) {
        s32 p;

        func_80138BE0((s32)D_80127524);
        i = 0;
        p = (s32)guess_g_TextBoxes;

        do {
            if ((p != (s32)D_80127524) && (guess_g_TextBoxes[i].unk0.val != 0)) {
                func_80138BE0(p);
            }
            p = p + 0x4c;
            i = i + 1;

        } while (i < 3);
    } else {
        s32 p;

        i = 0;
        p = (s32)guess_g_TextBoxes;

        do {
            if (guess_g_TextBoxes[i].unk0.val != 0) {
                func_80138BE0(p);
            }
            p = p + 0x4c;
            i = i + 1;

        } while (i < 3);
    }
    {
        s32 p;

        s32 flags;
        i = 0;
        p = (s32)guess_g_TextBoxes;

        do {
            if (D_801269F4[i][0] != 0) {
                if (guess_g_TextBoxes[i].unk0.val != 0) {
                    flags = D_801269F8[i][0];
                    if ((flags & 0x1000) != 0) {
                        if ((flags & 0x2000) == 0) {
                            func_80137BD8(p);
                        }
                    }
                }
            }
            p = p + 0x4c;
            i = i + 1;

        } while (i < 3);
    }
    func_8013A380();
}
