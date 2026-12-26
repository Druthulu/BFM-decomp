// T39 O1 func_801A395C, from src/md_SC07_004/md_SC07_004.c at 95dbf19c8f, method E run 2
s32 func_801A395C(actor, target)
    Unkstruct_801202A0 *actor;
    s16 target;
{
    if (actor->unk8.i.hi.s == target) {
        return 1;
    }
    if (actor->unk8.i.hi.s > target) {
        actor->unk8.i.hi.s -= 2;
        if (actor->unk8.i.hi.s <= target) {
            actor->unk8.i.hi.s = target;
            return 1;
        }
    } else {
        actor->unk8.i.hi.s += 2;
        if (actor->unk8.i.hi.s >= target) {
            actor->unk8.i.hi.s = target;
            return 1;
        }
    }
    return 0;
}
