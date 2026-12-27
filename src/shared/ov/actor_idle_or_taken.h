/* turns, and sets D_80115214 higher the nearer the player is; a hit listed in engData_801947B4 ends the state, the player coming near starts a script, unless a game variable stops it. SHARED_SLOT sets the glow. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern s16 D_80115214;
    extern u8 D_80126B5C;
    Unkstruct_8001C9D0 *model = a0->unk20.m;
    s16 found;
    s32 vol;
    s16 i;
    s16 j;

    if ((guess_g_FrameCounter & 0xF) == 0) {
        Unkstruct_801202A0 *p;

        for (p = guess_g_ObjectTable; p < &guess_g_ObjectTable[96]; p++) {
            if (p->unk0 == 0x128) {
                found = (p == a0);
                break;
            }
        }
        vol = func_80013328(&a0->unk4.val, (s32 *)&D_80126B5C);
        if (vol < 0x800) {
            vol = 0x44 - ((vol >> 5) & 0x38);
        } else {
            vol = 4;
        }
        if (found != 0 || D_80115214 < vol) {
            D_80115214 = vol;
        }
    }
    model->head.unk10.w.unk12.u += 0x20;
    SHARED_SLOT(a0, rand() & 0xF);
    if (a0->unk5C.h.unk5E != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (a0->unk5C.h.unk5E == engData_801947B4[i]) {
                func_801746A4();
                a0->unk1C = 0x20;
                a0->unk2++;
            }
        }
        a0->unk5C.h.unk5E = 0;
        return;
    }
    if (a0->unk10A.h != 0) {
        return;
    }
    j = 5;
    do {
        if ((guess_GetGameVarByte(j + 0x3B) & 0xFF) != 0) {
            break;
        }
        j++;
    } while (j < 0x28);
    if (j != 0x28) {
        a0->unk10A.h = 1;
    } else if (func_8012BD14(a0) < 0x2A40) {
        if (currentLocationId == 0x3028) {
            if ((u16)(a0->unk8.i.hi.u - guess_g_PlayerPosY + 4) < 4) {
                a0->extD.kSC02_011_8017CF54.unk106++;
            }
            if (a0->extD.kSC02_011_8017CF54.unk106 < 2) {
                return;
            }
        }
        func_80178B18(a0, engData_80194818);
        a0->unk10A.h = 1;
        a0->unk2 = 0xA;
    } else {
        a0->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}
