/* func_8013895C — shared body (overlay slot 0x80128158, h_exact 30d23db2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern struct S8013A0A4 *D_80127524;
extern s16 func_80138DB8(void *a0, u8 a1, s32 a2);
extern void func_80138B88(struct S8013A0A4 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
void func_8013895C(struct S8013A0A4 *a0) {
    if ((s32)D_80127524 == (s32)a0 || (a0->field_8 & 0x2000)) {
        if ((s16)func_80138DB8(a0, 0, 0x40)) {
            a0->unk1F.s = a0->unk1F.u + 1;
            func_80138B88(a0);
            guess_RequestSound(0x630, 0);
        } else if ((s16)func_80138DB8(a0, 0, 0x1000)) {
            a0->unk1F.s = a0->unk1F.u - 1;
            if ((s8)a0->unk1F.s < 0) {
                a0->unk1F.s = a0->unk21 - 1;
            }
            guess_RequestSound(0x62F, 0);
        } else if ((s16)func_80138DB8(a0, 0, 0x4000)) {
            u8 cur = a0->unk1F.u;
            u8 lim = a0->unk21;
            a0->unk1F.s = cur + 1;
            if (!((s32)(s8)(a0->unk1F.s) < (s32)lim)) {
                a0->unk1F.s = 0;
            }
            guess_RequestSound(0x62F, 0);
        } else if (a0->field_8 & 0x2) {
            if ((s16)func_80138DB8(a0, 0, 0x30)) {
                a0->unk1F.s = a0->unk21 - 1;
                guess_RequestSound(0x62F, 0);
            }
        }
    }
}
