/* func_8014C308 — shared body (overlay slot 0x80128158, h_exact a78b069d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3) {
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B headers1) wall:cse-const-fold
    s32 v1;
    if (arg1->unk0 == 0) {
        return 0;
    }
    if (arg1->unk58.s == 0) {
        return 0;
    }
    if (arg1->unk5C.h.unk5E.u != arg2) {
        if ((arg1->unk5C.w.w5C & 0xC100) != 0x8000) {
            return 0;
        }
        if ((arg1->extE.kSC02_005_801831A4.unkAE & (u16)arg3) == 0) {
            v0 = 1;
            v1 = 9;
            if (arg2 == v1) return v0;
            v1 = 0x11;
            if (arg2 == v1) return v0;
            v1 = 0x29;
            if (arg2 == v1) return v0;
            v1 = 0xA;
            if (arg2 == v1) return v0;
            return *(s32 *)((u8 *)arg0 + 0x178) != (s32)arg1;
        }
    }
    return 0;
}
