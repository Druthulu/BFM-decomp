/* for 0x100 frames a burst (SHARED_SLOT) and eight sparks (SHARED_SLOT_B) every 16 frames; then frees the objects 0x2E and spawns nine beams 0x2B around itself. The including site defines SHARED_FN, SHARED_SLOT and SHARED_SLOT_B. */
/* one beam at the object's place, of the object's variant */
#define SPAWN_BEAM(angle) \
    { \
        s32 variant = a0->unk2C.val.s; \
        guess_SpawnSmallObject(0x2B, a0, a0->unk4.i.hi.s, a0->unk8.i.hi.s, a0->unkC.i.hi.s, variant, angle); \
    }
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;

    if (a0->unk1C.s < 0x100) {
        if ((a0->unk1C.s & 0xF) == 0) {
            SHARED_SLOT(a0, a0->unk2C.val.s, 0xF);
            if ((a0->unk1C.s & 0xF) == 0) {
                s32 flags = a0->unk1C.s << 15;

                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 1);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 2);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 3);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 4);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 5);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 6);
                SHARED_SLOT_B(a0, a0->unk2C.val.s, flags | 7);
            }
        }
        if (a0->unk1C.s & 1) {
            spr->head.unk4.s |= 0x80000000;
        } else {
            spr->head.unk4.s &= 0x7FFFFFFF;
        }
        a0->unk1C.s++;
    } else {
        Unkstruct_8011D030 *p;

        for (p = (Unkstruct_8011D030 *)&guess_g_SmallObjectPool; p < (Unkstruct_8011D030 *)&guess_g_SmallObjectPool + 30; p++) {
            if (p->unk0 == 0x2E) {
                guess_FreeSmallObject(p);
            }
        }
        SPAWN_BEAM(0);
        SPAWN_BEAM(0x1C7);
        SPAWN_BEAM(0x38E);
        SPAWN_BEAM(0x555);
        SPAWN_BEAM(0x71C);
        SPAWN_BEAM(0x8E3);
        SPAWN_BEAM(0xAAA);
        SPAWN_BEAM(0xC71);
        SPAWN_BEAM(0xE38);
        guess_SetWaitTimer_2(a0, 0x20);
        guess_PlaySoundUnlessSkipped(engData_80194C08[a0->unk2C.val.s][0]);
        a0->unk2.u++;
    }
}
#undef SPAWN_BEAM
