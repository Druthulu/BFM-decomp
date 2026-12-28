/* func_8015126C — shared body (overlay slot 0x80128158, h_exact 59d8e878). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015126C(Unkstruct_80126B58 *p)
{
    extern s32 D_800AE6A8; /* +0x8 == guess_g_CurrentEvent (s32) */
    Unkstruct_80078E78 *record = &guess_g_PlayerRecord;
    s32 *event = &D_800AE6A8;
    u16 flags;

    D_80126AE4 = D_80127078;
    D_80127078 = 0;
    D_801151FC = 0;
    if (p->unkA8.u != 0) {
        flags = p->unk3C;
        if (!(flags & 1) || !(p->unk3E.u & 0x8000)) {
            p->unk3C = flags & 0xFFFE;
            p->unk3E.u = 0;
            p->unk40.u = 0;
            p->unk42.u = 0;
        }
        p->unkA8.u--;
        if (p->unkA8.u & 1) {
            func_801470A0(p);
        }
    }
    if (p->unk3C & 1) {
        if ((!(p->unk3C & 0x8000) && !(p->unk3E.u & 0x8000)) || (event[2] & 0x80FFFFFF)) {
            p->unk3C &= 0xFFFE;
            p->unk3E.u = 0;
            p->unk40.u = 0;
            p->unk42.u = 0;
        } else {
            p->unk3C &= 0xFFFE;
            p->unk3E.u &= 0x7FFF;
            if (!(p->unk3E.u & 0x4000) && (p->unk44.u & 1) && func_8014A454(p)) {
                func_80160368(p);
                p->unk3C &= 0xFFFE;
                p->unk3E.u = 0;
                p->unk40.u = 0;
                p->unk42.u = 0;
                return;
            }
            if (func_801619D0(p) && func_80151880(p)) {
                p->unk40.u = 0;
                p->unkF2.u = 0;
                func_800CCF68(p);
            }
            if (func_80161A00(p) && func_801518D8(p)) {
                func_800CCF58(p);
            }
            if (func_80161A30(p)) {
                p->unk1C8.u = 0;
            }
            if (func_80161A60(p)) {
                p->unk1C8.u = 0;
            }
            if (p->unk0 != 25 && p->unk0 != 26 && (p->unk1F8.u == 0 || (p->unk1F8.u & 0x2000000))) {
                p->unkF0 = p->unk3E.u;
                p->unkF2.u = p->unk40.u;
                p->unkF4.u = p->unk42.u;
                func_801599A4(p);
                func_801607B8(p);
                guess_ClearHideRequest221(p);
                p->unkA8.u = 0;
                p->unkDD = p->unk3E.u;
                if (p->unkDD != 17 && p->unkF2.s != 1000) {
                    p->unkF2.s = func_80029D3C(p->unkF2.s);
                    if (record->unk49 == 5) {
                        p->unkF2.s /= 2;
                    } else if (func_8014CB7C()) {
                        p->unkF2.s /= 2;
                    }
                }
                func_80153C9C();
                func_8015173C(p);
                func_801725CC(p);
                if (p->unk3E.u & 0x2000) {
                    func_8014B310(p);
                }
                if (p->unk3E.u & 0x1000) {
                    func_8014B4D4(p);
                }
                if (p->unk3E.u & 0x800) {
                    func_8014B944(p, 0x50000, 1);
                }
                if (p->unk3E.u & 0x400) {
                    func_80146D80(p);
                    guess_SetVertSpeed(p, 0);
                }
                if (func_80151880(p) == 2) {
                    guess_PlaySoundUnlessSkipped(1654);
                }
                if (record->unk49 == 20) {
                    func_8014BD24(p, 10);
                    guess_SpawnSmallObjectType1DAbove(p, 4, 10);
                }
                D_801151FC = D_80127518 = D_80126AE4;
                return;
            } else {
                p->unk3C &= 0xFFFE;
                p->unk3E.u = 0;
                p->unk40.u = 0;
                p->unk42.u = 0;
            }
        }
    }
    D_801151FC = D_80127518;
}
