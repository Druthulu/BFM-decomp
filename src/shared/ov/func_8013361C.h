/* func_8013361C — shared body (overlay slot 0x80128158, h_exact f523834f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8013361C(Unkstruct_80135EB0 *a0, Unkstruct_80135EB0 *a1, SVECTOR *a2, SVECTOR *a3) {
    if ((a0->unk4.s + a2->vx > a1->unk6.s + a3->vx) ||
        (a0->unk6.s + a2->vx < a1->unk4.s + a3->vx) ||
        (a0->unkC.s + a2->vz > a1->unkE.s + a3->vz) ||
        (a0->unkE.s + a2->vz < a1->unkC.s + a3->vz) ||
        (a0->unk8.s + a2->vy > a1->unkA.s + a3->vy) ||
        (a0->unkA.s + a2->vy < a1->unk8.s + a3->vy)) {
        return 0;
    }
    return 1;
}
