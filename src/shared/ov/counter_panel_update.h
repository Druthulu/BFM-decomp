/* the two counters +0x2C and +0x30 point to: sounds while they change, the shown value eases towards the first, the color of the second box pulses. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    u16 w1;
    u16 w2;
    s16 t;
    s32 cur;
    s32 r;
    u16 frame;
    u16 x1;
    u16 x2;
    u8 c;
    s32 last;
    u16 *shown;

    w1 = *(u16 *)a0->unk2C.val.s;
    t = w1 - engData_8019FF3C[0];
    last = engData_8019FF40;
    w2 = *(u16 *)a0->unk30.val.s;
    if (last == 0) {
        if (t != 0) {
            if (t > 0) {
                guess_PlaySoundUnlessSkipped(0x542);
            } else {
                guess_PlaySoundUnlessSkipped(0x543);
            }
        }
    } else {
        if (t == 0) {
            func_80147364(4, 0x542);
            func_80147364(4, 0x543);
        }
    }
    if (engData_8019FF38 == 0) {
        guess_PlaySoundUnlessSkipped(0x541);
    }
    if ((s16)w2 == engData_8019FF38) {
        func_80147364(4, 0x541);
    }
    cur = a0->unk24.w.unk28.s;
    engData_8019FF40 = t;
    engData_8019FF38 = w2;
    r = func_80012F74(cur, (s16)w1, 4, 1);
    shown = &a0->unk24.w.unk28.u;
    *shown = r;
    frame = guess_g_FrameCounter;
    *(u16 *)engData_8019FF3C = r;
    x1 = *shown;
    engData_801838EA = 0x61 - x1;
    x2 = *shown;
    engData_8018395A = 0x61 - engData_8019FF38;
    engData_8018395E = engData_8019FF38;
    engData_801838EE = x2;
    c = rsin((frame & 0xF) << 8) / 64 + 0x40;
    engData_80183961 = c;
    engData_80183965 = c;
    engData_80183960 = c + (u8)engData_8019FF38;
    engData_80183964 = c + (u8)engData_8019FF38;
}
