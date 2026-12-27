/* func_80148D44: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80148D44(void) {
    s32 ang;
    register s32 a __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_rj0) wall:cse-copy-merge
    Unkstruct_80126948 *p;
    s32 res;
    s32 d;

    p = guess_g_ActiveCamera;
    a = (ratan2(p->unk3C.w.unk44 - p->unk3C.w.unk50,
                  p->unk3C.w.unk48 - p->unk3C.w.unk3C) - 0x400) & 0xFFF;
    d = (s32)D_80126C01;
    ang = a;
    if (d == 0x53) {
        goto final;
    }
    if (d < 0x54) {
        if (d == 0x41) {
            goto call;
        }
        return 0x41;
    }
    if (d != 0x73) {
        return 0x73;
    }
    goto final;
call:
    return (s32)(s16)((s16 (*)(s32))(engData_80180740[D_80126C02 >> 0xc]))(a);
final:
    {
        u32 e = guess_g_PadLeftStick;
        if (((e & 0xff) == 0x80) && ((e >> 8) == (e & 0xff))) {
            return -1;
        }
        res = (ang + ratan2((guess_g_PadLeftStick & 0xff) - 0x80, 0x80 - (guess_g_PadLeftStick >> 8))) & 0xFFF;
    }
    return res;
}
