// T39 O1 func_801A395C, from src/md_SC07_004/md_SC07_004.c at 95dbf19c8f, method C run 2
s32 func_801A395C(Unkstruct_801202A0 *a0, s32 arg1) {
    s16 cur = a0->unk8.i.hi.s;
    s16 target = arg1;

    if (cur == target) {
        return 1;
    }
    if (target < cur) {
        a0->unk8.i.hi.s = cur - 2;
        if (a0->unk8.i.hi.s <= target) {
            a0->unk8.i.hi.s = target;
            return 1;
        }
    } else {
        a0->unk8.i.hi.s = cur + 2;
        if (a0->unk8.i.hi.s >= target) {
            a0->unk8.i.hi.s = target;
            return 1;
        }
    }
    return 0;
}
