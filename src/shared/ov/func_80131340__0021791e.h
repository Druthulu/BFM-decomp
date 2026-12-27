/* func_80131340 — shared body (overlay slot 0x80128158, h_exact 0021791e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80131340(Unkstruct_801202A0 *a0)
{
    /* 8-byte, align-2 vector: align < 4 is what makes the assignments unaligned
     * (lwl/lwr + swl/swr) block moves. Block-scope so the body stays self-contained
     * for the dedup_propagate lift (§28-#1) and cannot collide with the TU's `M8`. */
    /* BLOCK-scope, mirroring the already-matched func_801312D0's decl at TU L1619: the
     * later DEFINE_func_80131AC8() (TU L1964, AFTER this slot) redeclares guess_LookupIdValue
     * with the stale 1-arg engine_core canonical. A file-scope `extern int
     * guess_LookupIdValue(int,int);` here is a HARD `conflicting types` against it (cc1 rc=33,
     * measured); block-scope goes out of scope before that macro and compiles clean. */

    V8_80131340_0021791e sp10;
    V8_80131340_0021791e sp18;
    V8_80131340_0021791e sp20;
    V8_80131340_0021791e sp28;
    s32 temp;
    s32 var_a1;

    if (a0->unk8.i.hi.s >= 0x10) {
        func_801319E0(a0);
        return;
    }

    temp = guess_LookupIdValue(a0->unkBC, 0x2E);
    if (temp != 0) {
        sp10.unk0.v1.unk4 = 0;
        sp10.unk0.v1.unk0 = 0;
        sp10.unk0.v1.unk2 = temp;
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
            sp18.unk0.v1.unk0 = a0->unk38.h.unk3A;
            sp18.unk0.v1.unk2 = a0->unk38.h.unk3E;
            sp18.unk0.v1.unk4 = a0->unk38.h.unk42;
            sp20 = sp18;
            sp20.unk0.v1.unk0 += sp10.unk0.v1.unk0;
            sp20.unk0.v1.unk2 += sp10.unk0.v1.unk2;
            sp20.unk0.v1.unk4 += sp10.unk0.v1.unk4;
            sp28 = sp20; /* load-bearing dead aggregate copy — gcc-2.7.2 has no aggregate DSE */
            func_8012CEB0(&sp18, &sp20, 1);
            sp20.unk0.v1.unk0 -= sp10.unk0.v1.unk0;
            sp20.unk0.v1.unk2 -= sp10.unk0.v1.unk2;
            sp20.unk0.v1.unk4 -= sp10.unk0.v1.unk4;
            a0->unk38.h.unk3A = sp20.unk0.v1.unk0;
            a0->unk38.h.unk3E = sp20.unk0.v1.unk2;
            a0->unk38.h.unk42 = sp20.unk0.v1.unk4;
            a0->unk4.i.hi.u = sp20.unk0.v1.unk0;
            a0->unk8.i.hi.u = sp20.unk0.v1.unk2;
            a0->unkC.i.hi.u = sp20.unk0.v1.unk4;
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
            /* MUST precede the 0x1C/0xC2 stores — see the header note on the /3 block. */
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
        /* polarity MUST match case 4's — see the cross-jump note in the header. */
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
