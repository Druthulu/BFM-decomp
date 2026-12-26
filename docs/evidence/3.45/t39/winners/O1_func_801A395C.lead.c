s32 func_801A395C(Unkstruct_801202A0 *a0, s32 a1) {
    s16 target = a1;

    if (a0->unk8.i.hi.s == target) {
        return 1;
    }
    if (a0->unk8.i.hi.s > target) {
        a0->unk8.i.hi.s -= 2;
        if (a0->unk8.i.hi.s > target) {
            return 0;
        }
    } else {
        a0->unk8.i.hi.s += 2;
        if (a0->unk8.i.hi.s < target) {
            return 0;
        }
    }
    a0->unk8.i.hi.s = target;
    return 1;
}
