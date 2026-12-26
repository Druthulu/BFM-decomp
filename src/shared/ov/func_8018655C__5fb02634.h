/* func_8018655C — shared body (overlay slot 0x80128158, h_exact 5fb02634). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
void func_8018655C(Unkstruct_801202A0 *a0) {
    s32 sp10[4];
    s32 sp20[2];
    register s32 i __asm__("$19");  // !FAKE: pin $19 — NEEDED DIFFERS (P36 rung B headers2) wall:greg-priority
    s32 r;
    register Unkstruct_801202A0 *t __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B headers2) wall:greg-priority
    s32 v;
    s32 w;
    v = a0->unk1C - 1;
    a0->unk1C = v;
    if (v <= 0) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }
    sp10[0] = aD80126B5C_w;
    sp10[1] = D_80126B60 + 0xFFC00000;
    sp10[2] = D_80126B64;
    func_8012B77C((s32)sp20, (u8 *)a0 + 4, (s32)sp10);
    w = sp20[0];
    a0->unkFC.h += guess_GetAngleStepToward(a0->unkFC.h, (s16)sp20[0], 0xA);
    a0->unkFE.h += guess_GetAngleStepToward(a0->unkFE.h, w >> 16, 0xA);
    a0->unk20.h->unk10.w.unk10.s = (u16)a0->unkFC.h;
    a0->unk20.h->unk10.w.unk12.s = (u16)a0->unkFE.h;
    a0->unk20.h->unk10.w.unk14.s = 0;
    func_8012B370(a0);
    guess_SetLocalVelocity(a0, (s32)D_801905C4);
    if (func_8012CBCC(a0) != 0) {
        for (i = 0x600; i < 0xB00; i += 0x100) {
            t = guess_SpawnActor(0x265, 2, a0);
            if (t != 0) {
                r = rand() & 7;
                t->unk10.val =
                    (-rsin(a0->unkFE.h + i) * r) << 4;
                t->unk18.val =
                    (-rcos(a0->unkFE.h + i) * r) << 4;
            }
        }
        guess_FreeActor((void *)a0);
    } else if (func_8012D5E4(a0, (s32)D_801905D4, (s32)D_801905DC, 0x20) == 1) {
        for (i = 0x600; i < 0xB00; i += 0x100) {
            t = guess_SpawnActor(0x265, 2, a0);
            if (t != 0) {
                r = rand() & 7;
                t->unk10.val =
                    (-rsin(a0->unkFE.h + i) * r) << 4;
                t->unk18.val =
                    (-rcos(a0->unkFE.h + i) * r) << 4;
            }
        }
        guess_FreeActor((void *)a0);
    } else {
        if ((a0->unk1C & 3) == 0) {
            guess_SpawnActor(0x265, 2, a0);
        }
        a0->unk20.h->unk10.w.unk10.s = 0;
        a0->unk20.h->unk10.w.unk12.s = 0;
        a0->unk20.h->unk10.w.unk14.s = (u16)a0->unkFE.h + 0x200;
    }
}
