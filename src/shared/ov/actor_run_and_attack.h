/* runs towards its point until the timer +0x1C is over: turns when the way is blocked, picks a new point when it is hit or the player is near. SHARED_SLOT steps past an obstacle, SHARED_SLOT_B sets the speed, SHARED_SLOT_C picks the point. The including site defines SHARED_FN, SHARED_SLOT, SHARED_SLOT_B and SHARED_SLOT_C. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 unused[4]; /* the frame has 16 bytes nothing reads */
    u16 flags;
    s32 v;
    s16 ret;
    s16 spd;
    s32 m;

    ret = 0;
    flags = func_8012CBA4(a0);

    if ((flags & 0x6000) != 0x2000) {
        func_8012ADE4(a0);
        SHARED_SLOT(a0);
        if (a0->unk1C >= 9) {
            a0->unk1C -= 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (a0->unk100.kSC03_002_8017CF30.unk106 == 0) {
            a0->unk100.kSC03_002_8017CF30.unk106 = 0x111;
        }
        if (a0->unk1C >= 5) {
            a0->unk1C -= 4;
        }
        a0->unk100.kSC03_002_8017CF30.unk108++;
    } else {
        a0->unk100.kSC03_002_8017CF30.unk106 = 0;
    }

    v = a0->unk1C - 1;
    a0->unk1C = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((VECTOR *)&a0->unk4, (VECTOR *)engData_801EB43C) < 0x900) {
                a0->unk1C = 1;
            }
        }
        if (a0->unk100.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(&a0->unk4, engData_801EB43C, a0->unk20.m->head.unk10.m.vy, 8);
            Unkstruct_8001C9D0 *p = a0->unk20.m;
            s32 ang0;
            p->head.unk10.m.vy = p->head.unk10.m.vy + r;
            ang0 = -3 - (u16)a0->unk100.kSC03_002_8017CF30.unk104;
            SHARED_SLOT_B(a0, ang0, 0);
        } else {
            Unkstruct_8001C9D0 *q = a0->unk20.m;
            s32 ang1;
            q->head.unk10.m.vy = q->head.unk10.m.vy + a0->unk100.kSC03_002_8017CF30.unk106;
            ang1 = -3 - (u16)a0->unk100.kSC03_002_8017CF30.unk104;
            SHARED_SLOT_B(a0, ang1, 0);
        }
        if (a0->unk100.kSC03_002_8017CF30.unk104 != 0) {
            if ((u32)a0->unk94 < 0xB) {
                a0->unk94++;
            }
            if ((a0->unk1C & 7) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 t;

        func_8012B200(a0);
        guess_StartActorSequence(a0, engData_80194894);
        a0->unk1C = 0x14 - (a0->unk100.kSC03_002_8017CF30.unk104 << 1);
        if (func_8012BD14(a0) <= 0x23FFF) {
            a0->unk100.kSC03_002_8017CF30.unk102 = 0xA - (u16)a0->unk100.kSC03_002_8017CF30.unk104;
        } else {
            a0->unk100.kSC03_002_8017CF30.unk102 = 0;
        }
        t = a0->unk100.kSC03_002_8017CF30.unk104;
        if (t != 0) {
            t = t - 4;
            a0->unk100.kSC03_002_8017CF30.unk104 = t;
            if (t < 0) {
                a0->unk100.kSC03_002_8017CF30.unk104 = 0;
            }
        }
        a0->unk2 = 1;
    }

    if (a0->unkFC.h != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            s32 *tbl = &engData_80194AFC;

            a0->unk100.w.unk10A.h = 0;
            *tbl = (u16)a0->unk88.w.unk88 | (a0->unk88.w.unk8C << 16);
            func_80178B70(a0, (Cmd_80178D40 *)((s32)tbl - 0x1C));
            a0->unk98 = 0;
            a0->unk1C = 0x14;
            func_8012B200(a0);
            a0->unk2 = 3;
        }
        return;
    }

    if (a0->unk5C.h.unk5E != 0) {
        a0->unk20.m->head.unk10.m.vy = a0->unk5C.h.unk62;
        SHARED_SLOT_B(a0, -0xF, 0);
        SHARED_SLOT_C(a0);
        a0->unk5C.h.unk5E = 0;
        a0->unk100.kSC03_002_8017CF30.unk104 = 0xA;
        ret = 1;
    } else {
        s32 d = func_8012BD14(a0);

        if (d <= 0xFFFF) {
            spd = 0;
            if (d >= 0x4000) {
                spd = (func_8012BDBC((s32)a0, 0x500) != 0) << 2;
            } else if (d >= 0x1000) {
                if (func_8012BDBC((s32)a0, 0x680) != 0) {
                    spd = 7;
                }
            } else {
                spd = 9;
            }
            if (spd != 0) {
                SHARED_SLOT_C(a0);
                if (a0->unk100.kSC03_002_8017CF30.unk104 == 0) {
                    a0->unk20.m->head.unk10.m.vy = func_8012B864(a0) - 0x800;
                    ret = 1;
                }
                a0->unk100.kSC03_002_8017CF30.unk104 = spd;
                SHARED_SLOT_B(a0, -7 - spd, 0);
            }
        }
    }

    if (ret != 0) {
        guess_SpawnSmallObject(2, a0, 0, 0, 0, 2, 0);
    }
}
