/* 3.45 T45 method E, no match: 13 judge lines (2 are file names), no pin. Written again from the description in the copy's RESULT.md, same count. Cause: method-e.tsv. */
s32 func_801535F4(Unkstruct_80126B58 *arg0) {
    s32 blocked = 0;
    s32 flags;

    if (func_8014ED28(arg0) != 0) {
        guess_ClearMoveVector((s32)arg0);
    }
    if (arg0->unk34 > 0 && ((s32 (*)(s32))func_8014CC28)((s32)arg0) != 0) {
        blocked = 1;
    }
    flags = ((s32 (*)(s32))func_8014FA04)((s32)arg0);
    if (flags & 0x4000) {
        return 2;
    }
    if (flags & 0x2000) {
        return 1;
    }
    if (flags & 0x8000) {
        return 4;
    }
    return blocked;
}
