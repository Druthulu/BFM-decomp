/* func_80131340: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80131340(Unkstruct_801202A0 *a0)
{
    SVECTOR sp10;
    SVECTOR sp18;
    SVECTOR sp20;
    SVECTOR sp28;
    s32 temp;
    s32 var_a1;

    if (a0->unk8.i.hi.s >= 0x10) {
        func_801319E0(a0);
        return;
    }

    temp = guess_LookupIdValue(a0->unkBC, 0x2E);
    if (temp != 0) {
        sp10.vz = 0;
        sp10.vx = 0;
        sp10.vy = temp;
    } else {
        sp10 = engData_8017F0C0;
    }

    if (a0->unk10.val != 0 || a0->unk18.val != 0) {
        var_a1 = guess_LookupIdValue(a0->unkBC, 0x19);
        if (var_a1 == 0) {
            var_a1 = 0x50;
        }
        func_8012DBD0(a0, var_a1,
                      a0->unk20.h->unk10.w.unk12.s + 0x800, 0x1D);
    }

    switch (a0->unkC2) {
    case 0:
    case 1:
        if (a0->unkC4 & 4) {
            a0->unk20.h->unk10.w.unk10.u -= 0x100;
        }
        a0->unk1C += 1;
        if (a0->unk1C >= 0x3D) {
            func_80131E00(a0, 0xD);
            return;
        }
        if (a0->unkC2 == 0) {
            a0->unkC2 = 1;
            sp18.vx = a0->unk38.h.unk3A;
            sp18.vy = a0->unk38.h.unk3E;
            sp18.vz = a0->unk38.h.unk42;
            sp20 = sp18;
            sp20.vx += sp10.vx;
            sp20.vy += sp10.vy;
            sp20.vz += sp10.vz;
            sp28 = sp20; /* never read, but the original copies it */
            func_8012CEB0(&sp18, &sp20, 1);
            sp20.vx -= sp10.vx;
            sp20.vy -= sp10.vy;
            sp20.vz -= sp10.vz;
            a0->unk38.h.unk3A = sp20.vx;
            a0->unk38.h.unk3E = sp20.vy;
            a0->unk38.h.unk42 = sp20.vz;
            a0->unk4.i.hi.u = sp20.vx;
            a0->unk8.i.hi.u = sp20.vy;
            a0->unkC.i.hi.u = sp20.vz;
        }
        engData_801A4400 = ((s32 (*)(void *, s32))func_8012CC64)(a0, (s32)&sp10);
        if (engData_801A4400 & 0x8000) {
            a0->unk18.val = 0;
            a0->unk10.val = 0;
        }
        if (engData_801A4400 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            a0->unkC2 = 4;
        } else if (engData_801A4400 & 0x2000) {
            if (guess_HandleActorEventDefault(a0, engData_801A4400) == 1) {
                return;
            }
            a0->unkC2 = 2;
            guess_SpawnActorType1C(a0, 1);
            a0->unk14.val = 0xFFF30000;
            a0->unk1C = 0;
        } else if (engData_801A4400 & 0x8000) {
            a0->unkC2 = 2;
            a0->unk1C = 0;
            a0->unk18.val = 0;
            a0->unk10.val = 0;
        }
        break;

    case 2:
        if (a0->unkC4 & 4) {
            a0->unk20.h->unk10.w.unk10.u -= 0x100;
        }
        a0->unk1C += 1;
        if (a0->unk1C >= 0x3D) {
            func_80131E00(a0, 0xD);
            return;
        }
        engData_801A4404 = a0->unk14.val;
        engData_801A4400 = ((s32 (*)(void *, s32))func_8012CC64)(a0, (s32)&sp10);
        if (engData_801A4400 & 0x8000) {
            a0->unk18.val = 0;
            a0->unk10.val = 0;
        }
        if (engData_801A4400 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            a0->unkC2 = 4;
        } else if (engData_801A4400 & 0x2000) {
            if (guess_HandleActorEventDefault(a0, engData_801A4400) == 1) {
                return;
            }
            guess_SpawnActorType1C(a0, 1);
            /* before the unk1C / unkC2 stores: the order of the loads shows it */
            a0->unk14.val = (-engData_801A4404) / 3;
            a0->unk1C = 0;
            a0->unkC2 = 3;
            a0->unk20.h->unk10.w.unk10.u = 0;
        } else if (engData_801A4400 & 0x8000) {
            a0->unkC2 = 3;
            a0->unk1C = 0;
            a0->unk20.h->unk10.w.unk10.u = 0;
            a0->unk18.val = 0;
            a0->unk10.val = 0;
        }
        break;

    case 3:
        a0->unk10.val = a0->unk10.val * 15 / 16;
        a0->unk18.val = a0->unk18.val * 15 / 16;
        if (a0->unkC3 & 1) {
            engData_801A4400 = ((s32 (*)(void *))func_8012CBA4)(a0);
            if (engData_801A4400 & 0x8000) {
                a0->unk18.val = 0;
                a0->unk10.val = 0;
            }
            if (guess_HandleActorEventDefault(a0, engData_801A4400) == 1) {
                return;
            }
            if (!(engData_801A4400 & 0x6000)) {
                func_80131E00(a0, 0xD);
                return;
            }
        } else {
            engData_801A4400 = ((s32 (*)(void *))func_8012CBF4)(a0);
            if (engData_801A4400 & 0x8000) {
                a0->unk18.val = 0;
                a0->unk10.val = 0;
            }
            if (engData_801A4400 & 0x4000) {
                guess_ClearVelocityAndSetGravity(a0);
                a0->unkC2 = 4;
                break;
            } else if (engData_801A4400 & 0x2000) {
                if (guess_HandleActorEventDefault(a0, engData_801A4400) == 1) {
                    return;
                }
                a0->unkC3 |= 1;
            } else if (engData_801A4400 & 0x8000) {
                a0->unk18.val = 0;
                a0->unk10.val = 0;
            }
        }
        if ((a0->unk1C & 3) == 3) {
            guess_SpawnActorType1C(a0, 1);
        }
        a0->unk1C += 1;
        if (a0->unk1C < 0x11) {
            break;
        }
        if (!(engData_801A4400 & 0x6000)) {
            func_80131E00(a0, 0xD);
            return;
        }
        /* the same arm order as case 4: the other one lets the compiler merge the two */
        if (a0->unk76 <= 0) {
            func_80131E00(a0, 6);
        } else {
            func_80131C78(a0);
        }
        break;

    case 4:
        engData_801A4400 = ((s32 (*)(void *))func_8012CBA4)(a0);
        if (engData_801A4400 & 0x8000) {
            a0->unk18.val = 0;
            a0->unk10.val = 0;
        }
        if (engData_801A4400 & 0x2000) {
            if (guess_HandleActorEventDefault(a0, engData_801A4400) == 1) {
                return;
            }
            if (a0->unk76 <= 0) {
                func_80131E00(a0, 6);
            } else {
                func_80131C78(a0);
            }
        } else {
            if ((a0->unk1C & 3) == 3) {
                guess_SpawnActorType1C(a0, 1);
            }
            a0->unk1C += 1;
            if (a0->unk1C >= 0x3D) {
                func_80131E00(a0, 0xD);
                return;
            }
        }
        break;
    }

    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x2F);
}
