/* func_8018655C — shared body (overlay slot 0x80128158, h_exact 5fb02634). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_80126B5C;
void func_8018655C(Unkstruct_801202A0 *a0) {
    HiLo32 target[3];
    Rot1CDC out;
    Rot1CDC angle;
    s32 speed;

    if (--a0->unk1C <= 0) {
        guess_FreeActor(a0);
        return;
    }
    target[0].val = *(s32 *)&D_80126B5C;
    target[1].val = D_80126B60 - 0x400000;
    target[2].val = D_80126B64;
    func_8012B77C(&out, &a0->unk4, target);
    angle = out;
    a0->unkFC.h += guess_GetAngleStepToward(a0->unkFC.h, angle.a, 10);
    a0->unkFE.h += guess_GetAngleStepToward(a0->unkFE.h, angle.b, 10);
    a0->unk20.h->unk10.w.unk10.s = a0->unkFC.h;
    a0->unk20.h->unk10.w.unk12.s = a0->unkFE.h;
    a0->unk20.h->unk10.w.unk14.s = 0;
    func_8012B370(a0);
    guess_SetLocalVelocity(a0, (s32)D_801905C4);
    if (func_8012CBCC(a0) != 0) {
        s32 i;
        for (i = 0x600; i < 0xB00; i += 0x100) {
            Unkstruct_801202A0 *spark = guess_SpawnActor(613, 2, a0);
            if (spark != NULL) {
                speed = rand() & 7;
                spark->unk10.val = (-rsin(a0->unkFE.h + i) * speed) << 4;
                spark->unk18.val = (-rcos(a0->unkFE.h + i) * speed) << 4;
            }
        }
        guess_FreeActor(a0);
    } else if (func_8012D5E4(a0, (s32)D_801905D4, (s32)D_801905DC, 0x20) == 1) {
        s32 i;
        for (i = 0x600; i < 0xB00; i += 0x100) {
            Unkstruct_801202A0 *spark = guess_SpawnActor(613, 2, a0);
            if (spark != NULL) {
                speed = rand() & 7;
                spark->unk10.val = (-rsin(a0->unkFE.h + i) * speed) << 4;
                spark->unk18.val = (-rcos(a0->unkFE.h + i) * speed) << 4;
            }
        }
        guess_FreeActor(a0);
    } else {
        if ((a0->unk1C & 3) == 0) {
            guess_SpawnActor(613, 2, a0);
        }
        a0->unk20.h->unk10.w.unk10.s = 0;
        a0->unk20.h->unk10.w.unk12.s = 0;
        a0->unk20.h->unk10.w.unk14.s = a0->unkFE.h + 0x200;
    }
}
