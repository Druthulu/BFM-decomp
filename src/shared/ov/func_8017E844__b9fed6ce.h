/* func_8017E844 — shared body (overlay slot 0x80128158, h_exact b9fed6ce). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017E844(Unkstruct_80126B58 *a0)
{
    s16 arr[3];

    if (--(a0->unk200) == -1) {
        a0->unk74 = 0x1080;
        a0->unk72 = 0x1080;
        a0->unk70 = 0x1080;
        arr[0] = a0->unk4.i.hi.u - 0x40;
        arr[1] = a0->unk8.i.hi.u - 0x10;
        arr[2] = a0->unkC.i.hi.u + 0x10;
        guess_SpawnSmallObject(0x36, a0, (s16)arr[0], (s16)arr[1], (s16)arr[2], 0, 0);
        func_80171990(a0);
    }
}
